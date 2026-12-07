#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451edca0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14154bd30(uint64_t a1, struct s_14154bd30_1 *a2)
{
    uint64_t rbp;
    void *v1, *v2, *v25;
    struct s_14154bd30_32 *v3;
    uint32_t v4, v8, v12, v28;
    struct s_14154c5b0_0 *v5;
    struct s_14154bd30_33 *v6;
    struct s_14154bd30_34 *v7;
    uint8_t v9, v10, v11;
    struct s_14154bd30_35 *v13;
    uint64_t v14, v26, v27, v30;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_14154bd30_36 *v29;
    uint64_t local_1160;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[1584];
    uint8_t local_ad8[572];
    uint8_t local_898[37];
    uint8_t local_868[2032];

    __chkstk();
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_14154bd30_32 *)sub_1450f21c0(*(uint32_u *)v2);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v4;
    }
    v5 = (struct s_14154c5b0_0 *)sub_144f59270(v3);
    sub_14154c5a0(local_1108);
    if (sub_14154c5b0(v5, *(uint32_u *)local_1108) == 0) {
        return v4;
    }
    if ((uint8_t)sub_145464d60(*(uint32_u *)v2) != 0) {
        if ((v3->f0x12_8 & 4) != 0) {
            return v4;
        }
        if ((uint8_t)sub_141401180(v1, 0.25f) != 0) {
            return v4;
        }
    }
    if ((a2->f0x154_8 & 1) != 0) {
        v6 = (struct s_14154bd30_33 *)a2->f0x48_64;
        if (v6 != NULL) {
            if (__builtin_expect(!!(!(((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1)), 0)) {
                v6 = NULL;
            }
        }
    } else {
        v6 = NULL;
    }
    v7 = (struct s_14154bd30_34 *)sub_144dd7540(*(uint32_u *)v2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x10_32;
    v9 = (v7->f0x898_64 != 0) & ((uint8_t)v8 >> 5);
    v10 = 1;
    if (v9 == 0) {
        if (((v8 & 0x200000) | (v7->f0x38_32 & 0x80)) == 0) {
            v10 = (v8 >> 9) & 1;
        }
    }
    v11 = (v6 != NULL) & v10;
    if (__builtin_expect(!!(v11 == 1), 1)) {
        if ((uint8_t)sub_1413ab740(v6, a2, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) {
            return v4;
        }
        if ((uint8_t)sub_14154c6c0(v6, v7) != 0) {
            return v4;
        }
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v12 = v7->f0x10_32;
        if (((uint8_t)v12 & 0x20) == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_14154bd30_35 *)v7->f0x898_64;
        }
        if (v13->f0xfa_8 == 7) {
            if (v6 != NULL && v6->f0x30_8 == 3) {
                if (__builtin_expect(!!(sub_144dd7510(v6->f0x9c_32) == (uint64_t)v13), 0)) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
            }
            v14 = sub_144da28f0(*(uint32_u *)v2);
            if (__builtin_expect(!!((v12 >> 21) & 1 && (uint8_t)v14 != 0), 0)) {
                if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
                    local_1160 = (uint64_t)v13;
                    sub_144f2b0e0(&local_1118);
                    local_1128 = *(uint128_t *)(v1 + 112);
                    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_1128, &local_1158, 0);
                    v15 = local_1158;
                    v16 = local_1118;
                    *(ptr_u *)local_898 = local_868;
                    v17 = v_fsub32x4(v16, v15);
                    *(uint128_u *)&local_898[8] = 0;
                    *(uint64_u *)&local_898[24] = 0x20ffffffff;
                    *(uint32_u *)&local_898[32] = 0;
                    *(uint8_t *)&local_898[36] = 0;
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 1.5f);
                    *(v256_u *)&local_868[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_868 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[40] = 0xffff;
                    *(v256_u *)&local_868[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[96] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[104] = 0xffff;
                    *(v256_u *)&local_868[144] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[128] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[160] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[168] = 0xffff;
                    *(v256_u *)&local_868[208] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[192] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[224] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[232] = 0xffff;
                    *(v256_u *)&local_868[272] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[256] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[288] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[296] = 0xffff;
                    *(v256_u *)&local_868[336] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[320] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[352] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[360] = 0xffff;
                    *(v256_u *)&local_868[400] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[384] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[416] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[424] = 0xffff;
                    *(v256_u *)&local_868[464] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[448] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[480] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[488] = 0xffff;
                    *(v256_u *)&local_868[528] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[512] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[544] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[552] = 0xffff;
                    *(v256_u *)&local_868[592] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[576] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[608] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[616] = 0xffff;
                    *(v256_u *)&local_868[656] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[640] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[672] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[680] = 0xffff;
                    *(v256_u *)&local_868[720] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[704] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[736] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[744] = 0xffff;
                    *(v256_u *)&local_868[784] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[768] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[800] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[808] = 0xffff;
                    *(v256_u *)&local_868[848] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[832] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[864] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[872] = 0xffff;
                    *(v256_u *)&local_868[912] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[896] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[928] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[936] = 0xffff;
                    *(v256_u *)&local_868[976] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[960] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[992] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1000] = 0xffff;
                    *(v256_u *)&local_868[1040] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1024] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1056] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1064] = 0xffff;
                    *(v256_u *)&local_868[1104] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1088] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1120] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1128] = 0xffff;
                    *(v256_u *)&local_868[1168] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1152] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1184] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1192] = 0xffff;
                    *(v256_u *)&local_868[1232] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1216] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1248] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1256] = 0xffff;
                    *(v256_u *)&local_868[1296] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1280] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1312] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1320] = 0xffff;
                    *(v256_u *)&local_868[1360] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1344] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1376] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1384] = 0xffff;
                    *(v256_u *)&local_868[1424] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1408] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1440] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1448] = 0xffff;
                    *(v256_u *)&local_868[1488] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1472] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1504] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1512] = 0xffff;
                    *(v256_u *)&local_868[1552] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1536] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1568] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1576] = 0xffff;
                    *(v256_u *)&local_868[1616] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1600] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1632] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1640] = 0xffff;
                    *(v256_u *)&local_868[1680] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1664] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1696] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1704] = 0xffff;
                    *(v256_u *)&local_868[1744] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1728] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1760] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1768] = 0xffff;
                    *(v256_u *)&local_868[1808] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1792] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1824] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1832] = 0xffff;
                    *(v256_u *)&local_868[1872] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1856] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1888] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1896] = 0xffff;
                    *(v256_u *)&local_868[1936] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1920] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[1952] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[1960] = 0xffff;
                    *(v256_u *)&local_868[2000] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_868[1984] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_868[2016] = 0xffffffff00000000;
                    *(uint16_u *)&local_868[2024] = 0xffff;
                    *(uint32_u *)&local_1108[1552] = 0;
                    *(uint128_u *)&local_1108[1560] = 0;
                    *(ptr_u *)&local_1108[1576] = local_ad8;
                    *(uint32_u *)&local_1108[1568] = 6;
                    *(uint64_u *)&local_ad8[48] = 128;
                    *(uint32_u *)&local_ad8[568] = 0;
                    local_1118 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17), v15);
                    ((void (*)(FD_ANYARGS))sub_1409893b0)(local_1108, 255);
                    sub_144f65410(local_1108, local_898);
                    sub_144f64030(local_1108, local_1160, 224);
                    v23 = local_1118;
                    *(uint64_u *)&local_1108[1136] = 8196;
                    *(uint64_u *)&local_1108[1144] = 0x800000;
                    v24 = local_1158;
                    v25 = (void *)sub_144febb80(local_1108);
                    local_1148 = v23;
                    local_1138 = v24;
                    sub_1451ae4b0(v25, &local_1138, &local_1148);
                    v26 = sub_1400d0610(local_1108, 0);
                    *(uint64_u *)&local_ad8[48] = 128;
                    *(uint32_u *)&local_1108[1572] = 0;
                    v27 = *(uint64_u *)&local_1108[1576];
                    if (__builtin_expect(!!((uint64_t)local_ad8 != v27 && v27 != 0), 0)) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)&local_1108[1568] = 6;
                    *(uint64_u *)&local_1108[1576] = 0;
                    sub_144f67c80(local_1108);
                    sub_144e510e0(local_898);
                    if ((uint8_t)v26 != 0) {
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)sub_1451edca0(v13, v1) != 0) {
            return 0;
        }
    }
    if ((v7->f0x56b_8 & 1) != 0 || v11 == 0 || v6->f0x30_8 != 3) {
        return 0;
    }
    v28 = v6->f0x9c_32;
    v29 = (struct s_14154bd30_36 *)sub_144dd7540(v28);
    v30 = sub_144db7b40(v28);
    v4 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v30 != 0) {
        return v4;
    }
    if ((uint8_t)sub_141365d70(v6) != 0) {
        return v4;
    }
    if (v29 != NULL) {
        if ((int8_t)v29->f0x38_8 < 0) {
            return v4;
        }
        if ((v7->f0x12_8 & 0x20) != 0) {
            return v4;
        }
    }
    return 0;
}

void sub_14154c5a0(void *a1)
{
    *(uint32_u *)a1 = 0xec6ef1e3;
    return;
}

void *sub_14154c5b0(struct s_14154c5b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = (void *)sub_142d7acf0(a1->f0x4_32, a1->f0x8_64, a2);
                sub_140323580((void *)a1 + 48);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v9 = a1->f0x38_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x38_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x38_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 56, 1, &local_48) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

int8_t sub_14154c6c0(struct s_14154c6c0_0 *a1, struct s_14154c6c0_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x30_8 == 3 && (a2->f0x54c_8 & 0x10) != 0 && a2->f0x580_64 == (uint64_t)a1), 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
