#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd9b30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_141fd9b30(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_141fd9b30_32 *v2;
    struct class_1463fc300 *v3;
    void *v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_141fd9b30_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct class_1463fc300 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
        if (v3 != NULL) {
            if ((uint8_t)sub_1411731d0(v3) != 0) {
                return ((void *)(((struct class_1463fc300 *)(v3))->vf132()));
            }
            return NULL;
        }
    }
    if ((a2 & 1) == 0) {
        return NULL;
    }
    v4 = (void *)sub_144de6230(v1);
    if (v4 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140adf0e0(v1) != 0) {
        return NULL;
    }
    return v4;
}
