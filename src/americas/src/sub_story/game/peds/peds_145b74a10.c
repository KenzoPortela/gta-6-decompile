#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b74a10.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_141d8cfc0.h"

void *sub_145b74a10(struct s_145b74a10_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_145b74a10_33 *v2;
    struct s_145b74a10_32 *v4;
    uint64_t local_20;

    local_20 = a2;
    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x3a0_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x398_64 + ((a2 % v1) << 3));
        for (;;) {
            if (v2 == NULL) {
                sub_141d8cfc0((void *)a1 + 920, &local_20);
                v3 = a1->f0x3a0_32;
                break;
            }
            if (v2->f0x0_64 == a2) {
                v3 = v1;
                break;
            }
            v2 = (struct s_145b74a10_33 *)v2->f0x230_64;
        }
    } else {
        sub_141d8cfc0((void *)a1 + 920, &local_20);
        v3 = a1->f0x3a0_32;
    }
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)(a1->f0x398_64 + ((a2 % v3) << 3));
    for (;;) {
        if (v4 == NULL) {
            return NULL;
        }
        if (v4->f0x0_64 == a2) {
            return (void *)v4 + 16;
        }
        v4 = (struct s_145b74a10_32 *)v4->f0x230_64;
    }
}
