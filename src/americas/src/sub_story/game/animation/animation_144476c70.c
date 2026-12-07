#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144476c70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/renderer/renderer_141817e90.h"
#include "americas/src/sub_story/game/audio/audio_142a1d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int8_t sub_144476c70(struct s_144476c70_0 *a1, uint32_t a2)
{
    struct s_142a1d660_0 *v1;
    struct s_144476c70_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;

    v1 = (struct s_142a1d660_0 *)sub_14546c500();
    if ((uint8_t)sub_142a1d660(v1, a2, a1->f0x0_32, a1->f0x4_32) == 0) {
        return 1;
    }
    v2 = (struct s_144476c70_32 *)a1->f0x8_64;
    v3 = v2->f0x4_32;
    if (v3 != v2->f0x0_32) {
        v4 = v3;
        v5 = (void *)v2->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = v2->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, v2->f0x8_64, (uint64_t)v7 << 2);
        }
        v8 = v2->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v2->f0x8_64 = (uint64_t)v5;
        v2->f0x0_32 = v6;
        v4 = v2->f0x4_32;
    }
    v2->f0x4_32 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = a2;
    return 1;
}
