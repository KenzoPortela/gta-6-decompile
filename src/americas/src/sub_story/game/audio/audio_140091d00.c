#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"
#include "americas/src/sub_story/game/audio/audio_1426b0980.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_14523cfd0.h"
#include "americas/src/sub_story/game/task/ai_145252740.h"
#include "americas/src/sub_story/game/physics/physics_145567700.h"

int32_t sub_140091d00(void *a1, struct s_140091d00_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_140091d00_32 *v1;
    uint32_t v2, v3, v7, v11, v12, v13;
    struct s_144efd1d0_0 *v4;
    uint8_t v5;
    struct s_140091d00_33 *v6;
    uint128_t v8, v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140091d00_32 *)a2->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144ecebe0(v3) == 0) {
        return v2;
    }
    if ((uint8_t)sub_144db7b20(v3) != 0) {
        return v2;
    }
    v4 = (struct s_144efd1d0_0 *)a2->f0x0_64;
    if (v4 == NULL || a2->f0x8_64 == 0) {
        return v2;
    }
    v5 = a2->f0x20_8;
    if ((v5 | (uint8_t)a3) == 0) {
        v6 = (struct s_140091d00_33 *)sub_145567700(v1);
        if (v6 != NULL) {
            if ((uint8_t)(v6->f0xfa_8 - 9) >= 3) {
                if ((uint64_t)v6 != sub_145567700(v4)) goto L_b9;
            }
            sub_1426b0b60(a2);
            *(uint32_u *)a1 = 3;
            return v2;
        }
    }
L_b9:
    if (v5 != 0) {
        v7 = 0x43c80000;
    } else {
        v7 = 0x45c80000;
    }
    local_88 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_78);
    v8 = v_fsub32x4(local_78, local_68);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v2;
    }
    v11 = *(uint32_u *)a1;
    if (v11 > 3) {
        return v2;
    }
    switch ((uint64_t)v11) {
    case 0:
        v12 = (uint32_t)sub_14523cfd0(a2);
        if (v12 == 2) {
            return 0;
        }
        if (v12 == 0) {
            return v2;
        }
        if (((uint8_t)a3 | a2->f0x20_8) != 1) {
            sub_1426b0dc0(a2);
            v13 = 2;
        } else {
            sub_14100df40(a2);
            v13 = 1;
        }
        *(uint32_u *)a1 = v13;
        return 0;
    case 1:
        if ((((uint8_t)a3 ^ 1) | v5) != 1) {
            return 0;
        }
        if ((uint8_t)a3 == 0) {
            *(uint32_u *)a1 = 2;
            return 0;
        }
        sub_14100df40(a2);
        return v2;
    case 2:
        if ((uint8_t)a3 == 0) {
            if ((uint8_t)sub_145252740(a2) != 0) {
                *(uint32_u *)a1 = 3;
            }
            sub_1426b0dc0(a2);
            return 0;
        }
        break;
    case 3:
        if ((uint8_t)a3 == 0) {
            sub_1426b0b60(a2);
            return v2;
        }
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a1 = 1;
    return 0;
}
