#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145917c40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_1427ef080.h"
#include "americas/src/sub_story/game/network/network_1427ef2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ec290 *sub_145917c40(void)
{
    struct class_1462ec290 *v1;

    v1 = (struct class_1462ec290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(360, 8);
    if (v1 != NULL) {
        ((struct class_1462ec290 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ec290 *class_1462ec290::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ec290_vtbl *)((void *)&g_1462ec290));
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x28_64 = (uint64_t)&g_146317120;
    this->f0x40_8 = 1;
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 72)));
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 88)))->ctor();
    return this;
}
