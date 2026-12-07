#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408b0e80.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/system/system_1408b1290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

void sub_1408b0e80(struct s_1408b0e80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_1408b0fa0(a1);
    sub_1452d56f0((void *)a1 + 2912);
    a1->f0x780_64 = 22;
    sub_1452858a0((void *)a1 + 1712);
    a1->f0x588_64 = 16;
    a1->f0x574_32 = 0;
    v1 = a1->f0x578_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x570_32 = 0;
    a1->f0x578_64 = 0;
    sub_145224170(a1->f0x560_64);
    a1->f0x4fc_32 = 0;
    v2 = a1->f0x500_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x4f8_32 = 0;
    a1->f0x500_64 = 0;
    v3 = a1->f0x420_64;
    if (v3 != 0) {
        ((fn_t)v3)((void *)a1 + 896);
    }
    v4 = a1->f0x378_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)a1 + 743) & 0xfffffffffffffff0);
    }
    v5 = a1->f0x2d0_64;
    if (v5 != 0) {
        ((fn_t)v5)((void *)a1 + 368);
    }
    v6 = a1->f0x168_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a1 + 23) & 0xfffffffffffffff0); return;
    }
    return;
}

void sub_1408b0fa0(struct s_1408b0fa0_0 *a1)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v12, v14, v15, v16;
    void *v2, *v5, *v10, *v13;
    uint8_t local_1a0[15];
    uint8_t local_191[345];

    a1->f0x0_32 = 0xffffffff;
    a1->f0xba0_32 = 0xffffffff;
    a1->f0xb74_32 = a1->f0xb74_32 | 0x1ffff;
    *(uint128_u *)&local_191[321] = 0;
    *(uint64_u *)&local_191[337] = 0;
    if ((uint64_t)local_1a0 != (uint64_t)a1 + 8) {
        v1 = a1->f0x168_64;
        if (v1 != 0) {
            v2 = (void *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
            ((fn_t)v1)(v2);
            v3 = *(uint64_u *)&local_191[329];
            if (v3 != 0) {
                ((fn_t)v3)(v2, (uint64_t)local_191 & 0xfffffffffffffff0);
            }
        } else {
            v3 = 0;
        }
        a1->f0x158_64 = *(uint64_u *)&local_191[321];
        a1->f0x160_64 = v3;
        v4 = *(uint64_u *)&local_191[337];
        a1->f0x168_64 = v4;
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    v5 = (void *)a1 + 368;
    *(uint128_u *)&local_191[321] = 0;
    *(uint64_u *)&local_191[337] = 0;
    if ((void *)local_1a0 != v5) {
        v6 = a1->f0x2d0_64;
        if (v6 != 0) {
            ((fn_t)v6)(v5);
            v7 = *(uint64_u *)&local_191[329];
            if (v7 != 0) {
                ((fn_t)v7)(v5, (uint64_t)local_191 & 0xfffffffffffffff0);
            }
        } else {
            v7 = 0;
        }
        a1->f0x2c0_64 = *(uint64_u *)&local_191[321];
        a1->f0x2c8_64 = v7;
        v8 = *(uint64_u *)&local_191[337];
        a1->f0x2d0_64 = v8;
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    *(uint64_u *)&local_191[145] = 0;
    *(uint128_u *)&local_191[129] = 0;
    if ((uint64_t)local_1a0 != (uint64_t)a1 + 728) {
        v9 = a1->f0x378_64;
        if (v9 != 0) {
            v10 = (void *)(((uint64_t)a1 + 743) & 0xfffffffffffffff0);
            ((fn_t)v9)(v10);
            v11 = *(uint64_u *)&local_191[137];
            if (v11 != 0) {
                ((fn_t)v11)(v10, (uint64_t)local_191 & 0xfffffffffffffff0);
            }
        } else {
            v11 = 0;
        }
        a1->f0x368_64 = *(uint64_u *)&local_191[129];
        a1->f0x370_64 = v11;
        v12 = *(uint64_u *)&local_191[145];
        a1->f0x378_64 = v12;
        if (v12 != 0) {
            ((fn_t)v12)((uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    v13 = (void *)a1 + 896;
    *(uint128_u *)&local_191[129] = 0;
    *(uint64_u *)&local_191[145] = 0;
    if ((void *)local_1a0 != v13) {
        v14 = a1->f0x420_64;
        if (v14 != 0) {
            ((fn_t)v14)(v13);
            v15 = *(uint64_u *)&local_191[137];
            if (v15 != 0) {
                ((fn_t)v15)(v13, (uint64_t)local_191 & 0xfffffffffffffff0);
            }
        } else {
            v15 = 0;
        }
        a1->f0x410_64 = *(uint64_u *)&local_191[129];
        a1->f0x418_64 = v15;
        v16 = *(uint64_u *)&local_191[145];
        a1->f0x420_64 = v16;
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    sub_1408b1290((void *)a1 + 1072);
    a1->f0xb70_32 = 0;
    a1->f0xb98_64 = 0;
    return;
}
