#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14210ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_14665ade0::vf87()
{
    struct s_14210ae50_33 *v1;
    struct s_14210ae50_34 *v2;
    uint32_t v3, v5, v11;
    int32_t v4, v8;
    struct s_14210ae50_35 *v6;
    uint64_t v7;
    void *v9, *v12;
    struct s_1450cb0e0_0 *v10;

    v1 = (struct s_14210ae50_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = (struct s_14210ae50_34 *)sub_144f200a0(this->f0x158_32);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v3 = v2->f0x9c_32;
        v2 = (struct s_14210ae50_34 *)sub_14082f0d0(v1->f0x8_64);
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v2;
    }
    v4 = v1->f0x3d4_32;
    v5 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v4 >= 1) {
        v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) >= 256) goto continue_14210aec3;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x6f175677) goto continue_14210aec3;
            if (v8 >= 0) {
                if (v6->f0x8_32 != v3) {
                    v9 = ((char *)((void *)v6)) + 8;
                    v2 = (struct s_14210ae50_34 *)(uint64_t)v5;
                    *(uint32_u *)v9 = v3;
                } else {
                    v2 = (struct s_14210ae50_34 *)(uint64_t)v5;
                }
                return (uint64_t)v2;
            }
            v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
            if (v10 == NULL) {
                v2 = (struct s_14210ae50_34 *)0x6f175677;
            } else {
                sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                v2 = (struct s_14210ae50_34 *)(uint64_t)(v6->f0x4_32 & 0x7fffffff);
            }
            v6->f0x8_64 = 0;
            v6->f0x4_32 = (uint32_t)(uint64_t)v2;
            v9 = ((char *)((void *)v6)) + 8;
            *(uint32_u *)v9 = v3;
            return (uint64_t)v2;
        continue_14210aec3:
            v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 == v1->f0x3d0_32) {
        v2 = (struct s_14210ae50_34 *)(uint64_t)v5;
    } else {
        v11 = v5 | 0xff;
        v1->f0x3d4_32 = v4 + 1;
        v12 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint32_u *)(((char *)(v12)) + 984) = v11;
        *(uint32_u *)(((char *)(v12)) + 988) = 0x6f175677;
        v9 = ((char *)(v12)) + 992;
        if (*(uint32_u *)v9 == v3) {
            v2 = (struct s_14210ae50_34 *)(uint64_t)v11;
        } else {
            v2 = (struct s_14210ae50_34 *)(uint64_t)v11;
            *(uint32_u *)v9 = v3;
        }
    }
    return (uint64_t)v2;
}
