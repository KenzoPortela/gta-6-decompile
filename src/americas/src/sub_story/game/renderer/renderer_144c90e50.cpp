#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c90e50.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670d050 *sub_144c90e50(uint64_t a1)
{
    struct class_14670d050 *v1;

    v1 = (struct class_14670d050 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670d050_vtbl *)((void *)&g_14670d050));
    v1->f0x9c_8 = 0;
    return v1;
}

struct class_14670d050 *sub_144c90e90(uint64_t a1, void *a2)
{
    struct class_14670d050 *v1;

    v1 = ((struct class_14670d050 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670d050_vtbl *)((void *)&g_14670d050));
    v1->f0x9c_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
