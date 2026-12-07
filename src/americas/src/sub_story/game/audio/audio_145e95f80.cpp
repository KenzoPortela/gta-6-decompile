#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e95f80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8aaf0.h"
#include "americas/src/sub_story/game/audio/audio_144c3ab90.h"

struct class_146716dc0 *sub_145e95f80(uint64_t a1, void *a2)
{
    struct class_146716dc0 *v1;

    v1 = ((struct class_146716dc0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146716dc0_vtbl *)((void *)&g_146716dc0));
    v1->f0x98_64 = 0;
    v1->f0xa0_8 = v1->f0xa0_8 & 0xfc;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
