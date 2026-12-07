#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1437e1330.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14205aeb0.h"
#include "americas/src/sub_story/game/script/script_1437e11d0.h"

void sub_1437e1330(struct s_1437e1330_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x4c_32;
    v2 = (void *)a1->f0x50_64;
    v3 = v1 - 1;
    do {
        if ((int32_t)v3 < 0) {
            return;
        }
        v4 = v2 + (uint64_t)((uint32_t)v3 & 0x7fffffff) * 44;
        v3 = v3 - 1;
    } while (*(uint32_u *)v4 != a2);
    v5 = v4 + 44;
    memmove(v4, v5, v2 + v1 * 44 - (uint64_t)v5);
    a1->f0x4c_32 = a1->f0x4c_32 - 1;
    sub_14205aeb0(a1); return;
}
