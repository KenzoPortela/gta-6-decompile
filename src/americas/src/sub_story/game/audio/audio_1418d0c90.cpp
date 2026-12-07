#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d0c90.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa40.h"

struct class_14670b330 *sub_1418d0c90(uint64_t a1, void *a2)
{
    struct class_14670b330 *v1;

    v1 = ((struct class_14670b330 *)(*(ptr_u *)a2));
    ((struct class_14670b330 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_14670b330 *class_14670b330::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670b330_vtbl *)((void *)&g_14670b330));
    this->f0x98_8 = 0;
    return this;
}
