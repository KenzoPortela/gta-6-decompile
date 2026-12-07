#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fe6980.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/stats/stats_140a28930.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void class_146397030::vf3(struct s_141fe6980_1 *a2)
{
    struct s_141fe6980_32 *v1;
    struct s_144fa9510_0 *v2;
    uint32_t v3;
    int64_t v4;
    uint64_t v5, v6;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_141fe6980_32 *)a2->f0x8_64;
    v2 = (struct s_144fa9510_0 *)v1->f0x38_64;
    if ((uint8_t)sub_140a285c0(v2) != 0) {
        return;
    }
    v3 = a2->f0x20_32;
    if ((uint8_t)sub_140a28930(v3) != 0) {
        return;
    }
    if ((int64_t)a2->f0x10_64 > 0) {
        sub_140a28820(this, a2->f0x18_32, v1->f0x18_64, v2, v3);
        v1 = (struct s_141fe6980_32 *)a2->f0x8_64;
        v2 = (struct s_144fa9510_0 *)v1->f0x38_64;
    }
    if ((uint8_t)sub_140a285d0(*(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0)) == 0) {
        return;
    }
    v4 = a2->f0x10_64;
    if (v4 < 1) {
        if (v4 > -1) {
            return;
        }
        local_30 = a2->f0x0_32;
        v5 = a2->f0x18_32;
        local_38 = 0xac23e126;
        v6 = (uint64_t)&local_30;
        v4 = -v4;
    } else {
        local_2c = a2->f0x0_32;
        v5 = a2->f0x18_32;
        local_38 = 0x66426219;
        v6 = (uint64_t)&local_2c;
    }
    sub_140a28620(v5, ((void *)(v6)), v1, v4, local_38);
    return;
}
