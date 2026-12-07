#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad3ee0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/scene/scene_141010590.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d18e0 *sub_144ad3ee0(void)
{
    struct class_1466d18e0 *v1;

    v1 = (struct class_1466d18e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1466d18e0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3f10(uint64_t a1, struct class_1466d18e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d18e0 *)(a2))->ctor_2(); return;
}

struct class_1466d18e0 *class_1466d18e0::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d18e0_vtbl *)((void *)&g_1466d18e0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    this->f0x66_16 = 0;
    this->f0x80_32 = 0;
    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0x72668c6f72668c6f;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

int32_t class_1466d18e0::vf8()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x48_64 = 0;
    this->f0x50_64 = 0x3f800000;
    this->f0x60_32 = 0;
    this->f0x64_8 = 0;
    this->f0x58_64 = 0x400000002;
    this->f0x70_8 = 0;
    this->f0x68_64 = 0x3f000000;
    this->f0x67_8 = 0;
    this->f0x65_16 = 0;
    this->f0x78_64 = 0;
    this->f0x84_32 = 0;
    this->f0x71_32 = 0;
    this->f0x75_8 = 0;
    return 0;
}
