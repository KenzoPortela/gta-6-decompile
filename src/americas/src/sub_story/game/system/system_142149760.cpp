#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142149760.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/text/text_141b11630.h"

struct class_14670d370 *sub_142149760(uint64_t a1, void *a2)
{
    struct class_14670d370 *v1;

    v1 = ((struct class_14670d370 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670d370_vtbl *)((void *)&g_14670d370));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
