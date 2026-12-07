#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c80c80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_14670eb00 *sub_144c80c80(uint64_t a1)
{
    struct class_14670eb00 *v1;

    v1 = (struct class_14670eb00 *)sub_144f97130(192);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670eb00_vtbl *)((void *)&g_14670eb00));
    v1->f0xa0_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 168)), 0);
    v1->f0xb8_32 = 0;
    return v1;
}

struct class_14670eb00 *sub_144c80ce0(uint64_t a1, void *a2)
{
    struct class_14670eb00 *v1;

    v1 = ((struct class_14670eb00 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670eb00_vtbl *)((void *)&g_14670eb00));
    v1->f0xa0_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 168)), 0);
    v1->f0xb8_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}
