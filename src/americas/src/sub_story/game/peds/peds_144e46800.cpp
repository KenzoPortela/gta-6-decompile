#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e46800.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/audio/audio_1420cbcd0.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/physics/physics_144e46a40.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a2e0.h"

uint64_t class_1465ea650::vf29(void *a2, void *a3)
{
    uint128_t v1, v3, v7, v9, v10;
    struct s_144e46800_32 *v2;
    uint64_t v4, v5, v6, v8, v11, v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_88);
    v1 = *(uint128_t *)&local_88[16];
    v2 = (struct s_144e46800_32 *)this->f0x40_64;
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v1, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = ((uint64_t)(sub_144e46d50(a2)));
    v5 = *(uint64_u *)(v2->f0x0_64 + 152);
    if (v5 != (uint64_t)class_1465e6e10__vf19) {
        v6 = *(uint32_u *)v4;
        if (v5 != (uint64_t)sub_144e47ed0) {
            if (v5 != (uint64_t)sub_144e48520) {
                ((fn_t)v5)(v2, &local_e8, v6);
            } else {
                sub_144e48520(v2, &local_e8);
            }
        } else {
            sub_144e47ed0(v2, &local_e8, v6);
        }
    } else {
        local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v7 = rcpps(v3);
    v8 = (uint64_t)this->vt->vf17;
    v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), local_e8);
    if (v8 != (uint64_t)class_1465ea650__vf17) {
        ((fn_t)v8)(this, &local_d8, *(uint32_u *)v4);
    } else {
        class_1465ea650__vf17(this, &local_d8);
    }
    local_b8 = *(uint128_t *)a2;
    sub_144e46d60(&local_98, &local_b8);
    v10 = v_fmul32x4(v9, local_98);
    sub_144e469d0(((struct s_1400f5270_32 *)(local_88)));
    local_a8 = v10;
    sub_144e469e0(((struct s_1400f5270_32 *)(local_88)), &local_a8);
    v11 = (uint64_t)this->vt->vf35;
    if (v11 != (uint64_t)class_1465ea650__vf35) {
        v12 = ((fn_t)v11)(this, local_88, &local_c8);
    } else {
        v12 = ((uint64_t)(class_1465ea650__vf35(this, local_88, &local_c8)));
    }
    *(uint128_t *)a3 = v_fadd32x4(local_c8, local_d8);
    return v12;
}
