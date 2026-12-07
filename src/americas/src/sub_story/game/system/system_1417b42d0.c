#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1417b42d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/system/system_143ce9060.h"
#include "americas/src/sub_story/game/system/system_143ce9200.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

struct s_140aeb590_16 *sub_1417b42d0(struct s_1417b42d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1417b42d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t v6;
    uint32_t v7, v8;
    struct s_140aeb590_16 *v9;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = (struct s_1417b42d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        v6 = (v5 > 0xffffff) | ((uint64_t)&local_40 < v4);
        a4 = (a4 & 0xffffffffffffff00) | v6;
        if (v6 == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1417b42d0_32 *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    v7 = v1->f0x38_32;
    v8 = v1->f0x30_32;
    *(uint64_u *)&local_38[32] = v1->f0x28_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 8);
    v9 = (struct s_140aeb590_16 *)sub_1417b4380(v3 + 8, local_38, v8, (a4 & 0xffffffffffffff00) | (uint8_t)(v7 != 0));
    *(ptr_u *)a1->f0x8_64 = v9;
    return v9;
}

struct s_140aeb590_16 *sub_1417b4380(uint64_t a1, struct s_1417b4380_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v8, v9, v11, v20, v21, v22, v23;
    uint32_t v4, v6, v7, v13, v16, v19;
    struct s_1417b4380_33 *v5;
    void *v10, *v12, *v14;
    struct s_1451a42f0_0 *v15;
    struct s_140aeb590_16 *v17;
    bool v18;
    uint8_t local_138[16];
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d0[17];
    uint8_t local_b8[112];
    uint8_t local_40[20];

    v1 = *(uint64_u *)(sub_141529660() + 0xb030);
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)local_40 = a1;
    *(ptr_u *)&local_40[8] = local_b8;
    *(uint32_u *)&local_40[16] = a3;
    *(uint64_u *)&local_b8[104] = v1;
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b8[96] = 0;
    sub_143ce9200(local_40, a2->f0x0_64, sub_143ce9060);
    sub_143ce9200(local_40, a2->f0x8_64, sub_143ce92b0);
    *(uint128_t *)&local_f8[16] = 0;
    v2 = a2->f0x10_64;
    *(uint64_u *)local_f8 = v2;
    v3 = a2->f0x18_64;
    *(uint64_u *)&local_f8[8] = v3;
    v4 = a2->f0x20_32;
    *(uint8_t *)&local_f8[16] = v4 == 2;
    sub_1444b6540(local_118);
    if (v2 == 0) {
        sub_1444b6550(local_118, 0);
    }
    if (v3 == 0) {
        sub_1444b6550(local_118, 1);
    }
    if (v4 == 0) {
        sub_1444b6550(local_118, 2);
    }
    *(uint128_t *)local_138 = 0;
    sub_1444b7aa0(local_b8, local_138, local_f8, local_118, (uint8_t)a4);
    sub_144f61f00(&local_11c);
    v5 = (struct s_1417b4380_33 *)sub_144f61f30(local_11c);
    local_128 = 0xe7e9e0227b2d0190;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0x7b2d0190;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0xe7e9e0227b2d0190 && v11 != 0) {
            v12 = (void *)(v8 + 16);
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0 && v11 != 0xe7e9e0227b2d0190);
        }
        if (v11 != 0) {
            v13 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v13) break;
                v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                if (*(uint64_u *)v14 == 0) goto continue_1417b454c;
                if (v13 == v6) break;
                v15 = *(ptr_u *)(v14 + 8);
                goto L_b23;
            continue_1417b454c:
                v13 = v13 + 1;
            }
        }
    }
    v15 = (struct s_1451a42f0_0 *)sub_140c275f0(v5->f0x270_64, 0xe7e9e0227b2d0190);
    if (v15 != NULL) {
        sub_140c27880((void *)v5 + 584, local_d0, &local_128);
        if (*(uint8_t *)&local_d0[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_d0 + ((uint64_t)*(uint32_u *)&local_d0[12] << 4) + 8) = v15;
        }
    }
L_b23:
    v16 = *(uint32_u *)&local_138[4];
    v17 = (struct s_140aeb590_16 *)sub_140aeb590(v16, 0, v15);
    v18 = v17 == NULL;
    if (v18) {
        v19 = 0xffffffff;
    } else {
        v19 = (uint32_t)sub_145171ec0(v17);
    }
    if (v16 != 0) {
        sub_141c03350(v17, *(uint64_u *)&local_138[8]);
    }
    if (!v18) {
        sub_145171ef0(v19);
    }
    *(uint32_u *)&local_138[4] = 0;
    v20 = *(uint64_u *)&local_138[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_b8[68] = 0;
    v21 = *(uint64_u *)&local_b8[72];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&local_b8[72] = 0;
    *(uint32_u *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[84] = 0;
    v22 = *(uint64_u *)&local_b8[88];
    if (v22 != 0) {
        sub_144d9c130(v22);
        v23 = *(uint64_u *)&local_b8[72];
        *(uint32_u *)&local_b8[68] = 0;
        *(uint128_t *)&local_b8[80] = 0;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    return v17;
}
