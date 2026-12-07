#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143e20c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/stats/stats_14209e230.h"
#include "americas/src/sub_story/game/stats/stats_14209e590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e20c70(struct s_143e20c70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    int64_t v3, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17;
    void *v4, *v13;
    struct s_143e20c70_32 *v8;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a1 + 8;
    v5 = (a3 + 7) & 0xfffffffffffffff8;
    v6 = (-a4 & (a4 + v3 + 39)) - v3;
    v7 = (v5 + v6 + 1023) & 0xfffffffffffffc00;
    sub_140004b40(v4);
    if (!(v7 < 0xf801)) {
        v10 = (v7 + 0xffff) & 0xffffffffffff0000;
        v8 = (struct s_143e20c70_32 *)sub_14209e230(v10);
        if (v8 == NULL) {
            v9 = 0;
            sub_144d9dab0(v4);
            return v9;
        }
        sub_143e20dd0(v8, v10);
        v11 = atomic_add64((uint64_t)&a1->f0x460_64, v10);
        v12 = atomic_add64((uint64_t)&a1->f0x490_64, 1);
    } else {
        v8 = (struct s_143e20c70_32 *)sub_143e20e10(a1, v7);
        if (v8 == NULL) {
            v9 = 0;
            sub_144d9dab0(v4);
            return v9;
        }
    }
    memset(v8, 0, v7);
    v8->f0x8_64 = v2 == 0 ? v5 : v5 | 2;
    v8->f0x10_64 = (uint64_t)a1;
    v8->f0x18_64 = 0;
    v8->f0x20_64 = v6;
    v13 = (void *)v8 + v6;
    *(uint64_u *)(v13 - 8) = v6;
    *(ptr_u *)v13 = a2;
    v14 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
    v8->f0x0_64 = *(uint64_u *)v14;
    sub_1408481e0(a1->f0x0_64, v8, (void *)v8 + v7);
    sfence();
    *(ptr_u *)v14 = v8;
    v15 = atomic_add64((uint64_t)&a1->f0x440_64, v5);
    v16 = atomic_add64((uint64_t)&a1->f0x470_64, 1);
    v17 = atomic_add64((uint64_t)&a1->f0x4a0_64, v5);
    v9 = (uint64_t)v8 + v8->f0x20_64;
    sub_144d9dab0(v4);
    return v9;
}

void sub_143e20dd0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = ((uint64_t)a1 - *(uint64_u *)&g_1498c41b0) >> 16;
        v2 = (a2 + 0xffff) >> 16;
        do {
            v3 = ((uint64_t)((uint32_t)v1 >> 5) << 2) + (uint64_t)g_1498c41b8;
            *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void *sub_143e20e10(struct s_143e20e10_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v6, v7;
    struct s_143e20e10_32 *v5;

    v2 = a2 >> 10;
    v1 = (void *)a1 + 64;
    for (;;) {
        v3 = v2;
        do {
            v4 = (void *)sub_14209e590(a1, v1 + (v3 << 3), a2);
            if (v4 == NULL) goto continue_143e20e5e;
            return v4;
        continue_143e20e5e:
            v3 = v3 + 1;
        } while (v3 != 64);
        v5 = (struct s_143e20e10_32 *)sub_14209e230(0x10000);
        if (v5 == NULL) {
            return NULL;
        }
        sub_143e20dd0(v5, 0x10000);
        v5->f0x408_64 = 0xfc00;
        v5->f0x400_64 = a1->f0x238_64;
        a1->f0x238_64 = (uint64_t)&v5->f0x400_64;
        v5->f0x8_64 = 63;
        v5->f0x10_64 = (uint64_t)&v5->f0x20_8;
        v5->f0x20_8 = 0;
        v5->f0x18_8 = 0;
        *(v256_u *)((void *)v5 + 33) = v256(0x101010101010101, 0x101010101010101, 0x101010101010101, 0x101010101010101);
        *(v256_u *)((void *)v5 + 64) = v256(0x101010101010101, 0x101010101010101, 0x101010101010101, 0x101010101010101);
        v5->f0x0_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v5;
        v6 = atomic_add64((uint64_t)&a1->f0x460_64, 0x10000);
        v7 = atomic_add64((uint64_t)&a1->f0x480_64, 1);
    }
}
