#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7db00.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_1416ce0f0.h"
#include "americas/src/sub_story/game/control/control_142149190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670f6c0 *sub_144c7db00(uint64_t a1)
{
    struct class_14670f6c0 *v1;

    v1 = (struct class_14670f6c0 *)sub_144f97130(152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670f6c0_vtbl *)((void *)&g_14670f6c0));
    return v1;
}
