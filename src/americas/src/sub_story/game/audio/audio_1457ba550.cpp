#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457ba550.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_1457ba550(struct s_1457ba550_0 *a1)
{
    uint8_t local_20[16];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461ad6d0 *)((struct class_1461ad6d0 *)local_20))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461ad6d0 *class_1461ad6d0::ctor(uint32_t a2)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad6d0_vtbl *)((void *)&g_1461ad6d0));
    return this;
}
