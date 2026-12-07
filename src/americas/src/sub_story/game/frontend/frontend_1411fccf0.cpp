#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1411fccf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/physics/physics_1409e44b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

void sub_1411fccf0(struct s_1411fccf0_0 *a1, uint64_t a2)
{
    uint8_t local_128[272];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461ac9b0 *)((struct class_1461ac9b0 *)local_128))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461ac9b0 *class_1461ac9b0::ctor(uint32_t a2, uint64_t a3)
{
    uint64_t local_28;

    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461ac9b0_vtbl *)((void *)&g_1461b0c30));
    local_28 = a3;
    if (a3 == 0) {
        this->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)this)) + 16, &local_28, 256);
        sub_1454f9210(((char *)((void *)this)) + 16);
    }
    this->vt = ((struct class_1461ac9b0_vtbl *)((void *)&g_1461ac9b0));
    this->f0x8_32 = a2;
    return this;
}
