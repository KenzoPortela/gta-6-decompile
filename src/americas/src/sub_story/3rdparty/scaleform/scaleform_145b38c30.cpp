#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_143e321b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e321f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b38c30(uint64_t a1, struct class_146559560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559560 *)(a2))->ctor(); return;
}

struct class_146559560 *class_146559560::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179540;
    this->vt = ((struct class_146559560_vtbl *)((void *)&g_146559560));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x28_32 = 0;
    }
    return this;
}
