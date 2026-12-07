#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14507f7a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14507f7a0(struct s_14507f7a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    struct s_14507f7a0_32 *v4, *v6;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = v4->f0x38_64;
                    v6 = (struct s_14507f7a0_32 *)v4->f0x40_64;
                    v4->f0x34_32 = 0;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                    v4->f0x30_32 = 0;
                    v4->f0x38_64 = 0;
                    sub_1401bd0a0((void *)v4 + 24);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 72);
                    v4 = v6;
                } while (v4 != NULL);
                v3 = a1->f0x20_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    return;
}
