#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409e4480.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_141208cd0(struct s_141208cd0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_40[17];

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 != 0) {
        ((struct class_1461ac870 *)((struct class_1461ac870 *)local_40))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        *(uint8_t *)&local_40[16] = a3;
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ac870 *class_1461ac870::ctor(uint32_t a2, uint8_t a3)
{
    ((struct class_1461ad5a0 *)((struct class_1461ad5a0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ac870_vtbl *)((void *)&g_1461ac870));
    this->f0x18_8 = a3;
    return this;
}

struct class_1461ad5a0 *class_1461ad5a0::ctor_2(uint32_t a2)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad5a0_vtbl *)((void *)&g_1461ad5a0));
    this->f0x10_8 = 0;
    return this;
}
