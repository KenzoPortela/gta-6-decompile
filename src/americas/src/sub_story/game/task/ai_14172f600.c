#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172f600.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int32_t sub_14172f600(struct s_14172f600_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = sub_14172f660(v2, v1);
    v4 = a1->f0x14_32;
    if (__builtin_expect(!!(((v4 == 0) | ((uint32_t)v3 >= v2)) == 0), 0)) {
        return sub_1401eaba0(a1, v1 + (uint64_t)(uint32_t)v3 * 72);
    }
    return v4;
}

int32_t sub_14172f660(uint32_t a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if (a1 == 0) {
        return (uint32_t)(((uint64_t)a2 - (uint64_t)a2) >> 3) * 0x38e38e39;
    }
    v1 = a1;
    v2 = a2 + v1 * 72;
    v3 = a2;
    v4 = (v1 << 3) + (v1 << 6);
    do {
        if (*(uint32_u *)(v3 + 52) <= 1) {
            return (uint32_t)(((uint64_t)v3 - (uint64_t)a2) >> 3) * 0x38e38e39;
        }
        v3 = v3 + 72;
        v4 = v4 - 72;
    } while (v4 != 0);
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 3) * 0x38e38e39;
}
