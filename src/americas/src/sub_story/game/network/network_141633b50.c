#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633b50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_141633c20.h"

int32_t sub_141633b50(struct class_1463c0050 *a1)
{
    uint64_t rdi;
    int32_t v1, v3, v8;
    uint64_t v2, v4, v9, v10;
    struct s_141633b50_32 *v5;
    uint32_t v6, v7;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = *(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24);
        v6 = v5->f0xd0_32;
        if ((v6 & 0x7ff) == 355) {
            v7 = (rdi & 0xffffffffffffff00) | 1;
            if ((v6 & 0x1fc0000) == 0xc0000) {
                return v7;
            }
            if ((uint8_t)sub_141633c20(v5) == 0 || (v5->f0xd0_32 & 0x1fc0000) == 0x80000) break;
            return v7;
        }
        v8 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v8 < 1) continue;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)((void *)v5 + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v10;
                v3 = v3 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    }
    return 0;
}
