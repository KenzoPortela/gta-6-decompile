#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458241f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145824290.h"

struct class_1464035a0 *sub_1458241f0(void)
{
    struct class_1464035a0 *v1;

    v1 = (struct class_1464035a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1464035a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464035a0 *class_1464035a0::ctor()
{
    ((struct class_146403570 *)((struct class_146403570 *)this))->ctor();
    this->vt = ((struct class_1464035a0_vtbl *)((void *)&g_1464035a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_64 = 0x3f8000003f000000;
    return this;
}
