#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457fae60(struct s_1457fae60_0 *a1, uint32_t a2)
{
    uint32_t v1, v8;
    void *v2, *v5, *v6, *v10;
    uint64_t v3, v4, v7, v9, v11;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = (uint64_t)a2 << 4;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v8 = v1;
        } else {
            sub_1457faf10(a1, a2);
            v8 = a1->f0x4_32;
        }
        if (v8 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v9 = (uint64_t)v8 << 4;
        v10 = (void *)(a1->f0x8_64 + v9);
        v11 = ((uint64_t)a2 << 4) - v9;
        do {
            if (v10 != NULL) {
                *(uint128_u *)v10 = 0;
            }
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1457faf10(struct s_1457faf10_0 *a1, uint32_t a2)
{
    struct s_14257fb80_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_14257fb80_0 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_14257fb80_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_14257fb80(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 4) = 0;
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
