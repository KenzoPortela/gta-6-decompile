#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069c9f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b020.h"

void sub_14069c9f0(struct s_14069c9f0_0 *a1, void *a2, uint64_t a3, struct s_14069c9f0_3 *a4)
{
    uint64_t v1, v2, v4, v5, v8, v11, v14, v15, v18;
    uint32_t v3, v9, v13;
    void *v6, *v7, *v10, *v12, *v16, *v17;

    v1 = (uint32_t)a3;
    v2 = v1 << 3;
    if (a1->f0x70_32 < (uint32_t)a3) {
        a1->f0x74_32 = 0;
        sub_14256fa00((void *)a1 + 112, (uint32_t)a3);
        memcpy(a1->f0x78_64, a2, v2);
        a3 = v1;
    } else {
        v3 = a1->f0x74_32;
        if (v3 >= (uint32_t)a3) {
            if ((uint32_t)a3 != 0) {
                memcpy(a1->f0x78_64, a2, v2);
                a3 = v1;
            }
        } else {
            if (v3 != 0) {
                memcpy(a1->f0x78_64, a2, (uint64_t)v3 << 3);
                v4 = a1->f0x74_32;
                a3 = v1;
            } else {
                v4 = 0;
            }
            v5 = v4 << 3;
            v6 = (void *)(v5 + a1->f0x78_64);
            v7 = a2 + v5;
            v8 = v1 - v4;
            if (v8 != 1) {
                if (v8 != 2) {
                    memcpy(v6, v7, v8 << 3);
                    a3 = (uint32_t)a3;
                } else {
                    *(uint128_u *)v6 = *(uint128_u *)v7;
                }
            } else {
                *(uint64_u *)v6 = *(uint64_u *)v7;
            }
        }
    }
    a1->f0x74_32 = a3;
    v9 = a4->f0x8_32;
    v10 = (void *)a4->f0x0_64;
    v11 = (uint64_t)v9 << 3;
    if (a1->f0x40_32 < v9) {
        a1->f0x44_32 = 0;
        sub_14256fa00((void *)a1 + 64, v9);
        v12 = (void *)a1->f0x48_64;
    } else {
        v13 = a1->f0x44_32;
        if (v13 < v9) {
            if (v13 != 0) {
                memcpy(a1->f0x48_64, v10, (uint64_t)v13 << 3);
                v14 = a1->f0x44_32;
            } else {
                v14 = 0;
            }
            v15 = v14 << 3;
            v16 = (void *)(v15 + a1->f0x48_64);
            v17 = v10 + v15;
            v18 = v9 - v14;
            if (v18 == 1) {
                *(uint64_u *)v16 = *(uint64_u *)v17;
                a1->f0x44_32 = v9;
                sub_14069cc20(a1); return;
            }
            if (v18 != 2) {
                memcpy(v16, v17, v18 << 3);
                a1->f0x44_32 = v9;
                sub_14069cc20(a1); return;
            }
            *(uint128_u *)v16 = *(uint128_u *)v17;
            a1->f0x44_32 = v9;
            sub_14069cc20(a1); return;
        }
        if (v9 == 0) {
            a1->f0x44_32 = v9;
            sub_14069cc20(a1); return;
        }
        v12 = (void *)a1->f0x48_64;
    }
    memcpy(v12, v10, v11);
    a1->f0x44_32 = v9;
    sub_14069cc20(a1); return;
}

void sub_14069cc20(struct s_14069cc20_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_30[12];

    sub_14536b020(a1->f0x74_32, a1->f0x78_64, local_30);
    if (*(uint32_u *)&local_30[8] != 0) {
        sub_14536b020(a1->f0x74_32, a1->f0x78_64, local_30);
        a1->f0x15_8 = *(uint8_t *)&local_30[8];
        sub_14536b020(a1->f0x74_32, a1->f0x78_64, local_30);
        v1 = *(uint32_u *)&local_30[8];
        if (v1 != 0) {
            v2 = *(ptr_u *)local_30;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_144ff2930(a1, *(uint64_u *)(v2 + v4), 1);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
