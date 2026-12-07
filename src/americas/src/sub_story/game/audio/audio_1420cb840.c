#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cb840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"

void sub_1420cb840(struct s_1420cb840_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v10, *v12, *v14;
    uint64_t v3, v4, v7, v9, v11, v13, v15;

    v1 = a1->f0x2b4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2b8_64;
        v3 = (uint64_t)v1 * 88;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 76) = 0;
            v6 = v5 + 80;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 60) = 0;
            v8 = v5 + 64;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 56) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 44) = 0;
            v10 = v5 + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 40) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v5 + 28) = 0;
            v12 = v5 + 32;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v14 = v5 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v4 = v4 + 88;
            if (v3 == v4) break;
        }
    }
    a1->f0x2b4_32 = 0;
    sub_144eb7840((void *)a1 + 16);
    *(uint128_t *)((void *)a1 + 2176) = 0;
    return;
}
