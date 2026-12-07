#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142334e50.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b8dd0 *sub_142334e50(void)
{
    struct class_1461b8dd0 *v1;

    v1 = (struct class_1461b8dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_1461b8dd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142334e80(uint64_t a1, struct class_1461b8dd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b8dd0 *)(a2))->ctor(); return;
}

struct class_1461b8dd0 *class_1461b8dd0::ctor()
{
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->f0x58_8 = 6;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    this->f0x7c_16 = 1;
    this->vt = ((struct class_1461b8dd0_vtbl *)((void *)&g_1461b8dd0));
    this->f0x8_64 = (uint64_t)&g_1461b8eb8;
    this->f0x10_64 = (uint64_t)&g_1461b8ec8;
    this->f0x18_64 = (uint64_t)&g_1461b8ed8;
    this->f0x20_64 = (uint64_t)&g_1461b8ee8;
    this->f0x28_64 = (uint64_t)&g_1461b8ef8;
    this->f0x9c_32 = 0xffffffff;
    return this;
}
