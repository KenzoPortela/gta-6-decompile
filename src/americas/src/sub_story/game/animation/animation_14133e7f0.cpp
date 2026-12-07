#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14133e7f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/animation/animation_145752300.h"

void sub_14133e7f0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    uint64_t v1, v4, v6, v10, v23;
    uint8_t v2, v5, v21;
    bool v3, v22;
    struct s_14133e7f0_35 *v7;
    uint32_t v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29;
    void *v20;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[28];

    v1 = a1->f0xf78_64;
    if (((uint8_t)v1 & 1) == 0) {
        a1->f0xf78_64 = (v1 & 0xfffffffffffffffd) + ((uint64_t)((uint32_t)v1 & 1) << 1);
        return;
    }
    a2->vt->vf59(a2, local_d8);
    if (a1->f0x844_32 == 0) {
        v2 = a1->f0x60_8;
        v3 = v2 == 0;
        if (v2 < 2) {
            v4 = v3;
        } else {
            v4 = a1->f0x1060_32;
        }
        v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v4 + 4) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a2, v5, (uint32_t)v4);
        *(ptr_u *)local_58 = (void *)&g_14669b0e0;
        v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
        v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_58[8]));
        v8 = *(uint32_u *)(v6 + ((int64_t)*(int32_u *)&local_58[24] << 2) + 76);
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            v9 = 0;
        } else {
            v10 = VCALL(v7, 30)(v7, v8);
            VCALL(v7, 33)(v7, (uint32_t)v10, local_78);
            v9 = *(uint128_t *)&local_78[16];
        }
        v11 = *(uint128_t *)&local_d8[16];
        v12 = *(uint128_t *)local_d8;
        v13 = *(uint128_t *)&local_d8[32];
        v14 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v16 = v_fsub32x4(v9, *(uint128_u *)&local_d8[48]);
        v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
        v19 = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    } else {
        v20 = ((char *)((void *)a1)) + 1296;
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v21 = a1->f0x60_8;
        v22 = v21 == 0;
        if (v21 < 2) {
            v23 = v22;
        } else {
            v23 = a1->f0x1060_32;
        }
        sub_145752300(((struct s_14133ea40_0 *)(v20)), &local_88, a2, v23, ((uint64_t)(&local_98)));
        v24 = *(uint128_t *)local_d8;
        v25 = *(uint128_t *)&local_d8[32];
        v26 = *(uint128_t *)&local_d8[16];
        v27 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
        v16 = v_fsub32x4(local_88, *(uint128_u *)&local_d8[48]);
        v17 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
        v19 = v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    }
    v29 = (uint32_t)v16;
    *(uint128_t *)(((char *)((void *)a1)) + 3504) = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v1 = a1->f0xf78_64;
    a1->f0xf78_64 = (v1 & 0xfffffffffffffffd) + ((uint64_t)((uint32_t)v1 & 1) << 1);
    return;
}
