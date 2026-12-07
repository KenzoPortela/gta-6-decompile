#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cdeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_1453469c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32fc0.h"

void sub_1456cdeb0(struct s_1456cdeb0_0 *a1, void *a2, void *a3)
{
    void *v1, *v6;
    uint8_t v2, v3, v5;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x1_8;
    if ((uint64_t)v1 + ((uint64_t)v2 << 3) == (uint64_t)a2) {
        if (v2 != a1->f0x0_8) {
            v3 = v2;
            v4 = v2;
        } else {
            sub_145f32fc0(a1, (uint8_t)((uint8_t)(v2 > 1 ? (uint32_t)(v2 >> 1) : 1) + v2));
            v5 = a1->f0x1_8;
            v3 = v5;
            v1 = (void *)a1->f0x8_64;
            v4 = v5;
        }
        a1->f0x1_8 = v3 + 1;
        v6 = v1 + (v4 << 3);
    } else {
        v6 = (void *)sub_1456cdf20(a1, a2);
    }
    *(uint64_u *)v6 = *(uint64_u *)a3;
    return;
}

void *sub_1456cdf20(struct s_1456cdf20_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v6;
    uint8_t v2, v3;
    uint64_t v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x1_8;
    v3 = v2;
    if (v2 == a1->f0x0_8) {
        sub_145f32fc0(a1, (uint8_t)((uint8_t)(v2 > 1 ? (uint32_t)(v2 >> 1) : 1) + v2));
        v3 = a1->f0x1_8;
        v4 = (void *)a1->f0x8_64;
    } else {
        v4 = v1;
    }
    v5 = v4 + ((uint64_t)v3 << 3);
    v6 = v4 + ((a2 - (uint32_t)(uint64_t)v1) & 0x7f8);
    v7 = (uint64_t)v5 - (uint64_t)v6 - 8;
    *(uint64_u *)v5 = *(uint64_u *)(v4 + ((uint64_t)(uint8_t)(v3 - 1) << 3));
    memmove(v5 - v7, v6, v7);
    a1->f0x1_8 = a1->f0x1_8 + 1;
    return v6;
}
