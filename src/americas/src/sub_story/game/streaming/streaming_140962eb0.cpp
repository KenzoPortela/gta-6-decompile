#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140962eb0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"

uint64_t class_14633dd50::vf4(struct s_1406947a0_33 *a2)
{
    return sub_140962ec0(a2, this);
}

uint64_t sub_140962ec0(struct s_144ffe2e0_0 *a1, struct class_14633dd50 *a2)
{
    struct class_14633bda0 *v1;

    v1 = (struct class_14633bda0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17ed0)));
    if (v1 == NULL) {
        v1 = (struct class_14633bda0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
    }
    ((struct class_14633bda0 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bda0 *class_14633bda0::ctor(void *a2, struct class_14633dd50 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bda0_vtbl *)((void *)&g_14633bda0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}
