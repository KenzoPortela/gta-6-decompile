#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70320.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146711990 *sub_144c70320(uint64_t a1)
{
    struct class_146711990 *v1;

    v1 = (struct class_146711990 *)sub_144f97130(152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146711990_vtbl *)((void *)&g_146711990));
    return v1;
}

struct class_146711990 *sub_144c70360(uint64_t a1, void *a2)
{
    struct class_146711990 *v1;

    v1 = ((struct class_146711990 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146711990_vtbl *)((void *)&g_146711990));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
