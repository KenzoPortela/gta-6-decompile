#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d5c00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_1437d5c00(struct s_1437d5c00_0 *a1)
{
    uint64_t v1, v3;
    struct s_140993d40_0 *v2;
    struct s_1403dd960_0 *v4;
    void *v5;
    struct s_1437d5c00_32 *v6;

    v1 = a1->f0x8_64;
    v2 = (struct s_140993d40_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_140993d40(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 224);
        a1->f0x10_64 = 0;
    }
    v3 = v1 & 0xfffffffffffffff0;
    if (a1->f0x11c_8 == 1) {
        v4 = (struct s_1403dd960_0 *)sub_1403ddb40(*(uint32_u *)(v3 + 156));
        if (v4 != NULL) {
            sub_1403dd960(v4, 4, a1->f0x110_8);
        }
    }
    v5 = (void *)sub_144d9fa40(*(uint32_u *)(v3 + 156));
    if (v5 != NULL) {
        v6 = (struct s_1437d5c00_32 *)sub_144f124c0(v5, 0);
        if (v6 != NULL) {
            sub_144ffb0b0((void *)v6 + (uint64_t)v6->f0x10_32 * 48 + 24, 0xfa706d10, 0); return;
        }
    }
    return;
}
