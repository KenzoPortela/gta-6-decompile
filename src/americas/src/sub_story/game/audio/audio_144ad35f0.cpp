#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad35f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_140aeb4c0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466d1d50 *sub_144ad35f0(void)
{
    struct class_1466d1d50 *v1;

    v1 = (struct class_1466d1d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_1466d1d50 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3620(uint64_t a1, struct class_1466d1d50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1d50 *)(a2))->ctor_2(); return;
}

struct class_1466d1d50 *class_1466d1d50::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1d50_vtbl *)((void *)&g_1466d1d50));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_16 = 0;
    }
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 40)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 104)))->ctor_2();
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 48)), &local_58, &local_48);
    this->f0x50_64 = 0x61532d4761532d47;
    this->f0x59_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 112)), &local_58, &local_48);
    this->f0x90_64 = 0x686f965f686f965f;
    this->f0x99_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_1466d1d50::vf8()
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xbf80000042800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf800000bf800000;
    this->f0x8_32 = 0;
    this->f0xa8_32 = 100;
    this->f0xac_64 = 0x3f80000000000000;
    this->f0xb4_64 = 0;
    this->f0xbc_64 = 0x4000000000000000;
    this->f0xc4_32 = 0;
    this->f0xd_8 = 0;
    this->f0x20_64 = 0xbf800000bf800000;
    local_38 = 0;
    local_48 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 48)), &local_48, &local_38);
    local_58 = 0;
    local_68 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 112)), &local_68, &local_58);
    this->f0xe_8 = 0;
    this->f0xc_8 = 0;
    return;
}
