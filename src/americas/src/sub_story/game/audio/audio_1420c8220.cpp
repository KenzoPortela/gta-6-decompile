#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c8220.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1420c8220(struct s_1420c8220_0 *a1, void *a2, struct s_1420c8220_2 *a3, struct class_146696f80 *a4)
{
    struct s_1420c8220_34 *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v4, v34, v36;
    struct s_1420c8220_33 *v35;
    uint8_t local_3c18[12];
    uint8_t local_3c08[48];
    uint64_t local_3bc8;
    uint8_t local_3bb8[15152];

    __chkstk();
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(a4->f0x3b30_64 + 16)))) != 0) {
        if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(a4->f0x3b30_64 + 16)))) != 0) {
            ((struct class_146696f80 *)((struct class_146696f80 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(a1->f0x1e0_64 + 32)), a3);
            sub_14540f110(((struct class_146696f80 *)(&local_3bc8)), ((struct s_14001cf40_32 *)(local_3c18)), 0);
            v1 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c18));
            v2 = *(uint32_u *)&local_3c18[8];
            if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
                v3 = u128(0x3f80000000000000, 0x0);
            } else {
                v4 = VCALL(v1, 30)(v1, v2);
                VCALL(v1, 33)(v1, (uint32_t)v4, local_3c08);
                v3 = *(uint128_t *)local_3c08;
            }
            VCALL(v1, 17)(v1, local_3c08);
            v5 = *(uint128_t *)local_3c08;
            v6 = *(uint128_t *)&local_3c08[16];
            v7 = *(uint128_t *)&local_3c08[32];
            v8 = *(uint32_u *)local_3c08;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = *(uint32_u *)&local_3c08[20];
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = *(uint32_u *)&local_3c08[40];
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
            v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
            v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
            v20 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
            v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
            v22 = v_fadd32x4(v19, v21);
            v23 = v_fsub32x4(v19, v21);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v25 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
            v26 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
            v27 = (uint32_t)v24;
            v28 = (uint32_t)v_fcmp_olt32x4(0, v16);
            v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v9, v13) & v_fcmp_olt32x4(v11, v13), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
            v30 = (uint32_t)v29;
            v31 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v31, v3, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v31, v3, 4, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v3, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v3))));
            local_3bc8 = (uint64_t)&g_146696f80;
            ((uint64_t (*)(FD_ANYARGS))sub_144e2aa90)(local_3bb8,   &v34);
            return (v34 & 0xffffffffffffff00) | 1;
        }
    }
    v35 = (struct s_1420c8220_33 *)a3->f0x8_64;
    v36 = sub_1401cfec0(((void *)(a3->f0x0_64)), ((void *)(v35->f0x0_64)), v35->f0x30_32, 0xc68a48f6, 0x21568e9e, ((uint64_t)(a2)));
    return v36;
}
