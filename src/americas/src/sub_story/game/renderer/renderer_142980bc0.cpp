#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142980bc0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/system/system_140511d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141093470.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463066d0 *sub_142980bc0(void)
{
    struct class_1463066d0 *v1;

    v1 = (struct class_1463066d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1463066d0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_142980bf0(uint64_t a1, struct class_1463066d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463066d0 *)(a2))->ctor_2(); return;
}

struct class_1463066d0 *class_1463066d0::ctor_2()
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1463066d0_vtbl *)((void *)&g_1463066d0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    this->f0x7c_32 = 0;
    local_18 = 0;
    local_28 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_28, &local_18);
    this->f0x30_64 = 0xfb8eb4e6fb8eb4e6;
    this->f0x39_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

uint64_t class_1463066d0::vf8()
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_38 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28);
    this->f0x48_64 = 0;
    this->f0x50_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x98_64 = 0x3f80000000000000;
    this->f0xa0_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x3f80000000000000;
    this->f0x88_16 = 0;
    this->f0x90_64 = 0xbf800000;
    this->f0x74_64 = 0x3f8000003e99999a;
    this->f0x80_64 = 0x100010000010000;
    this->f0x7c_32 = 0;
    return 0x100010000010000;
}
