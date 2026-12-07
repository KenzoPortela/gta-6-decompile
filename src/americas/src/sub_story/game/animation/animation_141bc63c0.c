#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc63c0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/stats/stats_14209e9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc63c0(struct s_141bc63c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_141bc63c0_0 *v2;
    uint16_t v3, v8;
    void *v4, *v7;

    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        do {
            v7 = v4 + v6;
            v8 = *(uint16_u *)(v7 + 26);
            if (v8 != 0) {
                sub_14209e9b0(*(uint64_u *)(v7 + 16), v8);
            }
            v6 = v6 + 32;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b8:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
