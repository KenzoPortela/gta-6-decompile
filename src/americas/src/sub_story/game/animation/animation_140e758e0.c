#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445961b0.h"

void *sub_140e758e0(struct s_140e758e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if (__builtin_expect(!!(a2 > 4088), 0)) {
        return sub_1445961b0(a1, a2);
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        v2 = (void *)a1->f0x0_64;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = VCALL(v3, 10)(v3, 8184, 0);
        if (v4 == 0) {
            return NULL;
        }
        a1->f0x10_64 = v4;
        *(uint64_u *)v4 = a1->f0x10_64;
        v2 = (void *)(v4 + 8);
        v1 = 8176;
    }
    a1->f0x0_64 = (uint64_t)v2 + a2;
    a1->f0x8_64 = v1 - a2;
    return v2;
}
