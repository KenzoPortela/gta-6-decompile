#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1416239e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a18f0 *sub_141911c00(void)
{
    struct class_1466a18f0 *v1;

    v1 = (struct class_1466a18f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1466a18f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a18f0 *class_1466a18f0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    this->vt = ((struct class_1466a18f0_vtbl *)((void *)&g_1466a18f0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
