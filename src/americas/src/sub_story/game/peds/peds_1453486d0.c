#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142d6cee0.h"

void *sub_1453486d0(struct s_1453486d0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5, v7;
    uint32_t v6;

    if (__builtin_expect(!!(a1->f0x548c_32 != 1), 1)) {
        v1 = NULL;
    } else {
        v2 = a1->f0x5410_32;
        if (v2 <= 0) {
            return NULL;
        }
        v3 = (void *)a1 + 16;
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        for (;;) {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v1 = v3 + (uint64_t)v6 * 96;
            v7 = sub_142d6d1e0(*(uint32_u *)(v1 + 64), a2);
            if ((uint32_t)v7 == 0) break;
            if ((v7 >> 31) & 1) {
                v5 = v6 - 1;
            } else {
                v4 = v6 + 1;
            }
            if ((int32_t)v4 > (int32_t)v5) {
                return NULL;
            }
        }
    }
    return v1;
}
