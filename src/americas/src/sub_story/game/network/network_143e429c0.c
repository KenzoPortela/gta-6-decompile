#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e429c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/network/network_141a42420.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/network/network_1455c6f10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143e429c0(struct s_143e429c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_143e429c0_32 *v1;
    uint64_t v2, v8, v14, v15, v17, v18, v20, v23;
    uint32_t v3, v4, v5, v7, v12, v13, v16, v21;
    bool v6, v19, v25;
    uint8_t v9;
    void *v10, *v11;
    uint16_t v22, v24;
    uint8_t local_38[12];

    if (a1->f0x8_32 != 0) {
        v1 = *(ptr_u *)&g_1498cc208;
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint16_t)v2 == 0xfffe) break;
            v3 = (uint16_t)v2;
            v4 = ((uint64_t)(uint32_t)v2 & 0xffffffffffff0000) | *(uint16_u *)(v1->f0x0_64 + v1->f0x8_32 * v3);
            v5 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, v4);
            v6 = (uint32_t)v2 == v5;
            if ((uint32_t)v2 != v5) {
                v2 = v6 ? v2 : (uint64_t)v5;
            } else {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + (v3 >> 3);
                v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
                v10 = (void *)v1->f0x0_64;
                if (v10 == NULL) break;
                v11 = v10 + v3 * v1->f0x8_32;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v11);
                    a4 = (uint32_t)a4;
                }
                v12 = a1->f0x8_32;
                *(uint64_u *)local_38 = a1->f0x0_64;
                *(uint32_u *)&local_38[8] = v12;
                sub_143e42b70(v11, local_38, (uint8_t)a2, (uint8_t)a3, (uint8_t)a4);
                v13 = *(uint32_u *)&g_1498cc26c;
                v14 = *(uint64_u *)&g_1498cc260;
                v15 = *(uint64_u *)&g_1498cc258;
                if ((~v15 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
                for (;;) {
                    v16 = (uint16_t)(v15 >> 32) * v13;
                    v17 = (uint32_t)(v15 + 1) | ((v15 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v14 + v16) << 32);
                    v18 = atomic_cas64((uint64_t)&g_1498cc258, v15, v17);
                    v19 = v15 == v18;
                    v15 = v19 ? v15 : v18;
                    if (v19) break;
                    if ((~v15 & 0xffff00000000) == 0) {
                        __trap("bp");
                    }
                }
                v20 = *(uint64_u *)&g_1498cc260;
                v21 = *(uint32_u *)&g_1498cc26c;
                v22 = ((uint32_t)v14 + v16 - (uint32_t)v20) / v21;
                if (v22 == 0xffff) {
                    __trap("bp");
                }
                if (v20 != 0) {
                    *(ptr_u *)(v20 + v21 * v22) = v11;
                }
                v23 = *(uint16_u *)&g_1498cc270;
                for (;;) {
                    *(uint16_u *)(*(uint64_u *)&g_1498cc278 + ((uint64_t)v22 << 1)) = v23;
                    v24 = atomic_cas16((uint64_t)&g_1498cc270, (uint16_t)v23, v22);
                    v25 = (uint16_t)v23 == v24;
                    if ((uint16_t)v23 == v24) {
                        return (uint64_t)v11;
                    }
                    v23 = v25 ? v23 : (v23 & 0xffffffffffff0000) | v24;
                }
            }
        }
        __trap("bp");
    }
    return 0;
}

