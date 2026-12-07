#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3fb20.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/animation/animation_1421471c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146715e00 *sub_144c3fb20(uint64_t a1)
{
    struct class_146715e00 *v1;

    v1 = (struct class_146715e00 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146715e00_vtbl *)((void *)&g_146715e00));
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0;
    return v1;
}
