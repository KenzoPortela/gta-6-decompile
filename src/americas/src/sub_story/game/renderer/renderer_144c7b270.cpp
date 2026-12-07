#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b270.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146710730 *sub_144c7b270(uint64_t a1)
{
    struct class_146710730 *v1;

    v1 = (struct class_146710730 *)sub_144f97130(152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146710730_vtbl *)((void *)&g_146710730));
    return v1;
}

struct class_146710730 *sub_144c7b2b0(uint64_t a1, void *a2)
{
    struct class_146710730 *v1;

    v1 = ((struct class_146710730 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146710730_vtbl *)((void *)&g_146710730));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
