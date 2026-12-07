#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146720230 *sub_144cadbc0(void)
{
    struct class_146720230 *v1;

    v1 = (struct class_146720230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146720230 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cadbf0(uint64_t a1, struct class_146720230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720230 *)(a2))->ctor(); return;
}

struct class_146720230 *class_146720230::ctor()
{
    this->vt = ((struct class_146720230_vtbl *)((void *)&g_146720230));
    this->f0x8_64 = 0x3f40000041f00000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    return this;
}
