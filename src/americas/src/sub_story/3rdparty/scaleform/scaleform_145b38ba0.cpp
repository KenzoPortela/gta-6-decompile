#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_143e2f960.h"
#include "americas/src/sub_story/game/scene/scene_143e2f9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b38ba0(uint64_t a1, struct class_146559620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559620 *)(a2))->ctor(); return;
}

struct class_146559620 *class_146559620::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461794c0;
    this->vt = ((struct class_146559620_vtbl *)((void *)&g_146559620));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_32 = 0;
    }
    return this;
}
