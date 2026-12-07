#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143153cc0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143153cc0(struct s_143153cc0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0xf8_64;
    v2 = a1->f0xf4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0xf0_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0xf4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, a1->f0xf8_64, (uint64_t)v7 << 2);
        }
        v8 = a1->f0xf8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0xf8_64 = (uint64_t)v1;
        a1->f0xf0_32 = v6;
        v5 = a1->f0xf4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0xf4_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(v1 + (v5 << 2)) = a2;
    return;
}
