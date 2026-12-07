#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c2ff00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/task/ai_141731d30.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/audio/audio_1418c8970.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/physics/physics_1448b77b0.h"
#include "americas/src/sub_story/game/audio/audio_144c2fe20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/audio/audio_145097710.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_1457d42a0.h"

void class_14670a9d0::vf41(struct class_1463cd830 *a2)
{
    this->sub_144c2ffc0(a2); return;
}

void sub_144c2ff10(struct s_144c2ff10_0 *a1)
{
    a1->f0x98_8 = 0;
    return;
}

uint64_t class_14670a9d0::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(16, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    v2 = ((int8_t (*)(FD_ANYARGS))sub_144c2ff60)(this, 32);
    return sub_140c92be0(((struct class_146707380 *)(this)), (uint8_t)v2);
}

int8_t sub_144c2ff60(struct class_14670a9d0 *a1)
{
    struct s_144c2ff60_32 *v1;
    struct s_144c2ff60_33 *v2;
    struct s_144d9f880_0 *v3;
    void *v4, *v5;

    v1 = (struct s_144c2ff60_32 *)a1->f0x8_64;
    v2 = (struct s_144c2ff60_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
        v4 = *(ptr_u *)&g_146dd9f20;
        v1 = (struct s_144c2ff60_32 *)sub_144d9f880(v3, v4);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 24);
            v1 = (struct s_144c2ff60_32 *)VCALL(v5, 1)(v5, v4);
            if (__builtin_expect(!!((uint64_t)v1 == *(uint64_u *)&g_146de99e0), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

void class_14670a9d0::sub_144c2ffc0(struct class_1463cd830 *a2)
{
    struct s_140ea24e0_1 *v1;
    uint8_t v2, v4;
    struct s_144c2ffc0_33 *v3;
    struct s_144d9f880_0 *v5;

    if (this->f0x98_8 != 0) {
        return;
    }
    v1 = (struct s_140ea24e0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    v2 = 1;
    v3 = ((struct s_142350ba0_1 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v4 = (v1 == NULL) | (v3 == NULL);
    if (v4 == 0) {
        v5 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3, v4);
        if ((uint8_t)sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_146dd9f20))) != 0) {
            v2 = (uint8_t)sub_144c30040(((struct s_14148cf00_2 *)(this)), ((struct s_144c30040_1 *)(*(uint64_u *)(this->f0x8_64 + 56))), v1, a2);
        }
    }
    this->f0x98_8 = v2;
    return;
}

int32_t sub_144c30040(struct s_144c30040_0 *a1, struct s_144c30040_1 *a2, struct s_140ea24e0_1 *a3, struct s_140240750_0 *a4)
{
    struct s_144c30040_0 *rsi;
    uint32_t v1, v2, v16, v41, v44, v45, v47, v49;
    struct s_144c30040_34 *v3;
    uint64_t v4, v5, v10, v11, v14, v17, v35, v37, v39, v46, v48, v50;
    bool v6, v8;
    struct s_144c30040_36 *v7;
    struct s_1437bc5b0_2 *v9;
    struct s_140ea24e0_1 *v12;
    int32_t v13;
    uint8_t v15, v33;
    v256_t v18, v19, v20, v21, v22, v23;
    struct s_144c30040_40 *v24;
    uint128_t v25, v26, v27, v28, v29, v30, v31;
    void *v32, *v42;
    struct s_144c30040_41 *v34;
    struct s_144136dd0_0 *v36;
    struct s_144c30040_42 *v38;
    struct s_144c30040_44 *v40;
    struct s_144c30040_45 *v43;
    uint8_t local_49b8[88];
    uint64_t local_4960;
    uint128_t local_4958;
    uint128_t local_4948;
    uint128_t local_4938;
    uint128_t local_4928;
    uint8_t local_4918[40];
    uint8_t local_48f0[8];
    uint8_t local_48e8[1216];
    uint8_t local_34e8[40];
    uint8_t local_34c0[1133];
    uint8_t local_3048[400];
    uint8_t local_2eb8[4564];
    uint64_t local_1cd8;
    uint8_t local_1cd0[29];
    uint8_t local_1ca8[3056];
    uint8_t local_10a8[37];
    uint8_t local_1078[4080];

    __chkstk();
    if (*(int32_u *)&g_14ab563f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab563f0);
        if (*(uint32_u *)&g_14ab563f0 != -1) {
            rsi = a1;
        } else {
            *(uint64_u *)&g_14ab563e8 = ((uint64_u)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), 0xc286b52a)));
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14ab563f0, 42);
            rsi = a1;
        }
    }
    v1 = a2->f0x20_32;
    v2 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v2;
    }
    v3 = (struct s_144c30040_34 *)a2->f0x18_64;
    if (v3 == NULL) {
        return v2;
    }
    if (*(uint64_u *)&g_14ab563e8 == 0) {
        return v2;
    }
    v4 = ((uint64_t)(sub_1417921c0(((struct s_1417921c0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 80))), v1)));
    if (v4 == 0) {
        return v2;
    }
    *(uint64_u *)&local_49b8[80] = v4;
    v5 = VCALL(v3, 1)(v3, v1);
    v6 = v5 == *(uint64_u *)&g_146de99e0;
    v7 = (struct s_144c30040_36 *)sub_144c31630(a4, a2->f0x10_32, ((void *)(a2->f0x18_64)), a3);
    v8 = (void *)v7 != a3;
    if (v7 == NULL) {
        return v2;
    }
    if ((v6 | v8) == 0) {
        return v2;
    }
    if (v6) {
        v9 = (struct s_1437bc5b0_2 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 88))), *(uint32_u *)(a2->f0x18_64 + 8));
        if (v9 == NULL) {
            return v2;
        }
        *(ptr_u *)local_4918 = local_48e8;
        *(uint128_u *)&local_4918[8] = 0;
        *(uint64_u *)&local_4918[24] = 0x50ffffffff;
        *(uint32_u *)&local_4918[32] = 0;
        *(uint32_u *)&local_2eb8[4560] = 0;
        *(uint8_t *)&local_4918[36] = 0;
        v10 = 88;
        do {
            v11 = (uint64_t)local_49b8 + v10;
            *(v256_u *)(v11 + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 120) = v256(0, 0, 0, 0);
            *(uint64_u *)(v11 + 152) = 0xffffffff00000000;
            *(uint16_u *)(v11 + 160) = 0xffff;
            v10 = v10 + 64;
        } while (v10 != 5208);
        local_1cd8 = (uint64_t)local_1ca8;
        v12 = v8 ? a3 : NULL;
        *(uint128_u *)local_1cd0 = 0;
        *(uint64_u *)&local_1cd0[16] = 0x30ffffffff;
        *(uint32_u *)&local_1cd0[24] = 0;
        *(uint8_t *)&local_1cd0[28] = 0;
        *(v256_u *)&local_1ca8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1ca8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[40] = 0xffff;
        *(v256_u *)&local_1ca8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[104] = 0xffff;
        *(v256_u *)&local_1ca8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[168] = 0xffff;
        *(v256_u *)&local_1ca8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[232] = 0xffff;
        *(v256_u *)&local_1ca8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[296] = 0xffff;
        *(v256_u *)&local_1ca8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[360] = 0xffff;
        *(v256_u *)&local_1ca8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[424] = 0xffff;
        *(v256_u *)&local_1ca8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[488] = 0xffff;
        *(v256_u *)&local_1ca8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[552] = 0xffff;
        *(v256_u *)&local_1ca8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[616] = 0xffff;
        *(v256_u *)&local_1ca8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[680] = 0xffff;
        *(v256_u *)&local_1ca8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[744] = 0xffff;
        *(v256_u *)&local_1ca8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[808] = 0xffff;
        *(v256_u *)&local_1ca8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[872] = 0xffff;
        *(v256_u *)&local_1ca8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[936] = 0xffff;
        *(v256_u *)&local_1ca8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1000] = 0xffff;
        *(v256_u *)&local_1ca8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1064] = 0xffff;
        *(v256_u *)&local_1ca8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1128] = 0xffff;
        *(v256_u *)&local_1ca8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1192] = 0xffff;
        *(v256_u *)&local_1ca8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1256] = 0xffff;
        *(v256_u *)&local_1ca8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1320] = 0xffff;
        *(v256_u *)&local_1ca8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1384] = 0xffff;
        *(v256_u *)&local_1ca8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1448] = 0xffff;
        *(v256_u *)&local_1ca8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1512] = 0xffff;
        *(v256_u *)&local_1ca8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1576] = 0xffff;
        *(v256_u *)&local_1ca8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1640] = 0xffff;
        *(v256_u *)&local_1ca8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1704] = 0xffff;
        *(v256_u *)&local_1ca8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1768] = 0xffff;
        *(v256_u *)&local_1ca8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1832] = 0xffff;
        *(v256_u *)&local_1ca8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1896] = 0xffff;
        *(v256_u *)&local_1ca8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[1960] = 0xffff;
        *(v256_u *)&local_1ca8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2024] = 0xffff;
        *(v256_u *)&local_1ca8[2064] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2048] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2080] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2088] = 0xffff;
        *(v256_u *)&local_1ca8[2128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2112] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2144] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2152] = 0xffff;
        *(v256_u *)&local_1ca8[2192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2176] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2208] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2216] = 0xffff;
        *(v256_u *)&local_1ca8[2256] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2240] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2272] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2280] = 0xffff;
        *(v256_u *)&local_1ca8[2320] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2304] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2336] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2344] = 0xffff;
        *(v256_u *)&local_1ca8[2384] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2368] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2400] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2408] = 0xffff;
        *(v256_u *)&local_1ca8[2448] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2432] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2464] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2472] = 0xffff;
        *(v256_u *)&local_1ca8[2512] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2496] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2528] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2536] = 0xffff;
        *(v256_u *)&local_1ca8[2576] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2560] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2592] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2600] = 0xffff;
        *(v256_u *)&local_1ca8[2640] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2624] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2656] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2664] = 0xffff;
        *(v256_u *)&local_1ca8[2704] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2688] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2720] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2728] = 0xffff;
        *(v256_u *)&local_1ca8[2768] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2752] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2784] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2792] = 0xffff;
        *(v256_u *)&local_1ca8[2832] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2816] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2848] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2856] = 0xffff;
        *(v256_u *)&local_1ca8[2896] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2880] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2912] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2920] = 0xffff;
        *(v256_u *)&local_1ca8[2960] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[2944] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[2976] = 0xffffffff00000000;
        *(uint16_u *)&local_1ca8[2984] = 0xffff;
        *(v256_u *)&local_1ca8[3024] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1ca8[3008] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1ca8[3040] = 0xffffffff00000000;
        *(ptr_u *)local_10a8 = local_1078;
        *(uint16_u *)&local_1ca8[3048] = 0xffff;
        *(uint128_u *)&local_10a8[8] = 0;
        *(uint64_u *)&local_10a8[24] = 0x40ffffffff;
        *(uint32_u *)&local_10a8[32] = 0;
        *(uint8_t *)&local_10a8[36] = 0;
        *(v256_u *)&local_1078[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1078 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[40] = 0xffff;
        *(v256_u *)&local_1078[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[104] = 0xffff;
        *(v256_u *)&local_1078[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[168] = 0xffff;
        *(v256_u *)&local_1078[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[232] = 0xffff;
        *(v256_u *)&local_1078[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[296] = 0xffff;
        *(v256_u *)&local_1078[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[360] = 0xffff;
        *(v256_u *)&local_1078[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[424] = 0xffff;
        *(v256_u *)&local_1078[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[488] = 0xffff;
        *(v256_u *)&local_1078[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[552] = 0xffff;
        *(v256_u *)&local_1078[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[616] = 0xffff;
        *(v256_u *)&local_1078[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[680] = 0xffff;
        *(v256_u *)&local_1078[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[744] = 0xffff;
        *(v256_u *)&local_1078[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[808] = 0xffff;
        *(v256_u *)&local_1078[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[872] = 0xffff;
        *(v256_u *)&local_1078[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[936] = 0xffff;
        *(v256_u *)&local_1078[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1000] = 0xffff;
        *(v256_u *)&local_1078[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1064] = 0xffff;
        *(v256_u *)&local_1078[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1128] = 0xffff;
        *(v256_u *)&local_1078[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1192] = 0xffff;
        *(v256_u *)&local_1078[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1256] = 0xffff;
        *(v256_u *)&local_1078[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1320] = 0xffff;
        *(v256_u *)&local_1078[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1384] = 0xffff;
        *(v256_u *)&local_1078[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1448] = 0xffff;
        *(v256_u *)&local_1078[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1512] = 0xffff;
        *(v256_u *)&local_1078[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1576] = 0xffff;
        *(v256_u *)&local_1078[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1640] = 0xffff;
        *(v256_u *)&local_1078[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1704] = 0xffff;
        *(v256_u *)&local_1078[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1768] = 0xffff;
        *(v256_u *)&local_1078[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1832] = 0xffff;
        *(v256_u *)&local_1078[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1896] = 0xffff;
        *(v256_u *)&local_1078[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[1960] = 0xffff;
        *(v256_u *)&local_1078[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2024] = 0xffff;
        *(v256_u *)&local_1078[2064] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2048] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2080] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2088] = 0xffff;
        *(v256_u *)&local_1078[2128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2112] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2144] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2152] = 0xffff;
        *(v256_u *)&local_1078[2192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2176] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2208] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2216] = 0xffff;
        *(v256_u *)&local_1078[2256] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2240] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2272] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2280] = 0xffff;
        *(v256_u *)&local_1078[2320] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2304] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2336] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2344] = 0xffff;
        *(v256_u *)&local_1078[2384] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2368] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2400] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2408] = 0xffff;
        *(v256_u *)&local_1078[2448] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2432] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2464] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2472] = 0xffff;
        *(v256_u *)&local_1078[2512] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2496] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2528] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2536] = 0xffff;
        *(v256_u *)&local_1078[2576] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2560] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2592] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2600] = 0xffff;
        *(v256_u *)&local_1078[2640] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2624] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2656] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2664] = 0xffff;
        *(v256_u *)&local_1078[2704] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2688] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2720] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2728] = 0xffff;
        *(v256_u *)&local_1078[2768] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2752] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2784] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2792] = 0xffff;
        *(v256_u *)&local_1078[2832] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2816] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2848] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2856] = 0xffff;
        *(v256_u *)&local_1078[2896] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2880] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2912] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2920] = 0xffff;
        *(v256_u *)&local_1078[2960] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[2944] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[2976] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[2984] = 0xffff;
        *(v256_u *)&local_1078[3024] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3008] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3040] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3048] = 0xffff;
        *(v256_u *)&local_1078[3088] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3072] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3104] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3112] = 0xffff;
        *(v256_u *)&local_1078[3152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3136] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3168] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3176] = 0xffff;
        *(v256_u *)&local_1078[3216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3200] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3232] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3240] = 0xffff;
        *(v256_u *)&local_1078[3280] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3264] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3296] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3304] = 0xffff;
        *(v256_u *)&local_1078[3344] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3328] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3360] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3368] = 0xffff;
        *(v256_u *)&local_1078[3408] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3392] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3424] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3432] = 0xffff;
        *(v256_u *)&local_1078[3472] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3456] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3488] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3496] = 0xffff;
        *(v256_u *)&local_1078[3536] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3520] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3552] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3560] = 0xffff;
        *(v256_u *)&local_1078[3600] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3584] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3616] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3624] = 0xffff;
        *(v256_u *)&local_1078[3664] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3648] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3680] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3688] = 0xffff;
        *(v256_u *)&local_1078[3728] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3712] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3744] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3752] = 0xffff;
        *(v256_u *)&local_1078[3792] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3776] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3808] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3816] = 0xffff;
        *(v256_u *)&local_1078[3856] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3840] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3872] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3880] = 0xffff;
        *(v256_u *)&local_1078[3920] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3904] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[3936] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[3944] = 0xffff;
        *(v256_u *)&local_1078[3984] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[3968] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[4000] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[4008] = 0xffff;
        *(v256_u *)&local_1078[4048] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[4032] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1078[4064] = 0xffffffff00000000;
        *(uint16_u *)&local_1078[4072] = 0xffff;
        sub_1437bb1b0(v7, v9, ((uint64_t)(local_34e8)), ((uint64_t)(local_4918)), ((uint64_t)(&local_1cd8)), ((uint64_t)(local_10a8)), ((uint64_t)(v12)), 0);
        v13 = *(uint32_u *)&local_2eb8[4560];
        if (v13 < 1) {
            v2 = 0;
        } else {
            qsort(local_34e8, (int64_t)v13, 32, sub_1418c8970);
            v14 = *(uint64_u *)&g_14ab563e8;
            v15 = a2->f0x24_8;
            *(uint128_u *)&local_49b8[56] = 0;
            v2 = (uint32_t)sub_1437b8c40(v7, ((struct s_140a296e0_33 *)(local_34e8)), ((void *)(*(uint64_u *)&local_49b8[80])), v9, v15, v14, ((uint64_t)(v12)), *(uint64_u *)&local_49b8[56], *(uint64_u *)&local_49b8[64]);
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_10a8)));
        sub_144e510e0(((struct class_1463708a0 *)(&local_1cd8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_4918)));
    } else {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_4960);
        if ((uint8_t)sub_143c4b2b0(local_10a8, ((struct s_143c4b2b0_1 *)(a2->f0x18_64)), a4, local_4960, ((uint64_t)(a3))) == 0) {
            return v2;
        }
        *(uint32_u *)&local_3048[368] = 0;
        *(uint128_u *)&local_3048[376] = 0;
        *(ptr_u *)&local_3048[392] = local_2eb8;
        *(uint32_u *)&local_3048[384] = 6;
        *(uint64_u *)&local_2eb8[48] = 128;
        *(uint32_u *)&local_2eb8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_4918)));
        if (*(uint8_t *)(*(uint64_u *)local_4918 + 30) != 3) {
            memcpy(local_34e8, local_4918, 1264);
        } else {
            v16 = *(uint32_u *)&local_4918[36];
            *(v256_u *)local_34e8 = *(v256_u *)local_4918;
            *(uint64_u *)&local_34e8[32] = 256;
            if (v16 != 0) {
                v17 = (uint64_t)v16 << 2;
                if (v16 >= 257) {
                    *(uint32_u *)&local_34e8[32] = v16;
                }
                memcpy(local_34c0, local_48f0, v17);
                *(uint32_u *)&local_34e8[36] = v16;
            }
            v18 = *(v256_u *)&local_48e8[1016];
            v19 = *(v256_u *)&local_48e8[1093];
            v20 = *(v256_u *)&local_48e8[1080];
            *(v256_u *)&local_34c0[1056] = *(v256_u *)&local_48e8[1048];
            v21 = *(v256_u *)&local_48e8[1136];
            *(v256_u *)&local_34c0[1101] = v19;
            *(v256_u *)&local_34c0[1088] = v20;
            *(v256_u *)&local_34c0[1024] = v18;
            v22 = *(v256_u *)&local_48e8[1168];
            *(v256_u *)local_3048 = v21;
            v23 = *(v256_u *)&local_48e8[1184];
            *(v256_u *)&local_3048[32] = v22;
            *(v256_u *)&local_3048[48] = v23;
        }
        *(ptr_u *)local_4918 = local_48e8;
        *(uint128_u *)&local_4918[8] = 0;
        *(uint64_u *)&local_4918[24] = 0x1ffffffff;
        *(uint32_u *)&local_4918[32] = 0;
        *(uint8_t *)&local_4918[36] = 0;
        *(v256_u *)&local_48e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_48e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_48e8[32] = 0xffffffff00000000;
        *(ptr_u *)local_34e8 = local_3048;
        *(uint16_u *)&local_48e8[40] = 0xffff;
        *(ptr_u *)&local_3048[376] = local_4918;
        sub_144f65500(((struct class_146208640 *)(local_3048)), local_48e8, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_34e8 + 16) = local_4918;
        sub_141731d30(local_34e8, a3, 0xffffffff);
        *(uint32_u *)&local_2eb8[568] = 256;
        v24 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_34e8));
        v24->f0x1f_8 = (v24->f0x1f_8 & 0xfc) | 2;
        v24->f0x8_64 = sub_1452b3730(256);
        *(uint64_u *)&local_34c0[1104] = 0x200000;
        *(uint32_u *)&local_3048[368] = 1;
        v25 = *(uint128_t *)local_10a8;
        v26 = *(uint128_t *)local_1078;
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25);
        v32 = (void *)sub_144febb80(local_34e8);
        local_4948 = v26;
        local_4958 = v_fmuladd32x4(v_fneg32x4(v31), u128(0xbf000000bf000000, 0xbf000000bf000000), v26);
        sub_1451ae4b0(v32, &local_4948, &local_4958);
        if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_34e8)), 0) != 0), 0)) {
            v33 = a2->f0x24_8;
            v34 = ((struct s_14251b510_1 *)(*(ptr_u *)local_4918));
            v35 = *(uint64_u *)&g_14ab563e8;
            local_4928 = v31;
            sub_1437b7070(v7, a3, v34, ((uint64_t)(&local_4928)), *(uint64_u *)&local_49b8[80], v33, v35, ((uint64_t)(a3)), 0);
            v36 = (struct s_144136dd0_0 *)sub_1457d42a0(v7);
            if (v36 != NULL) {
                v37 = ((uint64_t)(sub_144f3a1d0(v7->f0x9c_32)));
                if (v37 != 0) {
                    v38 = (struct s_144c30040_42 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v37 + 5136)), 0);
                    if (v38 != NULL && (*(uint8_t *)(*(uint64_u *)&local_49b8[80] + 80) & 8) == 0) goto L_b31;
                }
                v39 = sub_144ef66b0(((struct class_1463e5de0 *)(v7->f0x20_64)));
                v38 = (struct s_144c30040_42 *)sub_145097710((uint32_t)v39);
            L_b31:
                v40 = (struct s_144c30040_44 *)v38->f0x18_64;
                if (v40 == NULL) {
                    v41 = 0;
                } else {
                    v41 = v40->f0x20_32;
                }
                v42 = ((char *)((void *)v38)) + 40;
                local_1cd8 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1cd0)), 0);
                sub_1407bf2c0(((struct s_14003be70_32 *)(&local_1cd8)), v42, v41);
                v43 = ((struct s_144c30040_45 *)(*(ptr_u *)&local_49b8[80]));
                v44 = v34->f0xc_32;
                v45 = v34->f0x1c_32;
                v46 = v34->f0x20_64;
                v47 = v43->f0x30_32;
                v48 = *(uint64_u *)&g_14ab563e8;
                local_4938 = *(uint128_t *)v34;
                v49 = v43->f0x50_32 & 0x1000020;
                sub_144136dd0(v36, &local_4938, a3, v46, ((uint64_t)v44 << 32) | v45, v48, v47, ((uint64_t)(&local_1cd8)), 0, v49 != 0);
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_4918)));
        *(uint64_u *)&local_2eb8[48] = 128;
        *(uint32_u *)&local_3048[388] = 0;
        v50 = *(uint64_u *)&local_3048[392];
        if ((uint64_t)local_2eb8 != v50 && v50 != 0) {
            sub_144d9c130(v50);
        }
        *(uint32_u *)&local_3048[384] = 6;
        *(uint64_u *)&local_3048[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_34e8)));
    }
    return v2;
}

void *sub_144c31630(struct s_140240750_0 *a1, uint32_t a2, void *a3, struct s_144c31630_3 *a4)
{
    uint64_t v1;
    void *v2;
    struct s_144c31630_32 *v3;
    uint64_t local_10;

    if (a2 == 0) {
        v1 = VCALL(a3, 1)(a3);
        v2 = (void *)(v1 != *(uint64_u *)&g_146de99e0 ? 0 : (a4->f0x30_8 != 3 ? 0 : (uint64_t)a4));
    } else {
        sub_140240750(a1, &local_10, a2, 1, 0);
        v3 = (struct s_144c31630_32 *)local_10;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 2) {
                v2 = (void *)sub_144eae890(v3->f0x110_32);
                return v2;
            }
        }
        v2 = NULL;
    }
    return v2;
}
