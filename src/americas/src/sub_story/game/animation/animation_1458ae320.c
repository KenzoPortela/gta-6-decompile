#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458ae320.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/animation/animation_141bc6d30.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"

void sub_1458ae320(struct s_1458ae320_0 *a1)
{
    uint32_t v1, v4, v7, v10, v13, v16, v19, v22, v25;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27;

    if ((void *)a1 != &g_14ab56888) {
        *(uint32_u *)&g_14ab5688c = 0;
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint64_t)v1 << 2;
            sub_1418d8b20(&g_14ab56888, v1);
            memcpy(*(uint64_u *)&g_14ab56890, v2, v3);
            *(uint32_u *)&g_14ab5688c = v1;
        }
        *(uint32_u *)&g_14ab5689c = 0;
        v4 = a1->f0x14_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x18_64;
            v6 = (uint64_t)v4 << 2;
            sub_1418d8b20(&g_14ab56898, v4);
            memcpy(*(uint64_u *)&g_14ab568a0, v5, v6);
            *(uint32_u *)&g_14ab5689c = v4;
        }
        *(uint32_u *)&g_14ab568ac = 0;
        v7 = a1->f0x24_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x28_64;
            v9 = (uint64_t)v7 << 2;
            sub_1418d8b20(&g_14ab568a8, v7);
            memcpy(*(uint64_u *)&g_14ab568b0, v8, v9);
            *(uint32_u *)&g_14ab568ac = v7;
        }
        *(uint32_u *)&g_14ab568bc = 0;
        v10 = a1->f0x34_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x38_64;
            v12 = (uint64_t)v10 << 2;
            sub_1418d8b20(&g_14ab568b8, v10);
            memcpy(*(uint64_u *)&g_14ab568c0, v11, v12);
            *(uint32_u *)&g_14ab568bc = v10;
        }
        *(uint32_u *)&g_14ab568cc = 0;
        v13 = a1->f0x44_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x48_64;
            v15 = (uint64_t)v13 << 2;
            sub_1418d8b20(&g_14ab568c8, v13);
            memcpy(*(uint64_u *)&g_14ab568d0, v14, v15);
            *(uint32_u *)&g_14ab568cc = v13;
        }
        *(uint32_u *)&g_14ab568dc = 0;
        v16 = a1->f0x54_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x58_64;
            v18 = (uint64_t)v16 << 2;
            sub_1418d8b20(&g_14ab568d8, v16);
            memcpy(*(uint64_u *)&g_14ab568e0, v17, v18);
            *(uint32_u *)&g_14ab568dc = v16;
        }
        *(uint32_u *)&g_14ab568ec = 0;
        v19 = a1->f0x64_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x68_64;
            v21 = (uint64_t)v19 << 2;
            sub_1418d8b20(&g_14ab568e8, v19);
            memcpy(*(uint64_u *)&g_14ab568f0, v20, v21);
            *(uint32_u *)&g_14ab568ec = v19;
        }
        *(uint32_u *)&g_14ab568fc = 0;
        v22 = a1->f0x74_32;
        if (v22 != 0) {
            v23 = (void *)a1->f0x78_64;
            v24 = (uint64_t)v22 << 2;
            sub_1418d8b20(&g_14ab568f8, v22);
            memcpy(*(uint64_u *)&g_14ab56900, v23, v24);
            *(uint32_u *)&g_14ab568fc = v22;
        }
        *(uint32_u *)&g_14ab5690c = 0;
        v25 = a1->f0x84_32;
        if (v25 != 0) {
            v26 = (void *)a1->f0x88_64;
            v27 = (uint64_t)v25 << 2;
            sub_1418d8b20(&g_14ab56908, v25);
            memcpy(*(uint64_u *)&g_14ab56910, v26, v27);
            *(uint32_u *)&g_14ab5690c = v25;
        }
    }
    *(uint8_t *)&g_14ab56918 = a1->f0x90_8;
    sub_141bc6d30(&g_14ab56920, (void *)a1 + 152);
    *(uint8_t *)&g_14ab56930 = a1->f0xa8_8;
    sub_141bc6d30(&g_14ab56938, (void *)a1 + 176);
    *(uint8_t *)&g_14ab56948 = a1->f0xc0_8;
    sub_141bc6d30(&g_14ab56950, (void *)a1 + 200);
    *(uint8_t *)&g_14ab56960 = a1->f0xd8_8;
    sub_141bc6d30(&g_14ab56968, (void *)a1 + 224);
    *(uint8_t *)&g_14ab56978 = a1->f0xf0_8;
    sub_141bc6d30(&g_14ab56980, (void *)a1 + 248);
    *(uint8_t *)&g_14ab56990 = a1->f0x108_8;
    sub_141bc6d30(&g_14ab56998, (void *)a1 + 272);
    *(uint8_t *)&g_14ab569a8 = a1->f0x120_8;
    sub_141bc6d30(&g_14ab569b0, (void *)a1 + 296); return;
}
