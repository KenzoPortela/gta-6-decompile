#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b49080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1416a9a10.h"
#include "americas/src/sub_story/game/script/script_142ae9ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b49080(uint64_t a1, struct class_1465a7d80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a7d80 *)(a2))->ctor(); return;
}

struct class_1465a7d80 *class_1465a7d80::ctor()
{
    this->vt = ((struct class_1465a7d80_vtbl *)((void *)&g_1465a7d80));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
        this->f0x28_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
