#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/audio/audio_1404ddf30.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"

uint64_t class_1463c5db0::vf172(void *a2, void *a3)
{
    uint32_t v1, v8, v12;
    struct s_14067a730_33 *v2;
    struct s_14067a730_34 *v3;
    uint128_t v4, v7, v9;
    struct s_14067a730_35 *v5;
    uint64_t v6, v10;
    struct s_14067a730_36 *v11;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_14067a730_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_14067a730_34 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14067a730_35 *)v3->f0x860_64;
        if (v5 == NULL) {
            sub_144fe4920(v3, local_58);
            v4 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)((void *)v3)) + 2112));
        } else if ((v5->f0x1d_8 & 2) != 0) {
            v6 = v3->f0x688_64;
            local_60 = 0xffffffff00000000;
            *(uint64_u *)local_58 = v6;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
            v8 = (uint32_t)(uint16_t)v7 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_58, &local_60, v8) == 0) {
                sub_144fe4920(v3, local_58);
                v4 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)((void *)v3)) + 2112));
            } else {
                sub_144fe4920(v3, local_58);
                sub_14551d6b0(local_60, &local_48, v8);
                v4 = v_fsub32x4(*(uint128_t *)local_58, local_48);
            }
        } else {
            sub_144fe4920(v3, local_58);
            v4 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)((void *)v3)) + 2112));
        }
    }
    v9 = *(uint128_t *)(((char *)((void *)v2)) + 0x2950);
    *(uint8_t *)a3 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0;
    v10 = sub_1404de120(((struct s_1404de0d0_0 *)(this->f0x290_64)));
    if ((uint8_t)v10 != 0) {
        v11 = (struct s_14067a730_36 *)((v10 & 0xffffffffffffff00) | 1);
    } else {
        v11 = (struct s_14067a730_36 *)v2->f0x28d8_64;
        if (v11 == NULL) {
            return (uint64_t)v11;
        }
        v12 = v_fcmp_olt32x4(0x42c80000, (uint128_t)v11->f0x84_32) & v_fcmp_olt32x4(0x41200000, (uint128_t)v11->f0x80_32);
        v11 = (struct s_14067a730_36 *)(((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1));
    }
    *(uint8_t *)a2 = (uint8_t)(uint64_t)v11;
    return (uint64_t)v11;
}
