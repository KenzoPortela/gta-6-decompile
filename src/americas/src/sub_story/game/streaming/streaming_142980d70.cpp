#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142980d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14195ca40.h"
#include "americas/src/sub_story/game/task/ai_141ab9810.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306630 *sub_142980d70(void)
{
    struct class_146306630 *v1;

    v1 = (struct class_146306630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(808, 8);
    if (v1 != NULL) {
        ((struct class_146306630 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_142980da0(uint64_t a1, struct class_146306630 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146306630 *)(a2))->ctor_2(); return;
}

struct class_146306630 *class_146306630::ctor_2()
{
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306630_vtbl *)((void *)&g_146306630));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 392)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 456)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 520)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 584)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 648)))->ctor_2();
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_68, &local_58);
    this->f0x30_64 = 0xce48da50ce48da50;
    this->f0x39_8 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_68, &local_58);
    this->f0x70_64 = 0xeca467c9eca467c9;
    this->f0x79_8 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_68, &local_58);
    this->f0xb0_64 = 0x9e312c5b9e312c5b;
    this->f0xb9_8 = 0;
    local_68 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_68, &local_58);
    this->f0xf0_64 = 0xf00d193af00d193a;
    this->f0xf9_8 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), &local_68, &local_58);
    this->f0x130_64 = 0xc76ff832c76ff832;
    this->f0x139_8 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), &local_68, &local_58);
    this->f0x170_64 = 0x890cc920890cc920;
    this->f0x179_8 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 400)), &local_68, &local_58);
    this->f0x1b0_64 = 0xd458e805d458e805;
    this->f0x1b9_8 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 464)), &local_68, &local_58);
    this->f0x1f0_64 = 0xbd204d1fbd204d1f;
    this->f0x1f9_8 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 528)), &local_68, &local_58);
    this->f0x230_64 = 0xc5f2bde6c5f2bde6;
    this->f0x239_8 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 592)), &local_68, &local_58);
    this->f0x270_64 = 0xa0d9c942a0d9c942;
    this->f0x279_8 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 656)), &local_68, &local_58);
    this->f0x2b0_64 = 0xc95f52d6c95f52d6;
    this->f0x2b9_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_146306630::vf8()
{
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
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

    local_48 = 0;
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_48, &local_38);
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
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
    local_d8 = 0;
    local_e8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), &local_e8, &local_d8);
    local_f8 = 0;
    local_108 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 400)), &local_108, &local_f8);
    local_128 = 0;
    local_118 = 0x3f80000000000000;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 464)), &local_128, &local_118);
    local_148 = 0;
    local_138 = u128(0x3f80000000000000, 0x0);
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 528)), &local_148, &local_138);
    local_158 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_168 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 592)), &local_168, &local_158);
    local_178 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_188 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 656)), &local_188, &local_178);
    this->f0x312_8 = 1;
    this->f0x314_16 = 0;
    this->f0x2fc_32 = 0;
    this->f0x30c_8 = 0;
    this->f0x308_32 = 0x3ecccccd;
    return;
}
