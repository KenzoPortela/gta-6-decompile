#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad2ee0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba920.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1f30 *sub_144ad2ee0(void)
{
    struct class_1466d1f30 *v1;

    v1 = (struct class_1466d1f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1466d1f30 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad2f10(uint64_t a1, struct class_1466d1f30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1f30 *)(a2))->ctor_2(); return;
}

struct class_1466d1f30 *class_1466d1f30::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1f30_vtbl *)((void *)&g_1466d1f30));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0xe7af1a2ce7af1a2c;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

uint64_t class_1466d1f30::vf8()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x48_64 = 0x100000000;
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    this->f0x58_64 = 0x3f8000003f800000;
    return 0x100000000;
}
