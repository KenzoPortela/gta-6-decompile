#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"

void *sub_14011d5b0(struct s_14011d5b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 40) == a2) {
                return v2;
            }
            v2 = v2 + 88;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v2 = (void *)a1->f0x28_64;
        v5 = v4;
        do {
            if (*(uint32_u *)(v2 + 40) == a2) {
                return v2;
            }
            v2 = v2 + 88;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return NULL;
}
