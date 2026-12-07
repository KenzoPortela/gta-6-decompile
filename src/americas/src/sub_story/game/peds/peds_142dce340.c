#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce340.h"

uint64_t sub_142dce340(struct s_142dce340_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x79_8 = 1;
        return v1;
    }
    a1->f0x79_8 = 0;
    a1->f0x14_32 = v1;
    a1->f0x10_32 = 0;
    v2 = (int64_t)v1 << 2;
    v3 = 0;
    do {
        if (*(uint32_u *)((void *)a1 + v3 + 80) > 9) {
            a1->f0x10_32 = 1;
            break;
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    return v2;
}
