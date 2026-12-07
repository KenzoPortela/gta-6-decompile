#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b456b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45640.h"

uint64_t class_1463344e0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10;
    void *v5;
    struct class_1461bf888 *v9;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = a2;
            v4 = (v3 << 4) + (v3 << 7);
            v5 = ((char *)((void *)this)) + v4 + 56;
            v6 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v4;
            do {
                v2 = VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 144;
                v6 = v6 - 144;
            } while (v6 != 0);
        }
    } else {
        v7 = a2;
        v8 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v9 = ((struct class_1461bf888 *)(((char *)((void *)this)) + v8 + 56));
        v10 = (v7 << 4) + (v7 << 7) - v8;
        do {
            v9->f0x28_32 = 0;
            *(v256_u *)(((char *)((void *)v9)) + 8) = v256(0, 0, 0, 0);
            v9->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
            *(uint128_u *)(((char *)((void *)v9)) + 48) = 0;
            v9->f0x40_8 = 0;
            *(uint128_u *)(((char *)((void *)v9)) + 72) = 0;
            v9->f0x58_32 = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v9)) + 92) = 0;
            v9->f0x6c_64 = 0;
            *(uint128_u *)(((char *)((void *)v9)) + 120) = 0;
            v9->f0x88_8 = 255;
            v2 = ((struct class_1461bf888 *)(v9))->sub_142b457b0();
            v9 = ((struct class_1461bf888 *)(((char *)((void *)v9)) + 144));
            v10 = v10 - 144;
        } while (v10 != 0);
    }
    this->f0x34_32 = a2;
    return v2;
}

int32_t class_1461bf888::sub_142b457b0()
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_142b457b0_32 *v3;

    if (this->f0x40_8 != 0) {
        this->f0x40_8 = 0;
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v4 = v5;
            } else {
                v7 = v3->f0x30_32;
                if ((v6 & v7) != v7 || v3->f0x0_64 == 0) {
                    v4 = v7;
                } else {
                    this->f0x58_32 = 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        v4 = v1;
    }
    if (this->f0x70_32 != 0) {
        this->f0x70_32 = 0;
    }
    if (this->f0x88_8 != 255) {
        this->f0x88_8 = 255;
    }
    return v4;
}
