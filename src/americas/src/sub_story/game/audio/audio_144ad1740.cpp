#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad1740.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/task/ai_140ef2060.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d2430 *sub_144ad1740(void)
{
    struct class_1466d2430 *v1;

    v1 = (struct class_1466d2430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_1466d2430 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad1770(uint64_t a1, struct class_1466d2430 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d2430 *)(a2))->ctor_2(); return;
}

struct class_1466d2430 *class_1466d2430::ctor_2()
{
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2430_vtbl *)((void *)&g_1466d2430));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    local_68 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_68, &local_58);
    this->f0x30_64 = 0xfa183e19fa183e19;
    this->f0x39_8 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_68, &local_58);
    this->f0x70_64 = 0xb7e517c3b7e517c3;
    this->f0x79_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_1466d2430::vf8()
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_48, &local_38);
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_68, &local_58);
    *(v256_u *)(((char *)((void *)this)) + 136) = *(v256_t *)&g_146183d00;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    return;
}
