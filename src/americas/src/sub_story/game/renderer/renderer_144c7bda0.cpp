#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bda0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670ff60 *sub_144c7bda0(uint64_t a1)
{
    struct class_14670ff60 *v1;

    v1 = (struct class_14670ff60 *)sub_144f97130(152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670ff60_vtbl *)((void *)&g_14670ff60));
    return v1;
}

struct class_14670ff60 *sub_144c7bde0(uint64_t a1, void *a2)
{
    struct class_14670ff60 *v1;

    v1 = ((struct class_14670ff60 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670ff60_vtbl *)((void *)&g_14670ff60));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
