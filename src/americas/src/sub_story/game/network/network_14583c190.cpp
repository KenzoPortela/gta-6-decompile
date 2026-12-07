#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583c190.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/physics/physics_140de8530.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_146209118 *sub_14583c190(struct class_146209118 *a1, uint32_t a2)
{
    ((struct class_146209118 *)(a1))->ctor_9();
    if (a2 != 0) {
        sub_14583c1c0(a1);
    }
    return a1;
}

void sub_14583c1c0(struct class_146209118 *a1)
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafad0)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafad0)), a1); return;
}
