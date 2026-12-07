#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff990.h"
#include "americas/src/sub_story/game/network/network_1407d81a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eff990(struct s_145eff990_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    struct s_145eff990_32 *v4, *v5;
    struct s_145eff990_33 *v6;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145eff990_32 *)v4->f0x30_64;
                    v6 = (struct s_145eff990_33 *)a1->f0x18_64;
                    if (v6 == NULL) goto continue_b9;
                    v7 = v4->f0x8_64;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                    v4->f0x8_64 = 0;
                    v4->f0x10_32 = 0;
                    v4->f0x0_64 = v6->f0x10_64;
                    v6->f0x10_64 = (uint64_t)v4;
                    v6->f0x8_32 = v6->f0x8_32 - 1;
                continue_b9:
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v8 = a1->f0x0_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