struct s_143e42b70_0 *sub_143e42b70(struct s_143e42b70_0 *a1, struct s_143e42b70_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10;
    void *v5;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0x4800;
    a1->f0xe_8 = (a4 << 4) | v1 | 6;
    v2 = (uint64_t)a2->f0x8_32 << 3;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_28 - v3;
    v5 = (void *)a2->f0x0_64;
    sub_140963260(v5, v5 + v2, v4);
    v6 = a2->f0x8_32;
    sub_141a42420(v4, v4 + (v6 << 3), v6);
    v7 = a2->f0x8_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        do {
            v10 = *(uint64_u *)(v4 + (v9 << 3));
            if (v10 == 0) goto continue_b6;
            if ((uint32_t)v8 == 0 || *(uint64_u *)(v4 + ((uint64_t)(uint32_t)(v8 - 1) << 3)) != v10) {
                *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v8 << 3)) = v10;
                v8 = (uint32_t)v8 + 1;
            }
        continue_b6:
            v9 = v9 + 1;
        } while (v9 < v7);
    }
    a1->f0x8_32 = ((uint32_t)v8 << 18) | ((uint32_t)sub_143e42c80(v4, 0, (uint32_t)v8) & 0x3ffff);
    sub_144e9e0f0(a1, a3);
    return a1;
}

int32_t sub_143e42c80(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v9, v16, v17, v28, v29;
    struct s_143e42c80_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v18, v19, v20, v22, v25, v31, v32;
    bool v8;
    uint8_t v11, v23;
    void *v12, *v13, *v14, *v15, *v21, *v24, *v26, *v27, *v30;
    uint8_t local_46[6];

    v1 = a3 - a2;
    if (a3 == a2) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498cc210;
    v3 = a3;
    v4 = a2;
    v5 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == -2) break;
        v6 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v5) | (v5 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v5, v6);
        v8 = v5 == v7;
        if (v5 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + ((uint32_t)v5 >> 3);
            v11 = atomic_or8(v10, (uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
            v12 = (void *)v2->f0x0_64;
            if (v12 == NULL) break;
            v13 = v12 + v2->f0x8_32 * (uint32_t)v5;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v13, 1);
            }
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v14 = v13 + 38;
            *(uint64_u *)v14 = 0;
            v15 = v13 - *(uint64_u *)&g_1498cc2d8;
            if (v1 > 4) {
                if (v1 > 8) {
                    v16 = (v1 - 4) >> 1;
                    v17 = v16 + v4 + 4;
                    v18 = v16 + a2;
                    v19 = sub_143e42c80(a1, v4, v18);
                    *(uint16_u *)(v13 + 32) = v19;
                    v20 = v17;
                    v21 = v13 + 36;
                    *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xfc) | ((uint8_t)(v19 >> 16) & 3);
                    v22 = sub_143e42c80(a1, v20, v3);
                    *(uint16_u *)(v13 + 34) = v22;
                    v23 = (uint32_t)v22 >> 14;
                    v4 = v18;
                } else {
                    *(uint16_u *)(v13 + 32) = 0;
                    v24 = v13 + 36;
                    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfc;
                    v20 = a3 - (v1 >> 1);
                    v25 = sub_143e42c80(a1, v20, v3);
                    *(uint16_u *)(v13 + 34) = v25;
                    v23 = (uint32_t)v25 >> 14;
                }
                v26 = v13 + 36;
                *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xf3) | (v23 & 0xc);
                v3 = v20;
            } else {
                *(uint32_u *)(v13 + 32) = 0;
                v27 = v13 + 36;
                *(uint8_t *)v27 = *(uint8_t *)v27 & 0xf0;
            }
            v28 = (uint32_t)((uint64_t)v15 >> 4) * 0xaaaaaaab;
            *(uint32_u *)&local_46[2] = v3;
            v29 = (uint32_t)v3 - (uint32_t)v4;
            if ((uint32_t)v3 > (uint32_t)v4) {
                v30 = a1 + ((uint64_t)(uint32_t)v4 << 3);
                v31 = 0;
                do {
                    v32 = v31 << 3;
                    *(uint64_u *)(v13 + v32) = *(uint64_u *)(v30 + v32);
                    *(uint16_u *)local_46 = 0;
                    sub_1455c6f10(v14, local_46);
                    v31 = v31 + 1;
                    v14 = v14 + 2;
                } while (v29 != (uint32_t)v31);
            }
            *(uint8_t *)(v13 + 37) = *(uint32_u *)&local_46[2] + ~(uint32_t)v4;
            return v28 + 1;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
