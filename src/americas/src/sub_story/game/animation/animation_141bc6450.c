#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc6450.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc6450(struct s_141bc6450_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v9;
    struct s_141bc6450_0 *v2;
    uint16_t v3, v4;
    void *v5, *v8;

    v1 = (uint64_t)a2 * 56 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x32_16;
        if (v3 != 0) {
            sub_143e25d10(v2->f0x28_64, v3);
        }
        v4 = v2->f0x1a_16;
        if (v4 == 0) goto continue_b11;
        v5 = (void *)v2->f0x10_64;
        v6 = (uint32_t)v4 << 5;
        v7 = 0;
        do {
            v8 = v5 + v7;
            if (*(uint16_u *)(v8 + 26) == 0) goto continue_b8;
            v9 = *(uint64_u *)(v8 + 16);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b8:
            v7 = v7 + 32;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    continue_b11:
        v2 = (void *)v2 + 56;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
