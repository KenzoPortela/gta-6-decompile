#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba38f0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"

void sub_140ba38f0(struct s_140ba38f0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint64_u *)(v2 + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v4 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3));
    for (;;) {
        VCALL(v4, 1)(v4, a1, 1);
        for (;;) {
            v5 = (uint32_t)v3 + 1;
            if (v5 >= v1) {
                if (v5 == v1) {
                    return;
                }
                v3 = v5;
            } else {
                v4 = *(ptr_u *)(v2 + ((uint64_t)v5 << 3));
                if (v4 != NULL) break;
                v3 = v5;
            }
        }
        v3 = v5;
    }
}
