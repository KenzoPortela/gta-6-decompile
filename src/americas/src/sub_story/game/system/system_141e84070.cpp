#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e84070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/task/ai_144b13020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1466d6640::vf28()
{
    uint64_t v1, v7;
    uint32_t v2;
    struct s_141e84070_32 *v3;
    uint128_t v4, v5, v6;
    void *v8, *v9;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(this)))));
    if (v1 == 0) {
        v2 = 1;
    } else {
        if (*(uint8_t *)(v1 + 784) != 0 || *(uint8_t *)(v1 + 785) == 1) {
            sub_141e84280(this);
            sub_141e84160(this);
        }
        if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v3 = (struct s_141e84070_32 *)this->f0x10_64;
            local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 544), local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v2 = 0;
            } else {
                v7 = ((uint64_t)(sub_144e371c0(v3->f0x9c_32)));
                v8 = (void *)(v7 + 98);
                (void)(atomic_xchg8((uint64_t)v8, 1));
                v9 = (void *)(v7 + 20);
                *(uint8_t *)v9 = *(uint8_t *)v9 | 6;
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

void sub_141e84160(struct class_1466d6640 *a1)
{
    struct s_141e84160_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[25];

    if (a1->f0x278_8 != 1) {
        return;
    }
    if (a1->f0x27d_8 == 1) {
        sub_144b13240(a1); return;
    }
    v1 = (struct s_141e84160_32 *)a1->f0x10_64;
    if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144eada10(v1) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
    if (*(uint8_t *)(v2 + 784) != 0 || *(uint8_t *)(v2 + 785) == 1) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        sub_140fc3be0(((struct s_140fc37f0_2 *)(v2 + 496)), &local_58, &local_68);
        v3 = local_58;
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        local_78 = v3;
        sub_1452444e0(local_38, &local_78);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        sub_1410f09a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(&local_48)), ((struct s_140003340_34 *)(local_38)), 1, ((uint64_t)(a1)), 0);
    }
    sub_144b13240(a1);
    return;
}

