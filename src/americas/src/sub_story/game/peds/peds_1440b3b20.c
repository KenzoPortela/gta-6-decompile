#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440b3b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/network/network_14402af40.h"
#include "americas/src/sub_story/game/task/ai_14402af60.h"
#include "americas/src/sub_story/game/audio/audio_1440b3c10.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"

uint64_t sub_1440b3b20(struct s_1440b3b20_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_1440b3b20_36 *v3;
    void *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_144fc0920(v1);
    if (v2 != 0) {
        v3 = (struct s_1440b3b20_36 *)sub_14402af60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 368), v2);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return (uint64_t)v3;
        }
    }
    if ((uint8_t)sub_145000130(v1) != 0) {
        v4 = sub_141967a40(v1);
        return sub_14402af40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 368), v4);
    }
    v3 = (struct s_1440b3b20_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 30, 0, 1, 5);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v5 = v3->f0x70_64;
    v6 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)(v6 + 8) = a1;
    }
    v3->f0x60_64 = (uint64_t)sub_1440b3c10;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_1440b3c10;
}
