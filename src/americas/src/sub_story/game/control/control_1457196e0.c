#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457196e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"

void *sub_1457196e0(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1457196e0_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return NULL;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        if ((v5->f0xd0_32 & 0x7ff) == 212) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return NULL;
        }
    }
    return (void *)v5;
}
