#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142316f60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_142316f60(struct s_142316f60_0 *a1)
{
    uint8_t local_30[32];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461ac910 *)((struct class_1461ac910 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461ac910 *class_1461ac910::ctor(uint32_t a2)
{
    ((struct class_1461ad830 *)((struct class_1461ad830 *)this))->ctor(a2);
    this->vt = ((struct class_1461ac910_vtbl *)((void *)&g_1461ac910));
    this->f0x18_8 = 0;
    return this;
}
