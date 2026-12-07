#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cc0aa0(struct s_141cc0aa0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v6, *v7;
    uint64_t v4, v5, v8, v9;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2 + 66;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 9;
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint16_u *)(v6 - 18) = 0;
            *(uint128_u *)(v6 - 58) = 0;
            *(uint64_u *)(v6 - 45) = 0;
            *(uint16_u *)(v6 - 37) = 1;
            *(uint8_t *)(v6 - 35) = 0;
            v7 = v6 - 10;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 - 2) = 0;
            if (*(uint16_u *)(v6 - 16) == 0) goto continue_b7;
            v9 = *(uint64_u *)(v6 - 26);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b7:
            v5 = v5 + 72;
        } while (v4 != v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
