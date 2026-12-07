#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad3d30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/network/network_140743a10.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1980 *sub_144ad3d30(void)
{
    struct class_1466d1980 *v1;

    v1 = (struct class_1466d1980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_1466d1980 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3d60(uint64_t a1, struct class_1466d1980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1980 *)(a2))->ctor_2(); return;
}

struct class_1466d1980 *class_1466d1980::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1980_vtbl *)((void *)&g_1466d1980));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48);
    this->f0x30_64 = 0x30e327d430e327d4;
    this->f0x39_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x70_64 = 0x412a554c412a554c;
    this->f0x79_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_1466d1980::vf8()
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_38 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28);
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x88_32 = 0;
    this->f0x8c_16 = 1;
    return;
}
