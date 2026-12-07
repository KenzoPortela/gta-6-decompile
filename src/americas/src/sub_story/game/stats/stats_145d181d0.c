#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d181d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/stats/stats_140a28930.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void class_146397030__vf2(uint64_t a1, struct s_145d181d0_1 *a2)
{
    struct s_145d181d0_32 *v1, *v3;
    uint64_t v2, v5;
    struct s_144fa9510_0 *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_145d181d0_32 *)a2->f0x8_64;
    if ((uint8_t)sub_140a285c0(v1->f0x38_64) == 0) {
        if ((uint8_t)sub_140a28930(a2->f0x20_32) == 0) {
            v2 = a2->f0x18_64;
            local_14 = a2->f0x0_32;
            sub_140a28620(a2->f0x10_32, &local_14, v1, v2, 0xc6d8ca41);
            v3 = (struct s_145d181d0_32 *)a2->f0x8_64;
            v4 = (struct s_144fa9510_0 *)v3->f0x38_64;
            if ((uint8_t)sub_140a285d0(*(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0)) != 0) {
                v5 = a2->f0x18_64;
                local_18 = a2->f0x0_32;
                sub_140a28620(a2->f0x10_32, &local_18, v3, v5, 0xac23e126);
            }
        }
    }
    return;
}
