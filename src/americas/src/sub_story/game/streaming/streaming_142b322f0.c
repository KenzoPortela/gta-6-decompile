#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b322f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_142059100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b322f0(struct s_142b322f0_0 *a1, struct s_142b322f0_1 *a2, int32_t a3)
{
    uint16_t v1;
    struct s_142b322f0_32 *v2, *v4;
    uint64_t v3, v5, v9, v10, v14, v15, v16, v17;
    void *v6;
    int32_t v7;
    uint32_t v8;
    struct s_142b322f0_34 *v11, *v13;
    struct s_142b322f0_33 *v12;

    if (a1 == NULL) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (struct s_142b322f0_32 *)a1->f0x28_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_142b322f0_32 *)(v7 < a3 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != (uint32_t)a3) {
        *(uint128_u *)a2 = 0;
        return;
    }
    *(uint128_u *)a2 = 0;
    v8 = v4->f0x14_32;
    if (v8 == 0) {
        v9 = 0;
        v10 = 0;
        v11 = NULL;
    } else {
        v12 = (struct s_142b322f0_33 *)v4->f0x18_64;
        v11 = (struct s_142b322f0_34 *)sub_144d9c140(4, 4);
        v11->f0x0_32 = v12->f0x0_32;
        if (v8 != 1) {
            v13 = (struct s_142b322f0_34 *)sub_144d9c140(4, 8);
            v13->f0x0_32 = v11->f0x0_32;
            sub_144d9c130(v11);
            v13->f0x4_32 = v12->f0x40_32;
            if (v8 != 2) {
                v14 = (uint64_t)v8 << 6;
                v10 = 2;
                v9 = 2;
                v15 = 8;
                v16 = 128;
                do {
                    if (v9 != (uint32_t)v10) {
                        v11 = v13;
                    } else {
                        v10 = ((uint32_t)v9 >> 1) + (uint32_t)v9;
                        v11 = (struct s_142b322f0_34 *)sub_144d9c140(4, v10 << 2);
                        if ((uint32_t)v9 != 0) {
                            if ((uint32_t)v9 != 1) {
                                memcpy(v11, v13, v15);
                            } else {
                                v11->f0x0_32 = v13->f0x0_32;
                            }
                        }
                        sub_144d9c130(v13);
                        v13 = v11;
                    }
                    v9 = v9 + 1;
                    v17 = v16 + 64;
                    *(uint32_u *)((void *)v11 + v15) = *(uint32_u *)((void *)v12 + v16);
                    v15 = v15 + 4;
                    v16 = v17;
                } while (v14 != v16);
            } else {
                v9 = 2;
                v10 = 2;
                v11 = v13;
            }
        } else {
            v9 = 1;
            v10 = 1;
        }
    }
    a2->f0x4_32 = v9;
    a2->f0x0_32 = v10;
    a2->f0x8_64 = (uint64_t)v11;
    return;
}
