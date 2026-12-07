#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31d00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void sub_142b31d00(struct s_142b31d00_0 *a1, struct s_142b31d00_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v9, *v14;
    uint32_t v2;
    uint64_t v3, v6, v7, v12, v13;
    uint16_t v5;
    struct s_142b31d00_32 *v8, *v11, *v15;
    struct s_142b31d00_33 *v10;

    if (a1 == NULL) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (uint32_t)sub_1456b3cf0(a1->f0x20_32, v1, a3);
    if (v2 == -1) {
        *(uint128_u *)a2 = 0;
        return;
    }
    *(uint128_u *)a2 = 0;
    v3 = ((v2 & 0xf) << 6) + ((uint64_t)v1 + (uint64_t)(v2 >> 4) * 1040);
    v4 = (void *)(v3 + 48);
    v5 = *(uint16_u *)v4;
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
        v8 = NULL;
    } else {
        v8 = (struct s_142b31d00_32 *)sub_144d9c140(4, (uint64_t)v5 << 2);
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v5;
        if (*(uint16_u *)v4 == 0) {
            v6 = 0;
            v7 = v5;
        } else {
            v9 = (void *)(v3 + 40);
            v8->f0x0_32 = *(uint32_u *)*(uint64_u *)v9;
            if (*(uint16_u *)v4 < 2) {
                v6 = 1;
                v7 = v5;
            } else {
                v10 = *(ptr_u *)v9;
                if (v5 != 1) {
                    v7 = v5;
                } else {
                    v11 = (struct s_142b31d00_32 *)sub_144d9c140(4, 8);
                    v11->f0x0_32 = v8->f0x0_32;
                    sub_144d9c130(v8);
                    v8 = v11;
                    v7 = 2;
                }
                v8->f0x4_32 = v10->f0x28_32;
                if (*(uint16_u *)v4 < 3) {
                    v6 = 2;
                } else {
                    v6 = 2;
                    v12 = 8;
                    v13 = 20;
                    do {
                        v14 = *(ptr_u *)v9;
                        if (v6 == (uint32_t)v7) {
                            v7 = ((uint32_t)v6 >> 1) + (uint32_t)v6;
                            v15 = (struct s_142b31d00_32 *)sub_144d9c140(4, v7 << 2);
                            memcpy(v15, v8, v12);
                            sub_144d9c130(v8);
                            v8 = v15;
                        }
                        v6 = v6 + 1;
                        *(uint32_u *)((void *)v8 + v12) = *(uint32_u *)(v14 + (v13 << 2));
                        v12 = v12 + 4;
                        v13 = v13 + 10;
                    } while (v6 < *(uint16_u *)v4);
                }
            }
        }
    }
    a2->f0x4_32 = v6;
    a2->f0x0_32 = v7;
    a2->f0x8_64 = (uint64_t)v8;
    return;
}
