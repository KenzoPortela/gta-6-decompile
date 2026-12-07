#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5860.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420b5860(struct s_1420b5860_0 *a1, struct s_1420b5860_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    a1->f0x0_64 = a2->f0x0_64;
    if ((void *)a2 != a1) {
        a1->f0xc_32 = 0;
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 3;
            v2 = (void *)a2->f0x10_64;
            if (a1->f0x8_32 < v1) {
                v4 = a1->f0x10_64;
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    sub_144d9c130(v4);
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v5 = sub_144d9c140(8, v3);
                a1->f0x10_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x8_32 = v1;
            }
            memcpy(a1->f0x10_64, v2, v3);
            a1->f0xc_32 = v1;
        }
    }
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_8 = a2->f0x38_8;
    a1->f0x39_8 = a2->f0x39_8;
    return;
}
