#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88080.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/physics/physics_1416cf310.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463069d0 *sub_14297f9f0(void)
{
    struct class_1463069d0 *v1;

    v1 = (struct class_1463069d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(624, 8);
    if (v1 != NULL) {
        ((struct class_1463069d0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14297fa20(uint64_t a1, struct class_1463069d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463069d0 *)(a2))->ctor_2(); return;
}

struct class_1463069d0 *class_1463069d0::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1463069d0_vtbl *)((void *)&g_1463069d0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 392)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 456)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 520)))->ctor_2();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x264_32 = 0;
    }
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48);
    this->f0x30_64 = 0xda8c99a6da8c99a6;
    this->f0x39_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x70_64 = 0x12bbe65e12bbe65e;
    this->f0x79_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_58, &local_48);
    this->f0xb0_64 = 0xef500a62ef500a62;
    this->f0xb9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_58, &local_48);
    this->f0xf0_64 = 0x7599018675990186;
    this->f0xf9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), &local_58, &local_48);
    this->f0x130_64 = 0xe364d5b2e364d5b2;
    this->f0x139_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), &local_58, &local_48);
    this->f0x170_64 = 0xf8561886f8561886;
    this->f0x179_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 400)), &local_58, &local_48);
    this->f0x1b0_64 = 0xe2c464a6e2c464a6;
    this->f0x1b9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 464)), &local_58, &local_48);
    this->f0x1f0_64 = 0xc35aaf9bc35aaf9b;
    this->f0x1f9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 528)), &local_58, &local_48);
    this->f0x230_64 = 0xb9410926b9410926;
    this->f0x239_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_1463069d0::vf8()
{
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    local_88 = 0;
    local_78 = u128(0x4040000040400000, 0x4040000040400000);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_88, &local_78);
    local_98 = u128(0x4040000040400000, 0x4040000040400000);
    local_a8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_a8, &local_98);
    local_b8 = 0;
    local_c8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), &local_c8, &local_b8);
    local_d8 = 0;
    local_e8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), &local_e8, &local_d8);
    local_f8 = 0;
    local_108 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 400)), &local_108, &local_f8);
    local_118 = 0;
    local_128 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 464)), &local_128, &local_118);
    local_138 = 0;
    local_148 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 528)), &local_148, &local_138);
    this->f0x268_16 = 0xff00;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 596) = 0;
    this->f0x26c_32 = 0x3f800000;
    this->f0x264_32 = 257;
    return;
}
