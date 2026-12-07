#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad31e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/system/system_14081c810.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1df0 *sub_144ad31e0(void)
{
    struct class_1466d1df0 *v1;

    v1 = (struct class_1466d1df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 != NULL) {
        ((struct class_1466d1df0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3210(uint64_t a1, struct class_1466d1df0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1df0 *)(a2))->ctor_2(); return;
}

struct class_1466d1df0 *class_1466d1df0::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1df0_vtbl *)((void *)&g_1466d1df0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->ctor_2();
    this->f0x1b8_32 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48);
    this->f0x30_64 = 0x8306b23a8306b23a;
    this->f0x39_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x70_64 = 0xe7851995e7851995;
    this->f0x79_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_58, &local_48);
    this->f0xb0_64 = 0xc1444d14c1444d14;
    this->f0xb9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_58, &local_48);
    this->f0xf0_64 = 0x6dfba6806dfba680;
    this->f0xf9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), &local_58, &local_48);
    this->f0x130_64 = 0xa0930bb2a0930bb2;
    this->f0x139_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), &local_58, &local_48);
    this->f0x170_64 = 0xd24def27d24def27;
    this->f0x179_8 = 0;
    this->f0x198_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

int32_t class_1466d1df0::vf8()
{
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0;
    local_48 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_48, &local_38);
    local_68 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_68, &local_58);
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_88 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_88, &local_78);
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_a8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_a8, &local_98);
    local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_c8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), &local_c8, &local_b8);
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_e8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), &local_e8, &local_d8);
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_64 = 0x100000000;
    this->f0x1a0_32 = 0;
    this->f0x1cc_64 = 0x42c8000000000000;
    this->f0x1a4_64 = 0x3f8000003f800000;
    this->f0x1ac_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 444) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 452) = 0x43fa000000000000;
    this->f0x1d4_32 = 0;
    this->f0x1d8_16 = 256;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    return 0;
}
