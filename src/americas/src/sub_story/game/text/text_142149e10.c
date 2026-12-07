#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142149e10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int8_t sub_142149e10(struct s_142149e10_0 *a1, void *a2, uint8_t a3)
{
    struct s_142149e10_32 *v1;
    uint32_t v2, v6;
    struct s_142149e10_33 *v3, *v5;
    struct s_144d9f880_0 *v4;
    struct s_142149e10_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    void *v32;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (struct s_142149e10_32 *)a1->f0x8_64;
    v2 = v1->f0x38_32;
    if (v2 == 0 || v2 == 2) {
        v3 = (struct s_142149e10_33 *)v1->f0xc8_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
        if ((uint8_t)sub_144d9f880(v4, *(uint64_u *)&g_146dd8188) == 0) {
            return 0;
        }
        v5 = *(ptr_u *)(a1->f0x8_64 + 200);
        if ((v5->f0x18_8 & 0x88) != 0) {
            return 0;
        }
        if (v5->f0x40_32 != 0 && a3 == 0) {
            return 0;
        }
        v6 = v5->f0x38_32;
        if (v6 != 0) {
            sub_1453588a0(a1->f0x48_64, &local_a0);
            sub_140240750(local_a0, local_98, v6, 1, 0);
            v7 = *(ptr_u *)local_98;
            if (v7 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 24) {
                    sub_145100c20(a1->f0x48_64, &local_a8);
                    sub_140659390(v7, local_98, local_a8);
                    *(uint128_t *)(a2 + 16) = *(uint128_t *)&local_98[48];
                    v8 = *(uint128_t *)local_98;
                    v9 = *(uint128_t *)&local_98[16];
                    v10 = *(uint128_t *)&local_98[32];
                    v11 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                    v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v15 = rsqrtps(v14);
                    v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
                    v17 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
                    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
                    v19 = v_fadd32x4(v16, v18);
                    v20 = v_fsub32x4(v16, v18);
                    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v22 = *(uint32_u *)&local_98[40];
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
                    v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
                    v26 = (uint32_t)v21;
                    v27 = *(uint32_u *)local_98;
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    v29 = *(uint32_u *)&local_98[20];
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
                    v32 = a2 + 48;
                    *(uint128_t *)v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v23) & v_fcmp_olt32x4(v30, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
                    *(uint128_t *)(a2 + 32) = *(uint128_t *)&local_98[48];
                    *(uint128_t *)(a2 + 64) = *(uint128_t *)v32;
                    return 1;
                }
            }
        }
    }
    return 0;
}
