#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142644440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142644440(uint64_t a1, struct s_142644440_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8;
    struct s_142644440_32 *v4, *v5;

    v1 = a2->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a2->f0x18_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_142644440_32 *)v4->f0x20_64;
                if (v4->f0x1a_16 == 0) goto continue_b6;
                v6 = v4->f0x10_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x20_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a2->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x18_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x20_32 = 0;
    if (a2->f0x12_16 != 0) {
        v8 = a2->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
