#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421498b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_140e16410.h"

struct class_14670cba0 *sub_1421498b0(uint64_t a1, void *a2)
{
    struct class_14670cba0 *v1;

    v1 = ((struct class_14670cba0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670cba0_vtbl *)((void *)&g_14670cba0));
    v1->f0x98_32 = 0;
    v1->f0x9c_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
