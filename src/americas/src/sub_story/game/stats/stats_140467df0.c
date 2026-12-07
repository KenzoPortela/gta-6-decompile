#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"

int32_t sub_140467df0(struct s_140468000_0 *a1, void *a2, struct s_140467df0_2 *a3)
{
    uint64_t v1, v2;
    struct s_140467f20_0 *v3;
    struct class_14633d7c0 *v4, *v5;
    uint32_t v6, v7, v8, v9, v11, v12;
    struct class_14633d7c0 *v10;
    uint8_t local_50[32];

    v1 = strlen(a2);
    sub_140467f00(local_50);
    if ((uint8_t)sub_140468000(a1, local_50) != 0) {
        v2 = *(uint64_u *)strncmp;
        do {
            if (*(uint32_u *)&local_50[20] != (uint32_t)v1) continue;
            v3 = *(ptr_u *)local_50;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a2, sub_140467f20(v3, *(uint32_u *)&local_50[16]), v1)   != 0) continue;
            if (a3->f0x0_64 != (uint64_t)v3) {
                v4 = *(ptr_u *)&local_50[8];
                v5 = (struct class_14633d7c0 *)a3->f0x8_64;
                if (v5 != NULL) {
                    v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                    if (v6 == 1) {
                        v5->vt->vf1(v5);
                        v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                        if (v7 == 1) {
                            v5->vt->vf2(v5);
                        }
                    }
                }
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = (uint64_t)v4;
                if (v4 != NULL) {
                    v8 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                }
            }
            *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)&local_50[16];
            v9 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            goto L_b12;
        } while ((uint8_t)sub_140467f40(local_50, local_50) != 0);
    }
    v9 = 0;
L_b12:
    v10 = *(ptr_u *)&local_50[8];
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            v10->vt->vf1(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                v10->vt->vf2(v10);
            }
        }
    }
    return v9;
}
