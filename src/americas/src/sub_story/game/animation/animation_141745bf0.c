#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"

int8_t sub_141745bf0(struct s_141745bf0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x34_32 != 0), 0)) {
            return 1;
        }
        return a1->f0x44_32 != 0;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        if (__builtin_expect(!!((~*(uint32_u *)(*(uint64_u *)(v2 + v4) + 72) & 0x3fffff) == 0), 1)) {
            return 1;
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    if (a1->f0x34_32 != 0) {
        return 1;
    }
    return a1->f0x44_32 != 0;
}
