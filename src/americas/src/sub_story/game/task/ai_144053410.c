#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053410.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144053410(struct s_144053410_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7, v8, v9;
    struct s_144053410_32 *v5;

    v1 = a1->f0x50_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x48_64 + v2);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0xa_16 != 0) {
                v6 = v5->f0x0_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v4 = a1->f0x50_16;
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (a1->f0x52_16 != 0) {
        v7 = a1->f0x48_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v8 = a1->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
