#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143336d20(struct s_143336d20_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v9;
    struct s_143336d20_0 *v2;
    uint16_t v4;
    void *v5, *v8;

    v1 = (uint64_t)a2 * 48 + (uint64_t)a1;
    v2 = a1;
    do {
        if (v2->f0x2a_16 != 0) {
            v3 = v2->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = v2->f0x1a_16;
        if (v4 == 0) goto continue_b12;
        v5 = (void *)v2->f0x10_64;
        v6 = (uint64_t)((uint32_t)v4 << 3) * 3;
        v7 = 0;
        do {
            v8 = v5 + v7;
            if (*(uint16_u *)(v8 + 18) == 0) goto continue_b9;
            v9 = *(uint64_u *)(v8 + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b9:
            v7 = v7 + 24;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    continue_b12:
        v2 = (void *)v2 + 48;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
