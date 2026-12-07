#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ff00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/weapons/weapons_1420ba000.h"
#include "americas/src/sub_story/game/network/network_1445febb0.h"

struct class_146648990 *class_146647fe0::vf1()
{
    struct class_146648990 *v1;

    v1 = (struct class_146648990 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_146648990 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146648990 *class_146648990::ctor(struct class_146647fe0 *a2)
{
    ((struct class_1465b9540 *)((struct class_1465b9540 *)this))->ctor(((struct class_146647ba0 *)(a2)));
    this->vt = ((struct class_146648990_vtbl *)((void *)&g_146648990));
    this->f0x94_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 130) = 0;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 152)), 0.0f, 0.0f);
    this->f0xa8_32 = a2->f0x64_32;
    this->f0xac_f32 = f32_max_x86(0.0f, a2->f0x68_f32);
    return this;
}
