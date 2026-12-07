#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"

int32_t sub_14050c330(struct s_14050c330_0 *a1, struct s_14050c330_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v5;
    int32_t v2, v6;
    uint32_t v4;

    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_14050c330(v1, a2, a3);
        if (a3 != 0) {
            v2 = a2->f0xd0_32;
            a2->f0xd0_32 = v2 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v2 << 2) + 16) = 0xc5a04dc4;
            v3 = (int32_t)a2->f0xd0_32;
            a2->f0x0_64 = (uint64_t)a2 + 16;
            a2->f0x8_64 = v3;
        }
    }
    v4 = a1->f0x134_32;
    if (v4 == 0) {
        v5 = v4;
    } else {
        v6 = a2->f0xd0_32;
        a2->f0xd0_32 = v6 + 1;
        *(uint32_u *)((void *)a2 + ((int64_t)v6 << 2) + 16) = v4;
        v5 = (int32_t)a2->f0xd0_32;
        a2->f0x0_64 = (uint64_t)a2 + 16;
        a2->f0x8_64 = v5;
    }
    return v5;
}
