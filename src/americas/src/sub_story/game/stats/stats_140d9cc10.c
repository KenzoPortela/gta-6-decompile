#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9cc10.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct s_140d9cc10_0 *sub_140d9cc10(struct s_140d9cc10_0 *a1, struct s_140d9cc10_1 *a2)
{
    uint16_t v1;
    void *v2, *v9, *v13, *v14;
    uint64_t v3, v4, v5, v6, v8, v12;
    uint32_t v7, v10, v11;
    struct s_140c71100_0 *v15;

    a1->f0x0_64 = (uint64_t)a2;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    a1->f0x34_8 = a1->f0x34_8 & 0xe2;
    v1 = a2->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            if (v5 == 0) goto continue_b10;
            v6 = sub_140d9cd50(v5);
            v7 = a1->f0xc_32;
            if (v7 != a1->f0x8_32) {
                v8 = v7;
                v9 = (void *)a1->f0x10_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                v11 = a1->f0xc_32;
                if (v11 != 0) {
                    memcpy(v9, a1->f0x10_64, (uint64_t)v11 << 3);
                }
                v12 = a1->f0x10_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x10_64 = (uint64_t)v9;
                a1->f0x8_32 = v10;
                v8 = a1->f0xc_32;
            }
            a1->f0xc_32 = v8 + 1;
            *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        continue_b10:
            v4 = v4 + 8;
        } while (v3 != v4);
        a2 = (struct s_140d9cc10_1 *)a1->f0x0_64;
    }
    v13 = (void *)a2->f0x28_64;
    if (v13 != NULL) {
        a1->f0x18_64 = VCALL(v13, 1)(v13);
        a2 = (struct s_140d9cc10_1 *)a1->f0x0_64;
    }
    v14 = (void *)a1 + 32;
    v15 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v15, v14, a2->f0x8_64, 0, 2);
    return a1;
}

uint64_t sub_140d9cd50(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144f97130(64);
    if (v1 != 0) {
        sub_140d9cd80(v1, a1);
    }
    return v1;
}

struct s_140d9cd80_0 *sub_140d9cd80(struct s_140d9cd80_0 *a1, struct s_140d9cd80_1 *a2)
{
    uint16_t v1, v13;
    void *v2, *v9, *v14, *v17, *v21, *v25;
    uint64_t v3, v4, v5, v6, v8, v12, v15, v16, v18, v20, v24;
    uint32_t v7, v10, v11, v19, v22, v23;
    struct s_140c71100_0 *v26;

    a1->f0x0_64 = (uint64_t)a2;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x1c_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            if (v5 == 0) goto continue_b11;
            v6 = sub_140d9cd50(v5);
            v7 = a1->f0x1c_32;
            if (v7 != a1->f0x18_32) {
                v8 = v7;
                v9 = (void *)a1->f0x20_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                v11 = a1->f0x1c_32;
                if (v11 != 0) {
                    memcpy(v9, a1->f0x20_64, (uint64_t)v11 << 3);
                }
                v12 = a1->f0x20_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x20_64 = (uint64_t)v9;
                a1->f0x18_32 = v10;
                v8 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v8 + 1;
            *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        continue_b11:
            v4 = v4 + 8;
        } while (v3 != v4);
        a2 = (struct s_140d9cd80_1 *)a1->f0x0_64;
    }
    v13 = a2->f0x20_16;
    if (v13 != 0) {
        v14 = (void *)a2->f0x18_64;
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v14 + v16);
            if (v17 == NULL) goto continue_b24;
            v18 = VCALL(v17, 2)(v17);
            v19 = a1->f0xc_32;
            if (v19 != a1->f0x8_32) {
                v20 = v19;
                v21 = (void *)a1->f0x10_64;
            } else {
                v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                v23 = a1->f0xc_32;
                if (v23 != 0) {
                    memcpy(v21, a1->f0x10_64, (uint64_t)v23 << 3);
                }
                v24 = a1->f0x10_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                a1->f0x10_64 = (uint64_t)v21;
                a1->f0x8_32 = v22;
                v20 = a1->f0xc_32;
            }
            a1->f0xc_32 = v20 + 1;
            *(uint64_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v18;
        continue_b24:
            v16 = v16 + 8;
        } while (v15 != v16);
        a2 = (struct s_140d9cd80_1 *)a1->f0x0_64;
    }
    v25 = (void *)a1 + 40;
    v26 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v26, v25, a2->f0x8_64, 0, 2);
    return a1;
}
