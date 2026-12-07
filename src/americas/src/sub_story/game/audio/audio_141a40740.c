#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a40740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

int8_t sub_141a40740(struct s_141a40740_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    struct s_141a40740_32 *v4;

    v1 = sub_140dbc220(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = a1->f0x9c_32;
        if ((uint8_t)sub_1451e64e0(v3) == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_141a40740_32 *)sub_144db7b80(v3);
            v2 = (v4->f0x12_8 & 4) >> 2;
        }
    }
    return v2;
}
