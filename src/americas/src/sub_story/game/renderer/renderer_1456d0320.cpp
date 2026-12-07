#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d0320.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_14067a8d0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"

void class_1463d6d70::vf20()
{
    uint64_t v1, v6;
    struct s_1456d0320_32 *v2;
    struct s_1456d0320_34 *v3;
    uint128_t v4, v7, v9;
    struct s_1456d0320_35 *v5;
    uint32_t v8;
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1456d0320_32 *)sub_14067a8d0(v1, this->f0x1c_32);
    v3 = (struct s_1456d0320_34 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)this->f0x30_64 + 156));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1456d0320_35 *)v3->f0x860_64;
        if (v5 != NULL) {
            if ((v5->f0x1d_8 & 2) != 0) {
                v6 = v3->f0x688_64;
                local_50 = 0xffffffff00000000;
                *(uint64_u *)local_48 = v6;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
                v8 = (uint32_t)(uint16_t)v7 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_48, &local_50, v8) != 0) {
                    sub_144fe4920(v3, local_48);
                    sub_14551d6b0(local_50, &local_38, v8);
                    v4 = v_fsub32x4(*(uint128_t *)local_48, local_38);
                    v9 = v_shuffle64x2(v4, v4, 1, 2);
                    sub_14067a900(this, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32) & 0x3f800000), v2->f0x14_32, v2->f0x1c_32);
                    return;
                }
            }
        }
        sub_144fe4920(v3, local_48);
        v4 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)(((char *)((void *)v3)) + 2112));
    }
    v9 = v_shuffle64x2(v4, v4, 1, 2);
    sub_14067a900(this, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32) & 0x3f800000), v2->f0x14_32, v2->f0x1c_32);
    return;
}
