#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c67970.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_140d6e6a0.h"
#include "americas/src/sub_story/game/physics/physics_144c67b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146705830 *sub_144c67970(uint64_t a1)
{
    struct class_146705830 *v1;

    v1 = (struct class_146705830 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146705830_vtbl *)((void *)&g_146705830));
    v1->f0x98_64 = 0;
    sub_144c67b00(((struct class_1466fe980 *)(v1)));
    return v1;
}
