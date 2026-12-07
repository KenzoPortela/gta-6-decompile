#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14176ba40.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_142cb96f0.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/task/ai_1443b4a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/task/ai_1457fffd0.h"
#include "americas/src/sub_story/game/task/ai_145821450.h"
#include "americas/src/sub_story/game/task/ai_1458ce940.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9ea0.h"

void sub_142d02f40(void)
{
    struct s_142d02f40_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;

    sub_142d02fc0();
    v1 = *(ptr_u *)&g_147c2ecf8;
    if (v1 == NULL) {
        *(uint64_u *)&g_147c2ecf8 = 0;
        return;
    }
    sub_142cb98c0((void *)v1 + 16);
    v2 = v1->f0xa_16;
    if (v2 != 0) {
        v3 = v1->f0x0_64;
        v4 = (uint32_t)v2 << 7;
        v5 = 0;
        do {
            sub_142cb98c0(v3 + v5);
            v5 = v5 + 128;
        } while (v4 != v5);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    *(uint64_u *)&g_147c2ecf8 = 0;
    return;
}

void sub_142d02fc0(void)
{
    sub_145ec9ea0(*(uint64_u *)&g_147c2ecf8); return;
}

void sub_142d02fd0(struct s_142d02fd0_0 *a1)
{
    void *v1, *v13, *v25, *v33, *v35;
    float v2, v9;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16;
    uint32_t v17;
    uint64_t v18, v26, v27, v28, v29, v31, v36;
    v256_t v19, v20, v21, v22, v23, v24;
    uint16_t v30;
    struct s_142d02fd0_34 *v32, *v34;
    uint128_t local_1168;
    uint32_t local_113c;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    if (__builtin_expect(!!((uint8_t)sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x48_8) == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 64;
    if (__builtin_expect(!!(a1->f0x90_8 == 0), 1)) {
        sub_1458cecb0(v1); return;
    }
    if (__builtin_expect(!!(a1->f0xb0_8 != 1), 1)) {
        if (a1->f0xb1_8 != 1) {
            if ((a1->f0x0_8 & 1) == 0) goto L_b28;
        } else {
            a1->f0x0_8 = 1;
            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a1 + 160);
        }
    } else {
        a1->f0x0_8 = 1;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a1 + 48);
    }
    v2 = a1->f0x4_f32;
    if (!(v2 > 0.0f)) {
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a1 + 16);
    } else {
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v7) > v2 * v2)) {
            a1->f0x0_8 = 0;
        } else {
            v8 = rsqrtps(v7);
            v9 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7));
            v10 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            v11 = rcpps(v10);
            v12 = (uint128_t)as_u32(v9 - v2);
            *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v4), v3);
        }
    }
    if (a1->f0x8_f32 > 0.0f) {
        local_113c = 0;
        sub_145362750(local_8d8);
        v13 = (void *)a1 + 32;
        local_1118 = *(uint128_t *)v13;
        local_1168 = 0;
        sub_144f413e0(&local_1118, &local_113c, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_8d8, 0);
        v14 = *(uint128_t *)v13;
        v15 = v_shuffle32x4(v14, (uint128_t)local_113c, 0, 1, 4, 3);
        v16 = v_shuffle32x4(v14, (uint128_t)a1->f0x8_32, -1, -1, 4, -1);
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1451ae520(local_1108);
        if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
            memcpy(local_8d8, local_1108, 1264);
        } else {
            v17 = *(uint32_u *)&local_1108[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_1108;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v17 != 0) {
                v18 = (uint64_t)v17 << 2;
                if (v17 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v17;
                }
                memcpy(local_8b0, local_10e0, v18);
                *(uint32_u *)&local_8d8[36] = v17;
            }
            v19 = *(v256_u *)&local_10d8[1016];
            v20 = *(v256_u *)&local_10d8[1093];
            v21 = *(v256_u *)&local_10d8[1080];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_10d8[1048];
            v22 = *(v256_u *)&local_10d8[1136];
            *(v256_u *)&local_8b0[1101] = v20;
            *(v256_u *)&local_8b0[1088] = v21;
            *(v256_u *)&local_8b0[1024] = v19;
            v23 = *(v256_u *)&local_10d8[1168];
            *(v256_u *)local_438 = v22;
            v24 = *(v256_u *)&local_10d8[1184];
            *(v256_u *)&local_438[32] = v23;
            *(v256_u *)&local_438[48] = v24;
        }
        *(ptr_u *)local_1108 = local_10d8;
        *(uint128_u *)&local_1108[8] = 0;
        *(uint64_u *)&local_1108[24] = 0x20ffffffff;
        *(uint32_u *)&local_1108[32] = 0;
        *(uint8_t *)&local_1108[36] = 0;
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)&local_438[376] = local_1108;
        *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[40] = 0xffff;
        *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[104] = 0xffff;
        *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[168] = 0xffff;
        *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[232] = 0xffff;
        *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[296] = 0xffff;
        *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[360] = 0xffff;
        *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[424] = 0xffff;
        *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[488] = 0xffff;
        *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[552] = 0xffff;
        *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[616] = 0xffff;
        *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[680] = 0xffff;
        *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[744] = 0xffff;
        *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[808] = 0xffff;
        *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[872] = 0xffff;
        *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[936] = 0xffff;
        *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1000] = 0xffff;
        *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1064] = 0xffff;
        *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1128] = 0xffff;
        *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1192] = 0xffff;
        *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1256] = 0xffff;
        *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1320] = 0xffff;
        *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1384] = 0xffff;
        *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1448] = 0xffff;
        *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1512] = 0xffff;
        *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1576] = 0xffff;
        *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1640] = 0xffff;
        *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1704] = 0xffff;
        *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1768] = 0xffff;
        *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1832] = 0xffff;
        *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1896] = 0xffff;
        *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[1960] = 0xffff;
        *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_10d8[2024] = 0xffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_1108[32] == 3), 0)) {
            ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1108[24], 255);
            *(uint16_u *)&local_1108[30] = 0;
            *(uint32_u *)&local_1108[32] = 0;
            v25 = *(ptr_u *)local_1108;
            if (v25 == NULL) goto L_b36;
            memset(v25, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
            if (*(uint16_u *)&local_1108[28] != 0) {
                v26 = 0;
                v27 = 42;
                do {
                    v26 = v26 + 1;
                    v28 = *(uint64_u *)local_1108 + v27;
                    *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v28 = 0;
                    *(uint16_u *)(v28 - 2) = 0xffff;
                    v27 = v27 + 64;
                } while (v26 < *(uint16_u *)&local_1108[28]);
            }
        }
        v29 = *(uint64_u *)local_1108;
        if (__builtin_expect(!!(v29 == 0), 0)) {
        L_b36:
            sub_144ec6720();
            v30 = *(uint16_u *)&local_1108[28];
            v31 = (uint32_t)v30 << 6;
            v32 = (struct s_142d02fd0_34 *)sub_144f97130(v31);
            if (__builtin_expect(!!(v30 != 0 && v32 != NULL), 1)) {
                v33 = (void *)v32 + v31;
                v34 = v32;
                do {
                    *(v256_u *)((void *)v34 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v34 = v256(0, 0, 0, 0);
                    v34->f0x20_64 = 0xffffffff00000000;
                    v34->f0x28_16 = 0xffff;
                    v34 = (void *)v34 + 64;
                } while (v34 != v33);
            }
            *(ptr_u *)local_1108 = v32;
            sub_144ec6670();
            *(uint8_t *)&local_1108[36] = 1;
            v29 = *(uint64_u *)local_1108;
        }
        sub_144f65500(*(uint64_u *)local_8d8, v29, *(uint16_u *)&local_1108[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
        v35 = (void *)sub_144febb80(local_8d8);
        local_1138 = v_fsub32x4(v15, v16);
        local_1128 = v15;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v35, &local_1128, &local_1138, 0);
        *(uint64_u *)&local_8b0[1096] = 0x20020c4;
        if ((uint8_t)sub_1400d0610(local_8d8, 0) != 0) {
            a1->f0x0_8 = 0;
        }
        sub_144e510e0(local_1108);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v36 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v36 && v36 != 0), 1)) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(local_8d8);
    }
