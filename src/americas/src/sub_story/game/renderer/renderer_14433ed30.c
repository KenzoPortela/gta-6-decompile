#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_144b11cb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_14433ed30(struct s_14433ed30_0 *a1)
{
    uint32_t v1;
    struct s_14433ed30_32 *v2;
    struct s_144b11cb0_0 *v3;
    uint64_t v4;

    if ((uint8_t)sub_140aa9ab0(a1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14433ed30_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_144b11cb0_0 *)sub_144eb7510(v2->f0x668_64, 438);
        if (v3 != NULL) {
            sub_144b11cb0(v3); return;
        }
    }
    v4 = sub_144e6ea40(v1);
    if (v4 != 0) {
        sub_140437e10(sub_144e6e9f0(v4), 0x45757894, 0); return;
    }
    return;
}
