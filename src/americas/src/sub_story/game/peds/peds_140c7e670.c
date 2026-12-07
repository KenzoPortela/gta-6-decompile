#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7e670.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cdf0.h"
#include "americas/src/sub_story/game/scene/scene_141da8700.h"

void sub_140c7e670(struct class_146523ca0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_140c7e670_32 *v3;
    uint64_t v4;
    uint16_t v5;
    uint32_t local_1c;

    sub_141da8700(&local_1c, a1->f0x10_64, 0xcab2ed09);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (struct s_140c7e670_32 *)a1->f0x498_64;
    if (v3 == NULL || v3->f0x40_32 - 3 >= 2) {
        v4 = sub_14175cdf0(a1->f0x10_64, 0xf2eca174);
        v3 = (struct s_140c7e670_32 *)a1->f0x498_64;
        if ((uint8_t)v4 != 0) {
            if (*(float_u *)&g_149aa31e8 > *(float_u *)((void *)v3 + ((uint32_t)!(v3->f0x104_f32 > v3->f0xe4_f32) << 5) + 228)) {
                v2 = 0x1386aba6;
                *(uint32_u *)a2 = v2;
                return;
            }
        }
    }
    v5 = v3->f0x370_32;
    if ((v5 >> 12) & 1) {
        v2 = 0xd13f62d;
    } else if ((v5 >> 13) & 1) {
        v2 = 0x4ad81cac;
    } else {
        v2 = (v5 >> 14) & 1 ? (uint32_t)0xc609ffa2 : 0xe4df46d5;
    }
    *(uint32_u *)a2 = v2;
    return;
}
