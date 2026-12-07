#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9710.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"

uint64_t class_14633de40::vf4(struct s_1406947a0_33 *a2)
{
    return sub_1409c9720(a2, this);
}

uint64_t sub_1409c9720(struct s_144ffe2e0_0 *a1, struct class_14633de40 *a2)
{
    struct class_14633ba80 *v1;

    v1 = (struct class_14633ba80 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b48)));
    if (v1 == NULL) {
        v1 = (struct class_14633ba80 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 168, 16);
    }
    ((struct class_14633ba80 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633ba80 *class_14633ba80::ctor(void *a2, struct class_14633de40 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633ba80_vtbl *)((void *)&g_14633ba80));
    this->f0x58_64 = 0x1000000000;
    this->f0x60_32 = 0;
    this->f0xa4_16 = 254;
    return this;
}
