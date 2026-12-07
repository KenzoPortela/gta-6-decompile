#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b40ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141a95fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5c20.h"

void sub_145b40ad0(uint64_t a1, struct class_1465d0ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0ee0 *)(a2))->ctor(); return;
}

struct class_1465d0ee0 *class_1465d0ee0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d0ee0_vtbl *)((void *)&g_1465d0ee0));
    this->f0x10_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
