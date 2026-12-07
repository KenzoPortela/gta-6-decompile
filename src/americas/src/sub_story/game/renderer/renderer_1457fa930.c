#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457fa930.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1457fa930(struct s_1457fa930_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_143f2d240_0 *v6;
    struct s_1457fa930_32 *v7;
    struct s_1419d58f0_0 *v8;

    v1 = a1->f0x396c_32;
    v2 = a2 + 1;
    if (v1 <= a2) {
        if (a1->f0x3968_32 > a2) {
            v3 = v1;
        } else {
            sub_145791040((void *)a1 + 0x3968, v2);
            v3 = a1->f0x396c_32;
        }
        if (v3 != v2) {
            v4 = (uint64_t)v3 << 3;
            memset(a1->f0x3970_64 + v4, 0, ((uint64_t)v2 << 3) - v4);
        }
        a1->f0x396c_32 = v2;
    }
    v5 = (uint64_t)a2 << 3;
    v6 = *(ptr_u *)(a1->f0x3970_64 + v5);
    if (v6 != NULL) {
        sub_143f2d240(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 128);
    }
    v7 = (struct s_1457fa930_32 *)a1->f0x18_64;
    v8 = (struct s_1419d58f0_0 *)sub_144f97130(128);
    if (v8 != NULL) {
        sub_1419d58f0(v8, v7, a3, v7->f0xf98_64, 0);
    }
    *(ptr_u *)(a1->f0x3970_64 + v5) = v8;
    if (a1->f0x3844_32 <= a2) {
        sub_1457faa40((void *)a1 + 0x3840, v2); return;
    }
    return;
}

void sub_1457faa40(struct s_1457faa40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_1457faa40_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457faaa0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 * 3;
    v4 = (struct s_1457faa40_32 *)(a1->f0x8_64 + v3);
    v5 = (uint64_t)a2 * 3 - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_16 = 0;
            v4->f0x2_8 = 0;
        }
        v4 = (void *)v4 + 3;
        v5 = v5 - 3;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}

void sub_1457faaa0(struct s_1457faaa0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(1, (uint64_t)a2 * 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 * 3);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
