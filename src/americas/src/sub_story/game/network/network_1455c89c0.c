#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c89c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_1455c89c0(struct s_1455c89c0_0 *a1)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        a1->f0x70_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)a1->f0x40_64;
    v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + v5) & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            *(uint16_u *)(v3 + ((uint64_t)v6 << 1)) = 0xffff;
        }
        v5 = v5 + 12;
    } while (v4 != v5);
    a1->f0x70_8 = 0;
    return;
}
