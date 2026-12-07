#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146720210 *sub_144cadc80(void)
{
    struct class_146720210 *v1;

    v1 = (struct class_146720210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146720210 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cadcb0(uint64_t a1, struct class_146720210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720210 *)(a2))->ctor(); return;
}

struct class_146720210 *class_146720210::ctor()
{
    this->vt = ((struct class_146720210_vtbl *)((void *)&g_146720210));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f4000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3fc0000042340000;
    this->f0x18_32 = 0x41f00000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1c_32 = 0;
    }
    return this;
}
