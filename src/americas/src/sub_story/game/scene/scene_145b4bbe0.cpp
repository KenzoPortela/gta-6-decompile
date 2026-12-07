#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142cebc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b4bbe0(uint64_t a1, struct class_146357160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146357160 *)(a2))->ctor(); return;
}

struct class_146357160 *class_146357160::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146357160_vtbl *)((void *)&g_146357160));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
        this->f0x30_32 = 0;
    }
    return this;
}
