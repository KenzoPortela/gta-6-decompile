#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426b6e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"

int32_t class_14625f770::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 <= 7) {
        v1 = sub_1426a5ef0(this) == (uint64_t)a2 ? (uint32_t)197 : 1;
    }
    return v1;
}
