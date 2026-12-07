#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6e800.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"
#include "americas/src/sub_story/game/animation/animation_1421480a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1467121a0 *sub_144c6e800(uint64_t a1)
{
    struct class_1467121a0 *v1;

    v1 = (struct class_1467121a0 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467121a0_vtbl *)((void *)&g_1467121a0));
    v1->f0x98_64 = 0;
    v1->f0xa0_8 = v1->f0xa0_8 & 0xfe;
    return v1;
}
