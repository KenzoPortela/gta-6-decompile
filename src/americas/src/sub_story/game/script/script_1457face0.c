#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457face0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457face0(struct s_1457face0_0 *a1, uint32_t a2)
{
    struct s_14257fb80_1 *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v7, v9, v12, v14, v15;
    struct s_14257fb80_0 *v5;
    void *v8, *v10, *v11, *v13;

    v1 = (struct s_14257fb80_1 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_14257fb80_1 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)v1 + 16;
        v6 = v3;
        v7 = v4;
        do {
            v8 = (void *)v5 - 16;
            if ((uint64_t)v5 != 16) {
                *(uint128_u *)v8 = 0;
                sub_14257fb80(v8, v6);
                *(uint128_u *)v5 = 0;
                sub_14257fb80(v5, (void *)v6 + 16);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v9 = 0;
        do {
            v10 = (void *)v3 + v9;
            *(uint32_u *)(v10 + 20) = 0;
            v11 = v10 + 24;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 16) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v10 + 4) = 0;
            v13 = v10 + 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v13 = 0;
            v9 = v9 + 32;
        } while (v4 != v9);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
