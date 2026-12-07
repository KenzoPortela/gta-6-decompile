#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4ce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_143e2f8e0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b4ce80(uint64_t a1, struct class_146559640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559640 *)(a2))->ctor(); return;
}

struct class_146559640 *class_146559640::ctor()
{
    this->vt = ((struct class_146559640_vtbl *)((void *)&g_146559640));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    this->f0x18_64 = 0x3f0000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    return this;
}
