#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e508f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e508f0(struct s_143e508f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_143e508f0_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    v1 = (uint64_t)a2 * 368 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x162_16;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x158_64;
        v5 = (uint64_t)v3 * 216;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint16_u *)(v7 + 210) == 0) goto continue_b6;
            v8 = *(uint64_u *)(v7 + 200);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b6:
            v6 = v6 + 216;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b9:
        v2 = (void *)v2 + 368;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
