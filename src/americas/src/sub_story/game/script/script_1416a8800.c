#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416a8800(struct s_1416a8800_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v9, v10, v11;
    uint16_t v2;
    void *v3, *v6;

    if (a1->f0xb2_16 != 0) {
        v1 = a1->f0xa8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x52_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = (uint32_t)v2 << 5;
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (*(uint16_u *)(v6 + 10) == 0) goto continue_b8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 32;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a1->f0x42_16 != 0), 0)) {
        v8 = a1->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (__builtin_expect(!!(a1->f0x32_16 != 0), 0)) {
        v9 = a1->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(a1->f0x22_16 != 0), 0)) {
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x12_16 != 0) {
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}
