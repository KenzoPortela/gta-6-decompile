#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1421480a0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"

struct class_1467121a0 *sub_1421480a0(uint64_t a1, void *a2)
{
    struct class_1467121a0 *v1;

    v1 = ((struct class_1467121a0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467121a0_vtbl *)((void *)&g_1467121a0));
    v1->f0x98_64 = 0;
    v1->f0xa0_8 = v1->f0xa0_8 & 0xfe;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