L_b28:
    sub_1457fffd0(v1);
    a1->f0x1_8 = 1;
    return;
}

void sub_142d03960(void *a1)
{
    sub_145821450(a1 + 64); return;
}

void sub_142d03970(void *a1, void *a2)
{
    uint128_t local_18;

    if (a1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_18, a2);
    }
    return;
}

struct s_142d039a0_0 *sub_142d039a0(struct s_142d039a0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_64 = 0x20000081;
    a1->f0x28_32 = as_u32(a4);
    a1->f0x2c_32 = v1;
    a1->f0x30_32 = v2;
    a1->f0x34_32 = v3;
    return a1;
}

void sub_142d039f0(struct s_142d039f0_0 *a1, struct s_142d039f0_1 *a2)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7;
    uint64_t v8;
    uint8_t local_a8[16];
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1 + 64;
    sub_1457fffd0(v1);
    a1->f0x0_16 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    v2 = *(uint128_t *)a2;
    a1->f0x4_64 = a2->f0x30_64;
    sub_145362750(local_70);
    local_48 = v2;
    *(uint128_u *)local_a8 = 0;
    sub_144f413e0(&local_48, &local_74, 1, 0, *(uint64_u *)local_a8, *(uint64_u *)&local_a8[8], 1, local_70, 0);
    v3 = v_shuffle32x4(v2, (uint128_t)local_74, 0, 1, 4, 3);
    v4 = a2->f0x28_32;
    v5 = (void *)a1 + 48;
    *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), v3);
    v6 = a2->f0x2c_32;
    v7 = *(uint128_t *)v5;
    v8 = a2->f0x20_64;
    local_68 = v3;
    local_58 = v7;
    sub_1443b4a30(v1, &local_68, &local_58, v6, v8, 0);
    return;
}

