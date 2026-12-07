#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b6150.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/system/system_144786c40.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"

void class_146677e40::vf1()
{
    sub_1448b61f0(this);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void class_146677e40::vf5(struct s_14005c400_0 *a2)
{
    if (this->f0x78_32 == 0) {
        return;
    }
    sub_1448aeaa0(a2, ((struct s_140260450_32 *)(((char *)((void *)this)) + 144)), ((char *)((void *)this)) + 64); return;
}

void class_146677e40::vf13()
{
    struct s_1448b6190_32 *v1;
    void *v2;
    struct s_144e2ac90_0 *v3;
    struct s_144ecc3e0_2 *v4;
    uint128_t local_28;

    if (this->f0x78_32 != 0) {
        v1 = (struct s_1448b6190_32 *)this->f0x38_64;
        v2 = ((char *)((void *)this)) + 72;
        v3 = ((struct s_14001a000_35 *)(*(ptr_u *)(v1->f0x98_64 + 168)));
        v4 = (struct s_144ecc3e0_2 *)class_146354540__vf1((struct class_146354540 *)v1);
        local_28 = 0;
        sub_144ecc3e0(v3, ((char *)((void *)this)) + 64, v4, ((struct s_14005c400_32 *)(v2)), __unset(stack_28), __unset(stack_30));
    }
    return;
}

void sub_1448b61f0(struct class_146677e40 *a1)
{
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 144)));
    sub_14521d2a0(((struct s_140b0ad20_0 *)(((char *)((void *)a1)) + 72)));
    sub_144e2aa90(((char *)((void *)a1)) + 64); return;
}

void class_146677e40::ctor_2()
{
    this->vt = ((struct class_146677e40_vtbl *)((void *)&g_146677e40));
    this->vf1();
    sub_144e3f350(((struct s_140034e90_1 *)(((char *)((void *)this)) + 144)));
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 72)));
    sub_144e2aa90(((char *)((void *)this)) + 64);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
