#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448882a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/text/text_145d27df0.h"

void sub_1448882a0(struct s_1448882a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1448882a0_32 *v2;
    void *v5, *v6;
    struct s_1448882a0_33 *v7;
    struct s_144f3ea40_0 *v8;
    struct s_1448882a0_34 *v9;
    uint128_t v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    uint64_t v11, v14, v34;
    struct s_1448882a0_35 *v12;
    struct s_140e23a00_0 *v13;
    struct class_1462b03e0 *v15;
    uint8_t local_1e8[48];
    uint8_t local_1b8[64];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_1448882a0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 != NULL) {
        v8 = (struct s_144f3ea40_0 *)v7->f0x650_64;
        v9 = (struct s_1448882a0_34 *)sub_144eb7510(v8, 13);
        if (v9 != NULL) {
            sub_141121d40(v8, (uint32_t)((int32_t)(v9->f0xd0_32 << 14) >> 28));
        }
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = 0;
    do {
        if (*(uint8_t *)(((char *)((void *)a1)) + v11 + 80) != 1) goto continue_b18;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v11 << 3) + 32)));
        v13 = (struct s_140e23a00_0 *)sub_144eda390(v12->f0x9c_32);
        if (v13 == NULL) {
            if (a1->f0x10_64 != 0) goto L_b20;
        } else {
            v14 = sub_140e23a00(v13, a1->f0x18_64);
            if (a1->f0x10_64 != 0) goto L_b20;
            if ((uint8_t)v14 != 0) {
                sub_145d27df0(v12, 0);
                goto continue_b18;
            }
        }
        if (a1->f0x0_8 != 1) {
            sub_141fec1c0(v12, 0, 31, __noarg);
            v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_1b8))->ctor(v12, ((struct s_1400016d0_33 *)(v6)), 0, 0, 1);
            v15->vt->vf1(v15, local_1b8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
            goto continue_b18;
        }
        VCALL(v12, 79)(v12);
        goto continue_b18;
    L_b20:
        sub_145d27df0(v12, 0);
        v16 = *(uint128_t *)(((char *)((void *)v12)) + 80);
        v17 = *(uint128_t *)(((char *)((void *)v12)) + 96);
        sub_1403839b0(((struct s_140240890_32 *)(a1->f0x10_64)), local_1e8, 0, 0);
        v18 = *(uint128_t *)local_1e8;
        v19 = *(uint32_u *)&local_1e8[12];
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = *(uint128_t *)&local_1e8[16];
        v22 = *(uint128_t *)&local_1e8[32];
        v23 = v_fadd32x4(v18, v18);
        v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v28 = v_fmuladd32x4(v25, v23, v_fmul32x4(v26, v20));
        v29 = v_fmuladd32x4(v_fneg32x4(v20), v27, v_fmul32x4(v24, v23));
        v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_1b8 = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3), v22);
        v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v21);
        v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v32));
        v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        *(uint128_t *)&local_1b8[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
        *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v22), v16, 0, 1, 2, 7);
        *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v22), v17, 0, 1, 2, 7);
        VCALL(v12, 46)(v12, local_1b8, 1, 1, 1);
    continue_b18:
        v11 = v11 + 1;
    } while (v11 < a1->f0x8_32);
    return;
}
