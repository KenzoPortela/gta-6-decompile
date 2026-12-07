#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553bf90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/system/system_14032b2c0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/peds/peds_141a0fee0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/renderer/renderer_14440a380.h"
#include "americas/src/sub_story/game/peds/peds_144b11a20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_146610f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14553bf90_32 *v1;
    uint64_t v2, v7;
    uint32_t v3;
    struct s_14553bf90_33 *v4;
    struct s_14553bf90_34 *v5;
    uint128_t v6;
    struct s_14553bf90_37 *v8;
    struct s_14553bf90_39 *v9;
    struct s_14553bf90_35 *v10;
    struct s_14553bf90_36 *v11;
    float v12;
    struct s_14553bf90_41 *v13;

    v1 = (struct s_14553bf90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14553bf90_33 *)sub_144fa1860(v3);
        v5 = (struct s_14553bf90_34 *)sub_144da10f0(v3);
        if (v4 == NULL || v5 == NULL) {
            v6 = 0xbf800000;
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x18_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v7 = v4->f0xe40_64;
        if (((uint8_t)v7 & 0x10) != 0) {
            v8 = (struct s_14553bf90_37 *)sub_14032b2c0(v1);
            if (v8 == NULL) {
                v6 = 0xbf800000;
            } else {
                v6 = *(uint32_u *)(v8->f0x80_64 + 144);
            }
        } else if ((v7 >> 42) & 1) {
            v9 = (struct s_14553bf90_39 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 61);
            if (v9 == NULL || (v9->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                v6 = 0xbf800000;
            } else {
                v6 = *(uint32_u *)(v9->f0x488_64 + 644);
            }
        } else if (((uint8_t)v7 & 8) != 0) {
            v10 = (struct s_14553bf90_35 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 438);
            if (v10 != NULL) {
                v6 = sub_144b11a20(((struct s_140001440_32 *)(v10->f0x10_64)), v10->f0x5b4_32);
            } else {
                v11 = (struct s_14553bf90_36 *)sub_144d9f7c0(v3);
                if (v11 == NULL) {
                    v6 = 0xbf800000;
                } else {
                    v12 = v11->f0x6eb0_f32;
                    v6 = insert128(0xbf800000, as_u32(f32_max_x86(-1.0f, f32_max_x86(as_f32((uint32_t)sub_141a0fee0(v11->f0x8_64, v11->f0x6eb8_32)), v12))), 0, 32);
                }
            }
        } else {
            if (((uint32_t)v4->f0xe58_16 & 0x8080) == 0) {
                v6 = 0xbf800000;
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x18_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v13 = (struct s_14553bf90_41 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 437);
            if (v13 == NULL) {
                v6 = 0xbf800000;
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x18_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((v13->f0x860_8 & 1) == 0) {
                if ((uint8_t)sub_142fdd970(v13) == 0) {
                    v6 = v13->f0x308_32;
                } else {
                    v6 = (uint128_t)as_u32(v13->f0x2b8_f32 - v13->f0x2a8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
            } else {
                v6 = v13->f0x7f8_32;
            }
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x18_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
