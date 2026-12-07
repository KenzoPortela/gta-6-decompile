#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f1d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140435bf0.h"

int8_t sub_1435f1d30(struct s_1435f1d30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7;
    struct s_1435f1d30_32 *v3;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 + (uint64_t)v1 * 80 + 8;
    v3 = (void *)a1 + 8;
    do {
        if (v3->f0x18_32 != a2) goto continue_1435f1d78;
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_1435f1d78;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 * 176;
        v7 = 0;
        do {
            if (*(uint32_u *)(v5 + v7 + 120) == a3) {
                return 1;
            }
            v7 = v7 + 176;
        } while (v6 != v7);
    continue_1435f1d78:
        v3 = (void *)v3 + 80;
    } while ((uint64_t)v3 != v2);
    return 0;
}
