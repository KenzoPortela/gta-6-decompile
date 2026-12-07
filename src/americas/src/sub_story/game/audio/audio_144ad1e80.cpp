#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad1e80.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/control/control_140c1dc60.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d2250 *sub_144ad1e80(void)
{
    struct class_1466d2250 *v1;

    v1 = (struct class_1466d2250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1466d2250 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad1eb0(uint64_t a1, struct class_1466d2250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d2250 *)(a2))->ctor_2(); return;
}

struct class_1466d2250 *class_1466d2250::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2250_vtbl *)((void *)&g_1466d2250));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0xde748af4de748af4;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

uint128_t class_1466d2250::vf8()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x48_64 = 0;
    this->f0x60_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x4040000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4120000040400000;
    return u128(0x4120000040400000, 0x4040000040400000);
}
