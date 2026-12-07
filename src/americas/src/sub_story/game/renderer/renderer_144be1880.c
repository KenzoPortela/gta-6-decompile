#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144be1880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be1880(struct s_144be1880_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144be1880_32 *v3;
    struct s_141833380_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be1880_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141833380_0 *)sub_145049640(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v4 = (struct s_141833380_0 *)sub_145049640(v3->f0x9c_32);
    }
    if (a2 <= 3) {
        sub_141833380(v4, a2, 0); return;
    }
    return;
}
