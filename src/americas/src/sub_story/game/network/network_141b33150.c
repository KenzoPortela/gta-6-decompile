#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b33150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b33150(struct s_141b33150_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12, v13;
    struct s_141b33150_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    if (a2 == 0) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 * 80 + (uint64_t)a1;
    v2 = a1;
    for (;;) {
        v3 = v2->f0x4a_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x40_64;
            v5 = (uint64_t)v3 * 56;
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (*(uint16_u *)(v7 + 50) != 0) {
                    v8 = *(uint64_u *)(v7 + 40);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                if (*(uint16_u *)(v7 + 34) != 0) {
                    v9 = *(uint64_u *)(v7 + 24);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (*(uint16_u *)(v7 + 18) == 0) goto continue_b9;
                v10 = *(uint64_u *)(v7 + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b9:
                v6 = v6 + 56;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        if (v2->f0x3a_16 != 0) {
            v11 = v2->f0x30_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        if (__builtin_expect(!!(v2->f0x2a_16 != 0), 0)) {
            v12 = v2->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        if (__builtin_expect(!!(v2->f0x1a_16 != 0), 0)) {
            v13 = v2->f0x10_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        v2 = (void *)v2 + 80;
        if ((uint64_t)v2 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
