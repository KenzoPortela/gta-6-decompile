#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05a20.h"

struct class_14671f6a0 *sub_144caf540(void)
{
    struct class_14671f6a0 *v1;

    v1 = (struct class_14671f6a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14671f6a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144caf570(uint64_t a1, struct class_14671f6a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f6a0 *)(a2))->ctor(); return;
}

struct class_14671f6a0 *class_14671f6a0::ctor()
{
    ((struct class_14671f610 *)((struct class_14671f610 *)this))->ctor();
    this->vt = ((struct class_14671f6a0_vtbl *)((void *)&g_14671f6a0));
    this->f0x38_64 = 0;
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    this->f0x50_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    }
    return this;
}
