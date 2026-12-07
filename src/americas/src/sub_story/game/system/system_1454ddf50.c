#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ddf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_1408e9490.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/system/system_140fac220.h"
#include "americas/src/sub_story/game/peds/peds_140fac2b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_1454ddf50(struct s_1454ddf50_0 *a1, struct s_1454ddf50_1 *a2, struct s_1454ddf50_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint64_t v1;
    float v2;
    uint32_t v3, v12, v14, v16, v17, v18, v19, v24, v30, v31, v33;
    uint128_t v4, v6, v7, v8, v9, v10;
    struct s_1454ddf50_33 *v5;
    void *v11, *v29;
    struct s_1454ddf50_34 *v13;
    struct s_1454ddf50_36 *v15;
    bool v20;
    uint8_t v21, v23, v28;
    struct s_1454ddf50_37 *v22;
    struct s_1454ddf50_2 *v25, *v27;
    struct s_1454ddf50_38 *v26;
    struct s_1454ddf50_35 *v32;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x156_8 != 1) {
        return v3;
    }
    if (!(a4 >= 0.5f)) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)a2 + 128);
    v5 = *(ptr_u *)(a2->f0x8_64 + 32);
    v6 = v5->f0x44_32;
    v7 = v5->f0x48_32;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v5->f0x40_32;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
    if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > v2)) {
        return 0;
    }
    v11 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v12 = *(uint32_u *)(v11 + 156);
    if (sub_144de6230(v12) == 0) {
        if (a3 != NULL && a3->f0x30_8 == 3) {
            a1->f0x270_64 = v1;
            goto L_b8;
        }
        v13 = (struct s_1454ddf50_34 *)sub_144fa4e80(v12);
        if ((a1->f0x308_8 & 8) == 0) {
            if (v13 == NULL) goto L_b7;
            v14 = v13->f0x2e8_32;
            if (v14 == 0x1ffff) goto L_b7;
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v14 & 0xfffe0000;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            v18 = ~v17 & v15->f0x30_32;
            v19 = v17 & 0x7fe0000;
            v20 = v19 == v16;
            v21 = v18 == 0;
            if (v18 != 0 || v19 != v16) {
                if ((v21 & v20) != 1) goto L_b7;
            }
            if (v15->f0x0_64 == 0) goto L_b7;
        }
        v22 = (struct s_1454ddf50_37 *)sub_1450da490(v12);
        if (v22 == NULL) {
            sub_140fac220(v11);
        } else if ((uint8_t)sub_140fac2b0(v22->f0x1348_32, v11) == 0) {
            sub_140fac220(v11);
        }
    }
L_b7:
    a1->f0x270_64 = v1;
    if (a3 == NULL) {
        return v3;
    }
L_b8:
    v23 = a3->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v23 & 0x1f)) & 1)) {
        return v3;
    }
    if (v23 == 3) {
        v24 = a3->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v24) != 0) {
            v25 = a3;
        } else {
            v26 = (struct s_1454ddf50_38 *)sub_144e63d10(v24);
            if (v26 == NULL) {
                return v3;
            }
            v25 = (struct s_1454ddf50_2 *)sub_1450021b0(v26->f0x688_64);
            if (v25 == NULL) {
                return v3;
            }
        }
        v27 = (struct s_1454ddf50_2 *)sub_144f515e0(v25);
        if (v27->f0x30_8 == 2) {
            if ((uint8_t)(v27->f0xfa_8 - 12) <= 2) {
                v28 = 2;
                goto L_b34;
            }
        }
        v29 = (void *)v27->f0x20_64;
        if (v29 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_140c416c0(v29) == 0) {
            return v3;
        }
        v30 = v27->f0x30_32;
        if (!(((uint32_t)28 >> (v30 & 0x1f)) & 1)) {
            return v3;
        }
        v28 = v30;
    L_b34:
        if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a3) {
            return v3;
        }
        v31 = v28;
        a3 = v27;
    } else {
        if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a3) {
            return v3;
        }
        v28 = v23;
        v31 = v23;
    }
    v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
    v33 = (uint32_t)(((uint64_t)a3 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
    a1->f0x26c_32 = ((v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    return v3;
}
