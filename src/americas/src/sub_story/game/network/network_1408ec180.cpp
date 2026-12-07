#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408ec180.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c60.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

struct class_14668c1e0 *sub_1408ec180(void)
{
    struct class_14668c1e0 *v1;

    v1 = (struct class_14668c1e0 *)sub_1452d88f0(48);
    if (v1 != NULL) {
        ((struct class_14668c1e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14668c1e0 *class_14668c1e0::ctor()
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668c1e0_vtbl *)((void *)&g_14668c1e0));
    this->f0x20_32 = 0;
    this->f0x24_32 = (uint32_t)sub_1408ec1f0();
    this->f0x28_32 = 0;
    this->f0x2c_8 = this->f0x2c_8 & 0xfc;
    return this;
}

int32_t sub_1408ec1f0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_149fe6398, 1);
    return v1 + 1;
}
