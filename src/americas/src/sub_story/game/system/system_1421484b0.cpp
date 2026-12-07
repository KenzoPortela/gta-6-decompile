#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421484b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"

struct class_146711e40 *sub_1421484b0(uint64_t a1, void *a2)
{
    struct class_146711e40 *v1;

    v1 = ((struct class_146711e40 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146711e40_vtbl *)((void *)&g_146711e40));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
