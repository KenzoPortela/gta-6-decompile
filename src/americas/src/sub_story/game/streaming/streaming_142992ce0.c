#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142992ce0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142992ce0(struct s_142992ce0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8, v9;
    struct s_142992ce0_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b12;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 * 112;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint16_u *)(v7 + 98) != 0) {
                v8 = *(uint64_u *)(v7 + 88);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (*(uint16_u *)(v7 + 82) == 0) goto continue_b9;
            v9 = *(uint64_u *)(v7 + 72);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b9:
            v6 = v6 + 112;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b12:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
