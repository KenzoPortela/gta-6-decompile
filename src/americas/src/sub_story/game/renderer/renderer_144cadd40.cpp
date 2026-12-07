#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144caddf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146720858 *sub_144cadd40(void)
{
    struct class_146720858 *v1;

    v1 = (struct class_146720858 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146720858 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cadd70(uint64_t a1, struct class_146720858 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720858 *)(a2))->ctor(); return;
}

struct class_146720858 *class_146720858::ctor()
{
    ((struct class_1467201e8 *)((struct class_1467201e8 *)this))->ctor();
    this->vt = ((struct class_146720858_vtbl *)((void *)&g_146720858));
    this->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1c_32 = 0;
    }
    return this;
}
