#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14440e4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/peds/peds_141a0fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14440e480.h"
#include "americas/src/sub_story/game/peds/peds_144b11a20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14660ec90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440e4d0_32 *v1;
    uint32_t v2, v11;
    struct s_14440e4d0_33 *v3;
    int32_t v4;
    uint64_t v5, v8, v10, v13, v15;
    struct s_14440e4d0_34 *v6;
    uint128_t v7, v9, v14, v16;
    struct s_14440e4d0_35 *v12;

    v1 = (struct s_14440e4d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14440e4d0_33 *)sub_144da10f0(v2);
        if ((v3->f0x3c6_8 & 1) != 0) {
            v4 = v3->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0x1300000) {
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                    v5 = v5 + 1;
                } while ((uint64_t)v4 != v5);
            }
        }
        v6 = (struct s_14440e4d0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 438);
        if (v6 != NULL) {
            v7 = sub_144b11a20(((struct s_140001440_32 *)(v6->f0x10_64)), v6->f0x5b4_32);
            ((void (*)(FD_ANYARGS))sub_14147d0f0)(v1,   &v8,   &v9);
            v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v9))) {
                v11 = (int32_t)(v6->f0xd0_32 << 7) >> 25;
                if (v11 != 2) {
                    v12 = (struct s_14440e4d0_35 *)((v8 & 0xffffffffffffff00) | 1);
                    if (v11 == 4) {
                        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)(uint64_t)v12);
                    }
                    v10 = 0;
                    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)(uint64_t)v12);
                }
            }
            v12 = (struct s_14440e4d0_35 *)((v8 & 0xffffffffffffff00) | 1);
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)(uint64_t)v12);
        }
        v12 = (struct s_14440e4d0_35 *)sub_144d9f7c0(v2);
        if (v12 != NULL) {
            v13 = sub_140aa9ab0(v1);
            v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v13 == 0) {
                v12 = NULL;
                return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)(uint64_t)v12);
            }
            v14 = sub_141a0fee0(v12->f0x8_64, v12->f0x6eb8_32);
            ((void (*)(FD_ANYARGS))sub_14147d0f0)(v1,   &v15,   &v16);
            v12 = (struct s_14440e4d0_35 *)((v15 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v14) > as_f32((uint32_t)v16)));
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)(uint64_t)v12);
        }
        v10 = 0;
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)(uint64_t)v12);
    }
    return 0;
}
