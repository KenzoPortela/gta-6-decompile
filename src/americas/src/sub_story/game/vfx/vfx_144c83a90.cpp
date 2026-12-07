#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c83a90.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_1421493f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670e650 *sub_144c83a90(uint64_t a1)
{
    struct class_14670e650 *v1;

    v1 = (struct class_14670e650 *)sub_144f97130(152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670e650_vtbl *)((void *)&g_14670e650));
    return v1;
}
