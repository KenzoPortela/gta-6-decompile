#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e9e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

uint64_t sub_1456e9e70(struct s_1456e9e70_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v6;
    void *v2, *v4;
    struct s_1456e9e70_32 *v3;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a2 & a1->f0x8_64;
    v2 = (void *)a1 + v1 * 24;
    v3 = v2 + 16;
    if (__builtin_expect(!!(v3->f0x0_64 == -2 || *(uint64_u *)(v2 + 24) != v1), 1)) {
        return 0xffffffffffffffff;
    }
    v4 = (void *)a1 + 16;
    v5 = v1;
    v6 = v1;
    for (;;) {
        if (v5 == v1 && *(uint32_u *)(v3->f0x10_64 + 16) == (uint32_t)a2) {
            return v6;
        }
        v6 = v3->f0x0_64;
        if (v6 == -1) break;
        v3 = v4 + v6 * 24;
        v5 = *(uint64_u *)((void *)v3 + 8);
    }
    return 0xffffffffffffffff;
}
