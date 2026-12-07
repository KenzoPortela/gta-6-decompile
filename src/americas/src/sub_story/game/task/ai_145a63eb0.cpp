#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63eb0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466975c0::vf4()
{
    uint64_t v1, v2;
    struct s_145a63eb0_32 *v3;
    uint32_t v4;

    if (__builtin_expect(!!(this->f0x18_16 == 0), 1)) {
        sub_145a63f10(this); return;
    }
    v1 = 8;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)(this->f0x10_64 + v1)));
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
        if (v2 >= this->f0x18_16) break;
    }
    sub_145a63f10(this); return;
}

void sub_145a63f10(struct s_145a63f10_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    return;
}
