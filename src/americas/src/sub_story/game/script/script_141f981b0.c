#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f981b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f981b0(struct s_141f981b0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8, v9;
    struct s_141f981b0_32 *v4, *v5;

    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0xb8_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141f981b0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0xc0_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xc0_32 = 0;
    if (__builtin_expect(!!(a1->f0x5a_16 != 0), 0)) {
        v7 = a1->f0x50_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x22_16 != 0) {
        v8 = a1->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x12_16 != 0) {
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
