#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146610550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5130_32 *v1;
    struct s_1420e5130_33 *v2;
    struct s_1420e5130_35 *v3, *v10;
    uint8_t v4, v7;
    struct s_1420e5130_34 *v5;
    uint32_t v6, v8, v9, v11;

    v1 = (struct s_1420e5130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e5130_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = (struct s_1420e5130_35 *)__clobbered_rcx;
            v4 = 0;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
        }
        v5 = (struct s_1420e5130_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 61);
        if (v5 == NULL) {
            v3 = (struct s_1420e5130_35 *)__clobbered_rcx;
            v4 = 0;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
        }
        if (this->f0x16_8 != 1) {
            v3 = (struct s_1420e5130_35 *)__clobbered_rcx;
        } else {
            v3 = (struct s_1420e5130_35 *)v5->f0x498_64;
            if (v3 != NULL) {
                v6 = v3->f0x40_32 - 1;
                if (v6 <= 1) {
                    v3 = NULL;
                    v4 = 1;
                    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
                }
                v3 = (struct s_1420e5130_35 *)(uint64_t)v6;
            }
        }
        v7 = this->f0x14_8;
        if ((v7 & 4) == 0) {
            v4 = __clobbered_r8;
        } else {
            v3 = (struct s_1420e5130_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            v4 = 1;
            if ((v5->f0xd0_32 & 0x1fc0000) == 0x40000) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
            }
        }
        if ((v7 & 1) != 0) {
            v3 = (struct s_1420e5130_35 *)v5->f0x498_64;
            if (v3 != NULL) {
                v8 = v3->f0x40_32;
                if (v8 > 5) {
                    v3 = (struct s_1420e5130_35 *)(uint64_t)v8;
                } else if (((uint32_t)42 >> (v8 & 0x1f)) & 1) {
                    v3 = (struct s_1420e5130_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                    v9 = (int32_t)(v5->f0xd0_32 << 7) >> 25;
                    if (v9 == 2 || v9 == 4) {
                        v4 = 1;
                        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
                    }
                    v4 = 1;
                } else {
                    v4 = 42;
                    v3 = (struct s_1420e5130_35 *)(uint64_t)v8;
                }
            }
        }
        if ((v7 & 2) == 0) {
            v4 = 0;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
        }
        v10 = (struct s_1420e5130_35 *)v5->f0x498_64;
        if (v10 != NULL) {
            v11 = v10->f0x40_32;
            if (v11 <= 5 && ((uint32_t)42 >> (v11 & 0x1f)) & 1) {
                v3 = (struct s_1420e5130_35 *)(uint64_t)v11;
                v4 = 0;
                return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
            }
            v10 = (struct s_1420e5130_35 *)(uint64_t)v11;
        }
        v3 = (struct s_1420e5130_35 *)(((uint64_t)v10 & 0xffffffffffffff00) | 1);
        v4 = 1;
        if ((v5->f0xd0_32 & 0x1f80000) == 0x80000) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
        }
        v4 = 0;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
    }
    return 0;
}
