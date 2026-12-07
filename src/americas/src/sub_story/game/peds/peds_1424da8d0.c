#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424da8d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

int32_t sub_1424da8d0(struct s_1424da8d0_0 *a1)
{
    struct s_1424da8d0_32 *v1;
    struct s_1424da8d0_33 *v2;
    int32_t v3;
    uint32_t v4;

    v1 = (struct s_1424da8d0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1424da8d0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x41_8 == 1), 0)) {
        return a1->f0x44_32;
    }
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!(v3 < 1), 0)) {
        v4 = v2->f0x74_32;
    } else {
        v4 = v3;
    }
    return v4 - 1;
}
