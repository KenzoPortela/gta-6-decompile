#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad3a10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/peds/peds_1409af0b0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1b60 *sub_144ad3a10(void)
{
    struct class_1466d1b60 *v1;

    v1 = (struct class_1466d1b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1466d1b60 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3a40(uint64_t a1, struct class_1466d1b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1b60 *)(a2))->ctor_2(); return;
}

struct class_1466d1b60 *class_1466d1b60::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1b60_vtbl *)((void *)&g_1466d1b60));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0x2946e76f2946e76f;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

int32_t class_1466d1b60::vf8()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x48_64 = 0;
    this->f0x4d_64 = 0;
    this->f0x55_16 = 1;
    this->f0x6c_8 = 0;
    this->f0x68_32 = 0x3f800000;
    this->f0x58_64 = 0xa00000000;
    this->f0x60_64 = 0x3f80000000000000;
    this->f0x70_64 = 0;
    return 0;
}
