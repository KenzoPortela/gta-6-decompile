#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c83f30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ceb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670e4c0 *sub_144c83f30(uint64_t a1)
{
    struct class_14670e4c0 *v1;

    v1 = (struct class_14670e4c0 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670e4c0_vtbl *)((void *)&g_14670e4c0));
    sub_1448cef80(((char *)((void *)v1)) + 152);
    return v1;
}

struct class_14670e4c0 *sub_144c83f80(uint64_t a1, void *a2)
{
    struct class_14670e4c0 *v1;

    v1 = ((struct class_14670e4c0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670e4c0_vtbl *)((void *)&g_14670e4c0));
    sub_1448cef80(((char *)((void *)v1)) + 152);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
