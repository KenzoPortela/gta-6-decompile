#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c7e620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140c7e620(void *a1, struct s_140c7e620_1 *a2)
{
    uint64_t v1, v2;

    if (a2 != NULL) {
        v1 = sub_144e6ea40(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_1402648b0(sub_144e6e9f0(v1), 0x648cde51);
            sub_140b3f3a0(a1, (uint32_t)v2); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
