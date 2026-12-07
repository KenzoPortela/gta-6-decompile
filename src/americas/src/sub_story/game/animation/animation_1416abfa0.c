#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1416abfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416abfa0(struct s_1416abfa0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_1416abfa0_32 *v4;
    struct s_1416abfa0_33 *v5, *v6;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_1416abfa0_32 *)a1->f0x18_64;
            v5 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (((v4 == NULL) | (v5 == NULL)) != 0) goto continue_b8;
            for (;;) {
                v6 = (struct s_1416abfa0_33 *)v5->f0x10_64;
                if (v4 != NULL) {
                    v5->f0x0_64 = v4->f0x10_64;
                    v4->f0x10_64 = (uint64_t)v5;
                    v4->f0x8_32 = v4->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v5 = v6;
                v4 = (struct s_1416abfa0_32 *)a1->f0x18_64;
            }
            v3 = a1->f0x8_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
