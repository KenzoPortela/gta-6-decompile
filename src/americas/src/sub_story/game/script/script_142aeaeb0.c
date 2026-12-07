#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aeaeb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aeaeb0(uint64_t a1, struct s_142aeaeb0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8, v9;

    v1 = a2->f0xda_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xd0_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0xca_16 != 0) {
        v7 = a2->f0xc0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2->f0xba_16 != 0) {
        v8 = a2->f0xb0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a2->f0xaa_16 != 0) {
        v9 = a2->f0xa0_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
