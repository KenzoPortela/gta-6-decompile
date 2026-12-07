#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459386e0.h"
#include "americas/src/sub_story/game/task/ai_14204ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457a52c0.h"

struct class_146476cb0 *sub_1459386e0(void)
{
    struct class_146476cb0 *v1;

    v1 = (struct class_146476cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146476cb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146476cb0 *class_146476cb0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476cb0_vtbl *)((void *)&g_146476cb0));
    this->f0x28_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
