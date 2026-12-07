#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f6e80.h"

void sub_1417f6e80(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_1417f6e80_32 *v3;
    uint32_t v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint64_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v1 == a1), 0)) {
        return;
    }
    for (;;) {
        v3 = *(ptr_u *)(a2 + ((uint64_t)(uint32_t)v1 << 4) + 8);
        if (*(uint32_u *)(v3->f0x18_64 + 8) == a3) break;
        for (;;) {
            v4 = (uint32_t)v1 + 1;
            if (v4 >= a1) {
                if (v4 == a1) {
                    return;
                }
                v1 = v4;
            } else {
                if (*(uint64_u *)(a2 + ((uint64_t)v4 << 4)) != 0) break;
                v1 = v4;
            }
        }
        v1 = v4;
    }
    v3->f0xb8_8 = v3->f0xb8_8 | 0x10;
    return;
}
