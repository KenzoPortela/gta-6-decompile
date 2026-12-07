#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14435beb0.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/peds/peds_1416569d0.h"
#include "americas/src/sub_story/game/scene/scene_141da6470.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e1ef0 *class_1465e1ef0::ctor_3()
{
    this->vt = ((struct class_1465e1ef0_vtbl *)((void *)&g_1465e1ef0));
    this->f0x8_64 = 0;
    return this;
}

uint64_t sub_14435bed0(void *a1, void *a2)
{
    return ((uint64_t)(memcpy(a1, a2, *(uint32_u *)(VCALL(a1, 17)(a1)   + 4))));
}

int32_t sub_14435bf00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fee540;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fee540 = 0;
    *(uint8_t *)&g_149fee548 = 0;
    *(uint8_t *)&g_149fee550 = 0;
    return 0;
}

struct class_1465e1f90 *class_1465e1f90::ctor_2()
{
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_3();
    this->vt = ((struct class_1465e1f90_vtbl *)((void *)&g_1465e1f90));
    return this;
}
