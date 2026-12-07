#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d24d0 *sub_144ad11d0(void)
{
    struct class_1466d24d0 *v1;

    v1 = (struct class_1466d24d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1466d24d0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad1200(uint64_t a1, struct class_1466d24d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d24d0 *)(a2))->ctor_2(); return;
}

struct class_1466d24d0 *class_1466d24d0::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d24d0_vtbl *)((void *)&g_1466d24d0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0x2abaae942abaae94;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

struct class_1466d0fd0 *class_1466d0fd0::ctor_2()
{
    this->vt = ((struct class_1466d0fd0_vtbl *)((void *)&g_1466d0fd0));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x28_64 = 0;
    this->f0x30_16 = 0;
    return this;
}

void class_1466d24d0::vf8()
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_38 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28);
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    this->f0x5c_32 = 0xbf800000;
    return;
}
