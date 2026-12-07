#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e9360.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"

void sub_1456e9360(struct s_1456e9360_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1456e9360_32 *v5;
    uint8_t local_108[264];

    a1->f0xa86_8 = (a1->f0xa86_8 & 0xef) | (a2 << 4);
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000), 1)) {
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        if ((v5->f0xd0_32 & 0x7ff) == 139) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if (v3 == 0) {
            return;
        }
    }
    v5->f0xa9a_8 = (v5->f0xa9a_8 & 0xfd) | (a2 << 1);
    return;
}
