#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404d7bc0.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/network_1452d2390.h"

struct s_1452d2390_0 *sub_1404d7bc0(struct s_1404d7bc0_0 *a1, struct s_1452d2390_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1452d2330_0 *v3, *v5, *v7, *v8;
    uint64_t v6, v9, v10, v11;
    struct s_1452d2390_0 *v12;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        local_48 = (uint64_t)a2;
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1452d2330_0 *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (struct s_1452d2330_0 *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v7 = v3;
            v8 = v5;
            v9 = v6;
            do {
                if (v7 != NULL) {
                    sub_1452d2390(v7, v8);
                }
                v7 = (void *)v7 + 24;
                v8 = (void *)v8 + 24;
                v9 = v9 - 24;
            } while (v9 != 0);
            do {
                sub_1452d2330(v5);
                v5 = (void *)v5 + 24;
                v6 = v6 - 24;
            } while (v6 != 0);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v11 = a1->f0x4_32;
    } else {
        v11 = v1;
        v3 = (struct s_1452d2330_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v11 + 1;
    v12 = (void *)v3 + (uint64_t)(uint32_t)v11 * 24;
    if (v3 != NULL) {
        sub_1452d2390(v12, a2);
    }
    return v12;
}
