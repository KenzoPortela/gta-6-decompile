#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7450.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/control/control_141611d60.h"
#include "americas/src/sub_story/game/network/network_141611d80.h"
#include "americas/src/sub_story/game/renderer/renderer_143b25430.h"

struct class_146622f10 *class_146622f10::ctor(uint64_t a2, uint8_t a3)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(15, 0);
    this->vt = ((struct class_146622f10_vtbl *)((void *)&g_146622f10));
    this->f0x38_64 = 0;
    this->f0x40_16 = 1;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 0;
    sub_1416f74d0(this, a3);
    sub_1416f74e0(this);
    if ((uint8_t)sub_1416f74f0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56)), a2) != 0) {
        this->f0x10_32 = (uint32_t)sub_1406151a0(((void *)(a2)));
    }
    return this;
}

void sub_1416f74d0(struct class_146622f10 *a1, uint8_t a2)
{
    a1->f0x4b_8 = -a2;
    return;
}

void sub_1416f74e0(struct s_1416f74e0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x4a_16;
    if ((uint8_t)v1 != 255) {
        a1->f0x4a_16 = (uint32_t)v1 + 1;
    }
    return;
}

int8_t sub_1416f74f0(struct s_1416f74f0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_141611d80(a1);
    sub_140e2a370(local_28, a2);
    if ((~*(uint32_u *)local_28 & 0x3fffff) != 0) {
        sub_141611d60(a1, 2);
        return sub_140c528f0(a1, a2, 40, 1);
    }
    local_30 = 0x3fffff;
    if (sub_1400bf810(a2, &local_30, 0) != 0) {
        sub_141611d60(a1, 1);
        *(uint128_t *)local_28 = 0;
        local_2c = 0;
        sub_1407a0f90(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 16)), &local_30, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_2c, 6, 1, 0, ((uint64_t)(local_28)));
    }
    v1 = (uint8_t)sub_143b25430(a1->f0x10_16, a1->f0x14_8) ^ 1;
    return v1;
}
