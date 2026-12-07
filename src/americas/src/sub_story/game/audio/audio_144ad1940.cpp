#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad1940.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d2390 *sub_144ad1940(void)
{
    struct class_1466d2390 *v1;

    v1 = (struct class_1466d2390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
    if (v1 != NULL) {
        ((struct class_1466d2390 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad1970(uint64_t a1, struct class_1466d2390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d2390 *)(a2))->ctor_2(); return;
}

struct class_1466d2390 *class_1466d2390::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2390_vtbl *)((void *)&g_1466d2390));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor_2();
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48);
    this->f0x30_64 = 0x1f6413481f641348;
    this->f0x39_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x70_64 = 0x3dc780983dc78098;
    this->f0x79_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_58, &local_48);
    this->f0xb0_64 = 0xa67a1155a67a1155;
    this->f0xb9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_58, &local_48);
    this->f0xf0_64 = 0xd5c0fce5d5c0fce5;
    this->f0xf9_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

float class_1466d2390::vf8()
{
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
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
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_88 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_88, &local_78);
    local_98 = 0;
    local_a8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_a8, &local_98);
    this->f0x108_32 = 0;
    this->f0x10c_16 = 1;
    this->f0x110_64 = 0x3f800000;
    return 1.0f;
}
