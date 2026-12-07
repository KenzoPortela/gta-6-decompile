#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b34240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3850.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b342d0.h"

void sub_145b34240(uint64_t a1, struct class_146691a98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691a98 *)(a2))->ctor(); return;
}

struct class_146691a98 *class_146691a98::ctor()
{
    ((struct class_146691a88 *)((struct class_146691a88 *)this))->ctor();
    this->vt = ((struct class_146691a98_vtbl *)((void *)&g_146691a98));
    this->f0x78_32 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x7c_64 = 0;
        this->f0x84_32 = 0;
    }
    return this;
}
