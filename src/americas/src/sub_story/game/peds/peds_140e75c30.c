#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ed90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

int32_t sub_140e75c30(struct s_140e75c30_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0x1ffff;
    sub_145118560((void *)a1 + 32);
    a1->f0x8_64 = 3;
    *(uint128_t *)((void *)a1 + 96) = 0;
    sub_140e75c80(a1);
    return sub_140e75d10(a1);
}

void sub_140e75c80(struct s_140e75c80_0 *a1)
{
    a1->f0x2_8 = a1->f0x2_8 & 0xfb;
    sub_14020f260((void *)a1 + 112);
    sub_14014ed90((void *)a1 + 120);
    sub_140e75cc0((void *)a1 + 464); return;
}

void sub_140e75cc0(struct s_140e75cc0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0xb0_32 = 3;
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 48;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x28_64 = 8;
    a1->f0x0_64 = 8;
    return;
}

int32_t sub_140e75d10(struct s_140e75d10_0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3, v12, v14, v15;
    struct s_140e75d10_32 *v4;
    int64_t v8, v9;
    uint32_t v10, v11, v13;
    struct s_140e75d10_33 *v16, *v17;
    uint8_t v18;

    a1->f0x2_8 = a1->f0x2_8 & 0xfd;
    a1->f0x68_64 = 0;
    a1->f0x288_32 = 0x7fffffff;
    a1->f0x290_64 = 32;
    v1 = a1->f0x3a0_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x398_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                for (;;) {
                    sub_141900350((void *)v4 + 16);
                    v5 = a1->f0x3a0_32;
                    v4 = (struct s_140e75d10_32 *)v4->f0x230_64;
                    if (v4 == NULL) {
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x398_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                v9 = v8 + 1;
                                if (v8 >= v5) break;
                                v8 = v9;
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) {
                        v10 = v5;
                        goto break_b1;
                    }
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
                v10 = v1;
                break;
            }
        }
    } else {
        v10 = v1;
    }
break_b1:
    v11 = a1->f0x3a8_32;
    if (__builtin_expect(!!(((v11 != 0) & (v10 != 0)) != 1), 0)) {
        a1->f0x3a8_32 = 0;
        return v10;
    }
    v12 = 0;
    v13 = v11;
    for (;;) {
        v14 = a1->f0x398_64;
        v15 = v12 << 3;
        v16 = *(ptr_u *)(v14 + v15);
        if (v16 != NULL) {
            do {
                v17 = (struct s_140e75d10_33 *)v16->f0x230_64;
                sub_1419001f0((void *)v16 + 16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
                v13 = v13 - 1;
                v16 = v17;
            } while (v16 != NULL);
            v14 = a1->f0x398_64;
        }
        *(uint64_u *)(v14 + v15) = 0;
        v12 = v12 + 1;
        v18 = v12 < v10;
        if ((v18 & (v13 != 0)) == 0) {
            v10 = (v14 & 0xffffffffffffff00) | v18;
            break;
        }
    }
    a1->f0x3a8_32 = 0;
    return v10;
}
