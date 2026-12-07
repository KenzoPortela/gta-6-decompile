#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f994c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_140340410.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_14669ae90 *class_14669ae90::vf2(uint32_t a2)
{
    this->vt = ((struct class_14669ae90_vtbl *)((void *)&g_14669ae90));
    this->f0x20_64 = 8;
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee338)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee338)), this);
        }
    }
    return this;
}
