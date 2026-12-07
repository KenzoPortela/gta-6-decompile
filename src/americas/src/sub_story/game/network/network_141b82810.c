#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b82810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140070e00.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"

void sub_141b82810(struct s_141b82810_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_141b82810_32 *v4;
    struct s_141b82810_33 *v6;
    struct s_141b828e0_0 *v7;
    uint8_t local_30[24];

    v1 = a2 + 78;
    if (a1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_30 = v2;
    *(uint32_u *)&local_30[4] = 0;
    *(ptr_u *)&local_30[8] = a1;
    *(uint64_u *)&local_30[16] = v1;
    v6 = (struct s_141b82810_33 *)sub_1452327e0(local_30);
    if (v6 != NULL) {
        v7 = (struct s_141b828e0_0 *)sub_144e40400(v6->f0x18_32);
        if (v7 != NULL) {
            sub_141b828e0(v7, insert128(a3, as_u32(f32_fma((float)a2, 0.001f, as_f32((uint32_t)a3))), 0, 32)); return;
        }
    }
    return;
}

void sub_141b828e0(struct s_141b828e0_0 *a1, float a2)
{
    uint32_t v1;
    float v2, v3;

    v1 = a1->f0x3c0_32;
    if (a2 != -1.0f) {
        a1->f0x3c0_32 = v1 | 1;
        v2 = as_f32((uint32_t)sub_140070e00());
        v3 = v2 * v2 * a2;
        a1->f0xc40_f32 = v3;
        a1->f0xc44_f32 = f32_sqrt(v3);
    } else {
        a1->f0x3c0_32 = v1 & 0xfffffffe;
    }
    return;
}