void sub_142d03af0(struct s_142d03af0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = 0;
    a1->f0x80_8 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x74_32 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 81) = v256(0, 0, 0, 0);
    return;
}

void sub_142d03b20(struct s_142d03b20_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5;
    float v3;
    uint128_t local_18;

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x8_8 == 1) {
        v1 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)a2);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = *(float_u *)&g_14a95042c;
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v5 = (uint128_t)as_u32(v3 * v3);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && a1->f0x80_8 == 1) {
            local_18 = *(uint128_t *)((void *)a1 + 144);
            sub_144f93fb0(&local_18, (void *)a1 + 48, 0);
        }
    }
    return;
}

struct s_142d03ba0_0 *sub_142d03ba0(struct s_142d03ba0_0 *a1, struct s_141916460_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_141916330((void *)a1 + 16);
    sub_141916330((void *)a1 + 176);
    sub_141916330((void *)a1 + 336);
    sub_141916330((void *)a1 + 496);
    sub_141916330((void *)a1 + 656);
    sub_141916330((void *)a1 + 816);
    sub_141916330((void *)a1 + 976);
    sub_141916330((void *)a1 + 1136);
    a1->f0x510_32 = 0;
    a1->f0x540_8 = 0;
    *(v256_u *)((void *)a1 + 1312) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0x550_64 = 0;
            a1->f0x558_32 = 0;
            *(uint128_t *)((void *)a1 + 1376) = 0;
            *(uint128_u *)((void *)a1 + 1388) = 0;
            if (v3 != 0) goto L_b3;
            sub_1455db994();
            goto L_b3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    a1->f0x550_64 = 0;
    a1->f0x558_32 = 0;
    *(uint128_t *)((void *)a1 + 1376) = 0;
    *(uint128_u *)((void *)a1 + 1388) = 0;
L_b3:
    if (*(uint64_u *)v2 == 0) {
        a1->f0x57c_32 = 0;
    }
    a1->f0x594_32 = 0;
    a1->f0x590_8 = 0;
    *(uint128_t *)((void *)a1 + 1408) = 0;
    a1->f0x5a0_64 = 0;
    a1->f0x5a8_16 = 0;
    sub_141916460(a1, a2);
    return a1;
}

void sub_142d03d70(struct s_142d03d70_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t local_18;

    v1 = (void *)a1->f0x530_64;
    if (v1 == NULL) {
        if (a1->f0x8_16 != 0) {
            v2 = *(ptr_u *)*(uint64_u *)a1->f0x0_64;
            if (v2 != NULL) {
                local_18 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_18, a2);
                return;
            }
        }
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 48);
    }
    return;
}

void sub_142d03dd0(struct s_142d03dd0_0 *a1)
{
    if (a1->f0x540_8 == 1 && a1->f0x8_16 != 0) {
        if (*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) != 0) {
            return;
        }
    }
    sub_14176ba40(a1);
    sub_141916520(a1); return;
}

void sub_142d03e10(struct s_142d03e10_0 *a1, uint8_t a2)
{
    struct s_142d03e10_32 *v1;
    struct s_142d03e10_33 *v2;
    struct s_141916460_1 *v3;

    if (a1->f0x5a8_8 == a2) {
        return;
    }
    a1->f0x5a8_8 = a2;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_u *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_142d03e10_33 *)a1->f0x520_64;
        if (v2 != NULL) {
            v3 = (struct s_141916460_1 *)sub_141915190(v1->f0x9c_32, v2->f0x68_32, a2);
            if (__builtin_expect(!!((((void *)v3 == v2) | (v3 == NULL)) == 0), 1)) {
                sub_141916460(a1, v3); return;
            }
        }
    }
    return;
}

void sub_142d03e90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147c2ed00;
    if (v1 != 0) {
        sub_142d03ed0();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)&g_147c2ed00 = 0;
    return;
}

void sub_142d03ed0(void)
{
    struct s_142d03ed0_32 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v13, v15;
    void *v5, *v7;
    struct s_142d03ed0_33 *v8;
    uint64_t v12, v14, v16;
    bool v17;

    sub_143c58920();
    v1 = *(ptr_u *)&g_1490900a8;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            sub_1401a1390(v7);
            v8 = *(ptr_u *)&g_1490900a8;
            v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
            v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
            v12 = v8->f0x20_64;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v15 = v11 & 0x7f000000;
            v14 = v11 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v12 == v16;
                if (v12 != v16) {
                    v12 = v17 ? v12 : v16;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_1490900a8;
        if (v1 == NULL) {
            *(uint64_u *)&g_1490900a8 = 0;
            sub_142d02f40(); return;
        }
    }
    sub_14591efb0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_1490900a8 = 0;
    sub_142d02f40(); return;
}
