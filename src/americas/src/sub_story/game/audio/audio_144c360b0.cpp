#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c360b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_144c34480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146718080 *sub_144c360b0(uint64_t a1)
{
    struct class_146718080 *v1;

    v1 = (struct class_146718080 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146718080_vtbl *)((void *)&g_146718080));
    v1->f0x98_8 = 0;
    return v1;
}

struct class_146718080 *sub_144c360f0(uint64_t a1, void *a2)
{
    struct class_146718080 *v1;

    v1 = ((struct class_146718080 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146718080_vtbl *)((void *)&g_146718080));
    v1->f0x98_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
