#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fb830.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0490 *sub_1422fb830(void)
{
    struct class_1461b0490 *v1;

    v1 = (struct class_1461b0490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461b0490 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422fb860(uint64_t a1, struct class_1461b0490 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b0490 *)(a2))->ctor(); return;
}

uint64_t sub_1422fb870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686013c : 0;
}

struct class_1461b0490 *class_1461b0490::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->vt = ((struct class_1461b0490_vtbl *)((void *)&g_1461b0490));
    this->f0x8_64 = (uint64_t)&g_1461b0530;
    this->f0x10_64 = (uint64_t)&g_1461b0540;
    this->f0x18_64 = (uint64_t)&g_1461b0550;
    this->f0x20_64 = (uint64_t)&g_1461b0560;
    this->f0x28_64 = (uint64_t)&g_1461b0570;
    this->f0x40_64 = (uint64_t)&g_1461b0580;
    this->f0x58_8 = 1;
    return this;
}