void sub_141e84280(struct class_1466d6640 *a1)
{
    struct s_141e84280_32 *v1;
    void *v2, *v15, *v23, *v26, *v27, *v32;
    uint32_t v3, v14;
    uint64_t v4, v16, v17, v18, v19, v21, v33;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11, v13, v25, v29, v31;
    bool v12;
    uint16_t v20;
    struct s_141e84280_38 *v22, *v24;
    struct s_141e84280_35 *v28;
    float v30;
    uint128_t local_1658;
    uint32_t local_1624;
    uint8_t local_1620[8];
    uint128_t local_1618;
    uint128_t local_1608;
    uint128_t local_15f8;
    uint8_t local_15e8[40];
    uint8_t local_15c0[1224];
    uint8_t local_10f8[40];
    uint8_t local_10d0[1133];
    uint8_t local_c58[400];
    uint8_t local_ac8[572];
    uint8_t local_888[37];
    uint8_t local_858[2032];

    __chkstk();
    if (a1->f0x278_8 != 0) {
        return;
    }
    v1 = (struct s_141e84280_32 *)a1->f0x10_64;
    v2 = (void *)sub_1415bd210(((struct class_1466d7820 *)(a1)));
    *(ptr_u *)local_888 = local_858;
    *(uint128_u *)&local_888[8] = 0;
    *(uint64_u *)&local_888[24] = 0x20ffffffff;
    *(uint32_u *)&local_888[32] = 0;
    *(uint8_t *)&local_888[36] = 0;
    *(v256_u *)&local_858[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_858 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[32] = 0xffffffff00000000;
    *(uint16_u *)&local_858[40] = 0xffff;
    *(v256_u *)&local_858[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[96] = 0xffffffff00000000;
    *(uint16_u *)&local_858[104] = 0xffff;
    *(v256_u *)&local_858[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[160] = 0xffffffff00000000;
    *(uint16_u *)&local_858[168] = 0xffff;
    *(v256_u *)&local_858[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[224] = 0xffffffff00000000;
    *(uint16_u *)&local_858[232] = 0xffff;
    *(v256_u *)&local_858[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[288] = 0xffffffff00000000;
    *(uint16_u *)&local_858[296] = 0xffff;
    *(v256_u *)&local_858[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[352] = 0xffffffff00000000;
    *(uint16_u *)&local_858[360] = 0xffff;
    *(v256_u *)&local_858[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[416] = 0xffffffff00000000;
    *(uint16_u *)&local_858[424] = 0xffff;
    *(v256_u *)&local_858[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[480] = 0xffffffff00000000;
    *(uint16_u *)&local_858[488] = 0xffff;
    *(v256_u *)&local_858[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[544] = 0xffffffff00000000;
    *(uint16_u *)&local_858[552] = 0xffff;
    *(v256_u *)&local_858[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[608] = 0xffffffff00000000;
    *(uint16_u *)&local_858[616] = 0xffff;
    *(v256_u *)&local_858[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[672] = 0xffffffff00000000;
    *(uint16_u *)&local_858[680] = 0xffff;
    *(v256_u *)&local_858[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[736] = 0xffffffff00000000;
    *(uint16_u *)&local_858[744] = 0xffff;
    *(v256_u *)&local_858[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[800] = 0xffffffff00000000;
    *(uint16_u *)&local_858[808] = 0xffff;
    *(v256_u *)&local_858[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[864] = 0xffffffff00000000;
    *(uint16_u *)&local_858[872] = 0xffff;
    *(v256_u *)&local_858[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[928] = 0xffffffff00000000;
    *(uint16_u *)&local_858[936] = 0xffff;
    *(v256_u *)&local_858[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[992] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1000] = 0xffff;
    *(v256_u *)&local_858[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1064] = 0xffff;
    *(v256_u *)&local_858[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1128] = 0xffff;
    *(v256_u *)&local_858[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1192] = 0xffff;
    *(v256_u *)&local_858[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1256] = 0xffff;
    *(v256_u *)&local_858[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1320] = 0xffff;
    *(v256_u *)&local_858[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1384] = 0xffff;
    *(v256_u *)&local_858[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1448] = 0xffff;
    *(v256_u *)&local_858[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1512] = 0xffff;
    *(v256_u *)&local_858[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1576] = 0xffff;
    *(v256_u *)&local_858[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1640] = 0xffff;
    *(v256_u *)&local_858[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1704] = 0xffff;
    *(v256_u *)&local_858[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1768] = 0xffff;
    *(v256_u *)&local_858[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1832] = 0xffff;
    *(v256_u *)&local_858[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1896] = 0xffff;
    *(v256_u *)&local_858[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1960] = 0xffff;
    *(v256_u *)&local_858[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_858[2024] = 0xffff;
    *(uint32_u *)&local_c58[368] = 0;
    *(uint128_u *)&local_c58[376] = 0;
    *(ptr_u *)&local_c58[392] = local_ac8;
    *(uint32_u *)&local_c58[384] = 6;
    *(uint64_u *)&local_ac8[48] = 128;
    *(uint32_u *)&local_ac8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_15e8, 255);
    if (*(uint8_t *)(*(uint64_u *)local_15e8 + 30) != 3) {
        memcpy(local_10f8, local_15e8, 1264);
    } else {
        v3 = *(uint32_u *)&local_15e8[36];
        *(v256_u *)local_10f8 = *(v256_u *)local_15e8;
        *(uint64_u *)&local_10f8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_10f8[32] = v3;
            }
            memcpy(local_10d0, local_15c0, v4);
            *(uint32_u *)&local_10f8[36] = v3;
        }
        v5 = *(v256_u *)&local_15c0[1024];
        v6 = *(v256_u *)&local_15c0[1101];
        v7 = *(v256_u *)&local_15c0[1088];
        *(v256_u *)&local_10d0[1056] = *(v256_u *)&local_15c0[1056];
        v8 = *(v256_u *)&local_15c0[1144];
        *(v256_u *)&local_10d0[1101] = v6;
        *(v256_u *)&local_10d0[1088] = v7;
        *(v256_u *)&local_10d0[1024] = v5;
        v9 = *(v256_u *)&local_15c0[1176];
        *(v256_u *)local_c58 = v8;
        v10 = *(v256_u *)&local_15c0[1192];
        *(v256_u *)&local_c58[32] = v9;
        *(v256_u *)&local_c58[48] = v10;
    }
    *(ptr_u *)local_10f8 = local_c58;
    VCALL(v2, 6)(v2, local_15e8);
    v11 = *(uint128_t *)local_15e8;
    local_1624 = 0;
    *(uint128_t *)local_15e8 = v_shuffle32x4(v11, v_fadd32x4(v11, u128(0x4000000040000000, 0x4000000040000000)), 0, 1, 6, 3);
    sub_145362750(local_1620);
    local_15f8 = *(uint128_t *)local_15e8;
    local_1658 = 0;
    v12 = (uint32_t)sub_144f413e0(&local_15f8, &local_1624, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_1620)), 0) == 0;
    if (v12) {
        v13 = v_shuffle32x4(v11, v_fadd32x4(v11, u128(0xc0400000c0400000, 0xc0400000c0400000)), 0, 1, 6, 3);
    } else {
        v13 = v_shuffle32x4(v11, (uint128_t)local_1624, 0, 1, 4, 3);
    }
    *(uint64_u *)&local_10d0[1096] = 0x20021c4;
    *(uint64_u *)&local_10d0[1112] = 0x40000;
    v14 = *(uint32_u *)&local_888[32];
    *(ptr_u *)&local_c58[376] = local_888;
    if (v14 == 3) {
        sub_144e71130(*(uint32_u *)&local_888[24]);
        *(uint16_u *)&local_888[30] = 0;
        *(uint32_u *)&local_888[32] = 0;
        v15 = *(ptr_u *)local_888;
        if (v15 == NULL) goto L_b29;
        memset(v15, 0, (uint32_t)*(uint16_u *)&local_888[28] << 6);
        if (*(uint16_u *)&local_888[28] != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = *(uint64_u *)local_888 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < *(uint16_u *)&local_888[28]);
        }
    }
    v19 = *(uint64_u *)local_888;
    if (v19 == 0) {
    L_b29:
        sub_144ec6720();
        v20 = *(uint16_u *)&local_888[28];
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_141e84280_38 *)sub_144f97130(v21);
        if (v20 != 0 && v22 != NULL) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        *(ptr_u *)local_888 = v22;
        sub_144ec6670();
        *(uint8_t *)&local_888[36] = 1;
        v19 = *(uint64_u *)local_888;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_10f8)), ((void *)(v19)), *(uint16_u *)&local_888[28], 0);
    *(ptr_u *)(*(uint64_u *)local_10f8 + 16) = local_888;
    v25 = *(uint128_t *)local_15e8;
    v26 = (void *)sub_144febb80(local_10f8);
    local_1618 = v13;
    local_1608 = v25;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v26, &local_1608, &local_1618, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_10f8)), 0) == 0) {
        if (!v12) {
            a1->f0x279_8 = 1;
            v27 = ((char *)((void *)a1)) + 608;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, *(uint128_u *)v27)) & 7) != 0) {
                *(uint128_t *)v27 = v13;
            }
        }
    } else {
        v28 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_888));
        v29 = *(uint128_t *)v28;
        v30 = v28->f0x8_f32;
        v31 = v_shuffle32x4(v29, (uint128_t)as_u32(v30 + *(float_u *)(*(uint64_u *)(sub_144e63d10(v1->f0x9c_32) + 2344) + 40)), 0, 1, 4, 3);
        v32 = ((char *)((void *)a1)) + 608;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, *(uint128_u *)v32)) & 7) != 0) {
            *(uint128_t *)v32 = v31;
        }
    }
    a1->f0x278_8 = 1;
    *(uint64_u *)&local_ac8[48] = 128;
    *(uint32_u *)&local_c58[388] = 0;
    v33 = *(uint64_u *)&local_c58[392];
    if ((uint64_t)local_ac8 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_c58[384] = 6;
    *(uint64_u *)&local_c58[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_10f8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_888)));
    return;
}
