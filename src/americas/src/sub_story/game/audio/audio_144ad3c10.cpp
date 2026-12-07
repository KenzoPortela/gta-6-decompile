#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad3c10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_1412d1390.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1a20 *sub_144ad3c10(void)
{
    struct class_1466d1a20 *v1;

    v1 = (struct class_1466d1a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466d1a20 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3c40(uint64_t a1, struct class_1466d1a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1a20 *)(a2))->ctor_2(); return;
}

struct class_1466d1a20 *class_1466d1a20::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1a20_vtbl *)((void *)&g_1466d1a20));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0x53708fa653708fa6;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_1466d1a20::vf8()
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    return;
}
