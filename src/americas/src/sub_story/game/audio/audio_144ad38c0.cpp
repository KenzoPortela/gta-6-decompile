#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad38c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526720.h"
#include "americas/src/sub_story/game/stats/stats_140d8b820.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1c00 *sub_144ad38c0(void)
{
    struct class_1466d1c00 *v1;

    v1 = (struct class_1466d1c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1466d1c00 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad38f0(uint64_t a1, struct class_1466d1c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1c00 *)(a2))->ctor_2(); return;
}

struct class_1466d1c00 *class_1466d1c00::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1c00_vtbl *)((void *)&g_1466d1c00));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0x6d576c8d6d576c8d;
    this->f0x39_8 = 1;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

int32_t class_1466d1c00::vf8()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x48_64 = 0;
    this->f0x50_64 = 0x100000000;
    this->f0x58_64 = 0;
    return 0;
}
