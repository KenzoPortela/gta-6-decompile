#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_143064f90(struct s_143064f90_0 *a1, struct s_143064f90_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    int32_t v3;
    void *v6;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 0)) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 > 2) {
        return;
    }
    if (v3 >= 1) {
        v4 = (uint64_t)(uint32_t)v3 << 4;
        v5 = 0;
        do {
            v6 = (void *)a1 + v5;
            if (*(uint64_u *)(v6 + 16) == v2 && *(uint64_u *)(v6 + 8) == v1) {
                return;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    a1->f0x4_32 = v3 + 1;
    *(uint128_u *)((void *)a1 + ((uint64_t)(uint32_t)v3 << 4) + 8) = *(uint128_u *)a2;
    return;
}
