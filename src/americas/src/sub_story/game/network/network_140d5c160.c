#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5c160.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void *sub_140d5c160(struct s_140d5c160_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = (uint64_t)v1 * 304;
    v3 = (void *)a1 + 144;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)((void *)a1 + v4 + 416) + 4) == a2) {
            v5 = v3 + v4;
            break;
        }
        v4 = v4 + 304;
        if (v2 == v4) {
            v5 = NULL;
            break;
        }
    }
    return v5;
}
