#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143159490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2eda0.h"

uint64_t sub_143159490(struct s_143159490_0 *a1, struct class_146715950 *a2)
{
    double v1;
    uint128_t v2, v7;
    uint64_t v3, v6, v8;
    void *v4, *v5, *v10;
    uint32_t v9;

    v1 = (double)as_f32((uint32_t)sub_1450fe0a0(a1->f0x18_64));
    v2 = sub_140a22eb0(a2);
    v3 = sub_1450fe2d0(insert128(v2, as_u64((double)as_f32((uint32_t)v2)), 0, 64), v1);
    sub_145d2eda0(a1, (uint32_t)v3);
    if (a1->f0x3c_32 == 0) {
        if (a1->f0x38_32 == 0) {
            v4 = (void *)a1->f0x40_64;
            v5 = (void *)a1 + 72;
            if (((v4 == NULL) | (v5 == v4)) != 0) {
                v6 = 0;
            } else {
                sub_144d9c130(v4);
                v6 = a1->f0x3c_32;
            }
            a1->f0x40_64 = (uint64_t)v5;
            a1->f0x38_32 = 1;
        } else {
            v6 = 0;
            v5 = (void *)a1->f0x40_64;
        }
    } else {
        v7 = sub_140a22eb0(*(uint64_u *)a1->f0x40_64);
        v8 = sub_1450fe2d0(insert128(v7, as_u64((double)as_f32((uint32_t)v7)), 0, 64), v1);
        if ((uint32_t)v3 > (uint32_t)v8) {
            return v8;
        }
        if ((uint32_t)v3 >= (uint32_t)v8) {
            v6 = a1->f0x3c_32;
        } else {
            a1->f0x3c_32 = 0;
            v6 = 0;
        }
        if ((uint32_t)v6 != a1->f0x38_32) {
            v5 = (void *)a1->f0x40_64;
        } else {
            v9 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
            if (v9 < 2) {
                v5 = (void *)a1 + 72;
            } else {
                v5 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v6 = a1->f0x3c_32;
            }
            if ((uint32_t)v6 != 0) {
                memcpy(v5, a1->f0x40_64, (uint64_t)(uint32_t)v6 << 3);
            }
            v10 = (void *)a1->f0x40_64;
            if (((v10 == NULL) | ((uint64_t)a1 + 72 == (uint64_t)v10)) == 0) {
                sub_144d9c130(v10);
            }
            a1->f0x40_64 = (uint64_t)v5;
            a1->f0x38_32 = v9;
            v6 = a1->f0x3c_32;
        }
    }
    v8 = (uint32_t)v6;
    a1->f0x3c_32 = v6 + 1;
    *(ptr_u *)(v5 + (v8 << 3)) = a2;
    return v8;
}
