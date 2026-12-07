#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420faab0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t class_14662bde0::vf1()
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v9, v11;
    struct s_1420faab0_32 *v7;
    struct s_1419c9400_0 *v8;
    struct s_1409519a0_0 *v12;

    this->f0x13e_8 = 0;
    this->f0x130_64 = 0;
    this->f0x135_64 = 0;
    v1 = this->f0x68_32;
    v2 = (void *)this->f0x70_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 8208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 8208 + ((v4 & 0xf) << 9);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 8208) {
        v7 = ((struct s_140050480_35 *)(((char *)(v2)) + (v6 + 16)));
        do {
            if (v7->f0x14_32 != 0) {
                v8 = ((struct s_14110d270_1 *)(((char *)((void *)v7)) + 32));
                v9 = 0;
                for (;;) {
                    sub_1419c9400(v8);
                    v9 = v9 + 1;
                    v8 = ((struct s_14110d270_1 *)(((char *)((void *)v8)) + 80));
                    if (v9 >= v7->f0x14_32) break;
                }
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b13;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 8208 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b13:
            v11 = ((v10 & 0xf) << 9) + ((uint64_t)(v10 >> 4) * 8208 + (uint64_t)v2);
            v7 = (struct s_1420faab0_32 *)(v11 + 16);
            v4 = v10;
        } while (v11 != (uint64_t)(this->f0x68_32 & 0xfffffff) * 8208 + this->f0x70_64);
    }
    v12 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 296)));
    if (v12 != NULL) {
        v12 = (struct s_1409519a0_0 *)sub_1409519a0(v12, 1, 0x7585d45d);
    }
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return (uint64_t)v12;
}
