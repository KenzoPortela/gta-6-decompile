#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145233c70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/physics/physics_1450e67b0.h"
#include "americas/src/sub_story/game/network/network_145233d00.h"

struct class_14668b7a0 *class_14668b7a0::ctor_2(uint64_t a2, uint8_t a3, uint8_t a4)
{
    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_14668b7a0_vtbl *)((void *)&g_14668b7a0));
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe5_64 = 0;
    return this;
}

struct class_14668b6e0 *class_14668b6e0::ctor_2(uint64_t a2, uint8_t a3, uint8_t a4)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(((void *)(a2)), a3, 2);
    this->vt = ((struct class_14668b6e0_vtbl *)((void *)&g_14668b6e0));
    sub_145233d00(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), a2, a4);
    this->f0xd0_16 = 0;
    return this;
}
