#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/camera/camera_14338b5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a0c400(struct s_140a0c400_0 *a1)
{
    void *v1, *v24;
    uint32_t v2, v4, v6, v9, v28, v31, v32;
    struct s_140a0c400_34 *v3;
    struct s_140a0c400_35 *v5;
    struct s_140a0c400_36 *v7;
    struct s_140a0c400_37 *v8;
    struct s_140a0c400_39 *v10;
    uint128_t v11, v14, v15, v16, v18, v19, v21, v22, v23;
    float v12, v13, v17;
    struct s_140a0c400_40 *v20;
    uint64_t v25, v26;
    struct s_140a0c400_41 *v27;
    uint8_t v29;
    struct s_140a0c400_42 *v30;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint8_t local_1118[1584];
    uint8_t local_ae8[572];
    uint8_t local_8a8[37];
    uint8_t local_878[2032];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v1 + 32) + 132) & 8) == 0), 1)) {
        return;
    }
    v2 = a1->f0x20_64;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = *(ptr_u *)(a1->f0x18_64 + 16);
        v4 = v3->f0xc8_32;
        v5 = (struct s_140a0c400_35 *)sub_1407b2900(a1->f0x2c_32);
        if (v5 == NULL || v5->f0x30_8 != 3) {
            v6 = v4;
        } else {
            v7 = (struct s_140a0c400_36 *)sub_144f3a1d0(v5->f0x9c_32);
            if (v7 == NULL) {
                v6 = v4;
            } else {
                v8 = (struct s_140a0c400_37 *)sub_1452f7180(a1->f0x16c_32);
                if (__builtin_expect(!!(v8 == NULL || (*(uint8_t *)(v8->f0x10_64 + 850) & 0x20) == 0), 1)) {
                    v6 = v4;
                } else {
                    v9 = v7->f0x1634_32;
                    v6 = v9 != 0 ? v9 : v4;
                }
            }
        }
        v10 = (struct s_140a0c400_39 *)sub_140a0d030(v6);
        if (v10 != NULL) {
            if (__builtin_expect(!!(((uint8_t)v2 & 2) == 0), 0)) {
                v11 = 0x3f800000;
            } else if (0.0f > as_f32((uint32_t)sub_140a0d020(v3))) {
                v11 = 0x3f800000;
            } else {
                v12 = a1->f0x2b4_f32;
                v13 = v10->f0x10_f32;
                if (__builtin_expect(!!(v13 > v12), 0)) {
                    v14 = 0;
                    v15 = (uint128_t)as_u32(v13);
                    v11 = sub_144e8f130(v12, v14, v15);
                } else {
                    v16 = sub_140a0d020(v3);
                    v17 = v10->f0xc_f32;
                    if (__builtin_expect(!!(v12 > as_f32((uint32_t)v16) - v17), 0)) {
                        v18 = sub_140a0d020(v3);
                        v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) - v17), 0, 32);
                        v11 = sub_144e8f130(v12, v18, v19);
                    } else {
                        v11 = 0x3f800000;
                    }
                }
            }
            if (as_f32((uint32_t)v11) > 0.0f && (v2 & 4) == 0) {
                sub_140a0d2f0(v1, v10, v11);
                v3 = *(ptr_u *)(a1->f0x18_64 + 16);
            }
        }
        v20 = (struct s_140a0c400_40 *)sub_140a0d0a0(v3->f0xcc_32);
        if (v20 != NULL) {
            local_1138 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_1138, &local_1128);
            *(ptr_u *)local_8a8 = local_878;
            *(uint128_u *)&local_8a8[8] = 0;
            *(uint64_u *)&local_8a8[24] = 0x20ffffffff;
            *(uint32_u *)&local_8a8[32] = 0;
            *(uint8_t *)&local_8a8[36] = 0;
            *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_878 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[32] = 0xffffffff00000000;
            *(uint16_u *)&local_878[40] = 0xffff;
            *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[96] = 0xffffffff00000000;
            *(uint16_u *)&local_878[104] = 0xffff;
            *(v256_u *)&local_878[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[160] = 0xffffffff00000000;
            *(uint16_u *)&local_878[168] = 0xffff;
            *(v256_u *)&local_878[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[224] = 0xffffffff00000000;
            *(uint16_u *)&local_878[232] = 0xffff;
            *(v256_u *)&local_878[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[288] = 0xffffffff00000000;
            *(uint16_u *)&local_878[296] = 0xffff;
            *(v256_u *)&local_878[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[320] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[352] = 0xffffffff00000000;
            *(uint16_u *)&local_878[360] = 0xffff;
            *(v256_u *)&local_878[400] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[384] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[416] = 0xffffffff00000000;
            *(uint16_u *)&local_878[424] = 0xffff;
            *(v256_u *)&local_878[464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[448] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[480] = 0xffffffff00000000;
            *(uint16_u *)&local_878[488] = 0xffff;
            *(v256_u *)&local_878[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[512] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[544] = 0xffffffff00000000;
            *(uint16_u *)&local_878[552] = 0xffff;
            *(v256_u *)&local_878[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[576] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[608] = 0xffffffff00000000;
            *(uint16_u *)&local_878[616] = 0xffff;
            *(v256_u *)&local_878[656] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[640] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[672] = 0xffffffff00000000;
            *(uint16_u *)&local_878[680] = 0xffff;
            *(v256_u *)&local_878[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[704] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[736] = 0xffffffff00000000;
            *(uint16_u *)&local_878[744] = 0xffff;
            *(v256_u *)&local_878[784] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[768] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[800] = 0xffffffff00000000;
            *(uint16_u *)&local_878[808] = 0xffff;
            *(v256_u *)&local_878[848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[832] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[864] = 0xffffffff00000000;
            *(uint16_u *)&local_878[872] = 0xffff;
            *(v256_u *)&local_878[912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[896] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[928] = 0xffffffff00000000;
            *(uint16_u *)&local_878[936] = 0xffff;
            *(v256_u *)&local_878[976] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[960] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[992] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1000] = 0xffff;
            *(v256_u *)&local_878[1040] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1024] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1056] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1064] = 0xffff;
            *(v256_u *)&local_878[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1088] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1120] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1128] = 0xffff;
            *(v256_u *)&local_878[1168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1152] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1184] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1192] = 0xffff;
            *(v256_u *)&local_878[1232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1216] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1248] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1256] = 0xffff;
            *(v256_u *)&local_878[1296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1280] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1312] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1320] = 0xffff;
            *(v256_u *)&local_878[1360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1344] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1376] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1384] = 0xffff;
            *(v256_u *)&local_878[1424] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1408] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1440] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1448] = 0xffff;
            *(v256_u *)&local_878[1488] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1472] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1504] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1512] = 0xffff;
            *(v256_u *)&local_878[1552] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1536] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1568] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1576] = 0xffff;
            *(v256_u *)&local_878[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1600] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1632] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1640] = 0xffff;
            *(v256_u *)&local_878[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1664] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1696] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1704] = 0xffff;
            *(v256_u *)&local_878[1744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1728] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1760] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1768] = 0xffff;
            *(v256_u *)&local_878[1808] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1792] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1824] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1832] = 0xffff;
            *(v256_u *)&local_878[1872] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1856] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1888] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1896] = 0xffff;
            *(v256_u *)&local_878[1936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1920] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1952] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1960] = 0xffff;
            *(v256_u *)&local_878[2000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1984] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[2016] = 0xffffffff00000000;
            *(uint16_u *)&local_878[2024] = 0xffff;
            *(uint32_u *)&local_1118[1552] = 0;
            *(uint128_u *)&local_1118[1560] = 0;
            *(ptr_u *)&local_1118[1576] = local_ae8;
            *(uint32_u *)&local_1118[1568] = 6;
            *(uint64_u *)&local_ae8[48] = 128;
            *(uint32_u *)&local_ae8[568] = 0;
            ((void (*)(FD_ANYARGS))sub_1409893b0)(local_1118,   &v21);
            v22 = local_1128;
            v23 = v_fsub32x4(v22, v_shuffle32x4(v21, (uint128_t)v20->f0x4_32, -1, -1, 4, -1));
            v24 = (void *)sub_144febb80(local_1118);
            local_1158 = v23;
            local_1148 = v22;
            sub_1451ae4b0(v24, &local_1148, &local_1158);
            sub_144f65410(local_1118, local_8a8);
            *(uint64_u *)&local_1118[1136] = 4;
            if ((uint8_t)sub_1400d0610(local_1118, 0) != 0) {
                sub_14338b5d0(v1, v20, *(uint64_u *)local_8a8);
            }
            *(uint64_u *)&local_ae8[48] = 128;
            *(uint32_u *)&local_1118[1572] = 0;
            v25 = *(uint64_u *)&local_1118[1576];
            if (__builtin_expect(!!((uint64_t)local_ae8 != v25 && v25 != 0), 1)) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)&local_1118[1568] = 6;
            *(uint64_u *)&local_1118[1576] = 0;
            sub_144f67c80(local_1118);
            sub_144e510e0(local_8a8);
        }
    } else if ((v2 & 0x20000004) == 0) {
        sub_140a0cca0(v1);
    }
    v26 = a1->f0x20_64;
    if ((v26 >> 29) & 1) {
        sub_140a0d110(v1, 1, 1);
        v26 = a1->f0x20_64;
    }
    if ((uint8_t)sub_140a0ccc0(a1->f0x8_64, v26) == 0) {
        return;
    }
    v27 = (struct s_140a0c400_41 *)sub_1407b2900(a1->f0x2c_32);
    *(uint128_t *)&local_1118[96] = 0;
    *(uint32_u *)&local_1118[148] = 0xffffffff;
    *(uint64_u *)&local_1118[192] = 0;
    *(uint8_t *)&local_1118[200] = 1;
    *(v256_u *)&local_1118[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[32] = v256(0, 0, 0, 0);
    *(uint128_t *)local_1118 = *(uint128_t *)((void *)a1 + 720);
    *(uint64_u *)&local_1118[32] = 0;
    *(uint64_u *)&local_1118[40] = 0x3f800000;
    *(uint64_u *)&local_1118[64] = 0;
    *(uint64_u *)&local_1118[72] = 0x3f800000;
    *(uint128_t *)&local_1118[80] = 0;
    if (__builtin_expect(!!(v27 == NULL), 0)) {
        v28 = 0x1ffff;
    } else {
        v29 = v27->f0x30_8;
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
        v31 = (uint32_t)(((uint64_t)v27 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v28 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1118[112] = v28;
    *(uint64_u *)&local_1118[116] = 0x1ffff0001ffff;
    *(uint64_u *)&local_1118[128] = 0xffffffff00000000;
    *(uint64_u *)&local_1118[136] = 0;
    *(uint32_u *)&local_1118[144] = 0;
    *(uint32_u *)&local_1118[156] = 0x3f800000;
    *(uint32_u *)&local_1118[160] = a1->f0x220_32;
    *(uint32_u *)&local_1118[152] = 0xbf800000;
    *(uint32_u *)&local_1118[164] = 0;
    *(uint32_u *)&local_1118[168] = a1->f0x1f0_32;
    v32 = a1->f0x1b0_32;
    *(uint32_u *)&local_1118[172] = a1->f0x1a4_32;
    *(uint32_u *)&local_1118[176] = v32;
    *(uint64_u *)&local_1118[180] = 0;
    *(uint16_u *)&local_1118[188] = 0;
    *(uint8_t *)&local_1118[190] = 1;
    *(uint32_u *)&local_1118[191] = 0;
    ((void (*)(FD_ANYARGS))sub_140b6ec80)(local_1118, (uint8_t)v32);
    return;
}

void sub_140a0cca0(struct s_140a0cd80_0 *a1)
{
    sub_140a0cd80(a1, 0);
    sub_140a0cd80(a1, 1); return;
}

int8_t sub_140a0ccc0(uint64_t a1, uint32_t a2)
{
    void *rax;
    uint64_t v1;
    struct s_140a0ccc0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_140a0ccc0_34 *v4;

    if (__builtin_expect(!!((a2 >> 20) & 1), 0)) {
        if (!((a2 >> 17) & 1)) {
            v1 = a1 & 0xfffffffffffffff0;
            v2 = *(ptr_u *)(v1 + 56);
            v3 = *(uint128_t *)((void *)v2 + 128);
            v4 = *(ptr_u *)(v2->f0x8_64 + 32);
            v5 = v4->f0x50_32;
            v6 = v4->f0x58_32;
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v4->f0x54_32;
            v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 112), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
            rax = (void *)sub_14171f960(*(uint32_u *)(v1 + 156));
            v10 = v_fsub32x4(v9, *(uint128_u *)(rax + 16));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (0.05f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140a0cd80(struct s_140a0cd80_0 *a1, uint8_t a2)
{
    struct s_140a0cd80_32 *v1;
    struct s_140a0cd80_33 *v2;
    void *v3, *v7, *v8;
    uint128_t v4;
    struct s_140a0cd80_35 *v5;
    uint8_t v6, v10;
    uint32_t v9, v13, v16, v17, v18, v19, v20;
    bool v11;
    struct s_140a0cd80_36 *v12;
    struct s_140a0cd80_37 *v14;
    uint64_t v15;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140a0cd80_32 *)sub_14536abf0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140a0cd80_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_140a0cfb0(*(uint32_u *)(v2->f0x10_64 + 196));
    if (v3 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_58);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_58, 0,   &v4);
    if (as_f32((uint32_t)v4) > 3600.0f) {
        return;
    }
    v5 = (struct s_140a0cd80_35 *)sub_14041e240(v1->f0x2c_32);
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0 && v5 != NULL) {
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            v6 = 1;
            sub_140a0d110(a1, 1, 0);
            if (a2 == 0) {
                v7 = v3;
                goto L_b12;
            }
            v8 = v3 + 4;
            v7 = *(uint32_u *)v8 == 0 ? v3 : v8;
            goto L_b12;
        }
    }
    sub_140a0d110(a1, 0, 1);
    if (a2 != 0) {
        return;
    }
    v7 = v3;
    v6 = 0;
L_b12:
    v9 = *(uint32_u *)v7;
    if (v9 == 0) {
        return;
    }
    v10 = a1->f0x30_8;
    v11 = v6 == 0;
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_48 = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[16] = v11 ? 0 : 2 - (uint64_t)a2;
    *(uint64_u *)&local_48[8] = 0;
    v14 = (struct s_140a0cd80_37 *)sub_140058310(local_48, v9, &local_69, 0, 0, 0);
    if (v14 == NULL) {
        return;
    }
    v15 = sub_141415480(a1, *(uint32_u *)(v3 + 16));
    if (a2 == 0) {
        sub_144e90590(v14, a1, (uint32_t)v15, 0, 0);
        v16 = v14->f0x3bc_32;
        if (v11) {
            v17 = v16 & 0xffffbfff;
            v14->f0x3bc_32 = v17;
        } else {
            v18 = v16 | 0x4000;
            v14->f0x3bc_32 = v18;
        }
    } else {
        sub_144e90590(v14, a1, (uint32_t)v15, 0, 0);
        v19 = v14->f0x3bc_32;
        v14->f0x3bc_32 = v19 | 0x2000;
        if (!v11) {
            v20 = v19 | 0x10002000;
            v14->f0x3bc_32 = v20;
        }
    }
    if (local_69 == 1) {
        sub_140b6c9d0(v14);
    }
    return;
}

void *sub_140a0cfb0(uint32_t a1)
{
    int16_t v1;
    struct s_140a0cfb0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_1499a4df0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a4de8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140a0cfb0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

float sub_140a0d020(struct s_140a0d020_0 *a1)
{
    return as_f32(a1->f0x58_32);
}

void *sub_140a0d030(uint32_t a1)
{
    int16_t v1;
    struct s_140a0d030_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_1499a4e08;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a4e00;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140a0d030_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_140a0d0a0(uint32_t a1)
{
    int16_t v1;
    struct s_140a0d0a0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_1499a4e20;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a4e18;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140a0d0a0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_140a0d110(struct s_140a0d110_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140a0d110_32 *v1;
    struct s_140a0d110_33 *v2;
    uint8_t v3, v8, v13;
    struct s_140a0d110_35 *v4;
    uint32_t v5, v10, v15;
    struct s_140a0d110_36 *v6;
    struct s_140397460_0 *v7;
    struct s_140a0d110_37 *v9;
    struct s_140a0d110_38 *v11;
    struct s_140397460_0 *v12;
    struct s_140a0d110_39 *v14;
    struct s_140a0d110_40 *v16;
    struct s_140397460_0 *v17;
    uint8_t local_60[24];
    uint8_t local_48[24];
    uint8_t local_30[24];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140a0d110_32 *)sub_14536abf0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a0d110_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_140a0cfb0(*(uint32_u *)(v2->f0x10_64 + 196)) == 0), 1)) {
        return;
    }
    if (a2 != 0) {
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_30 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        *(uint128_u *)&local_30[4] = 0;
        *(uint32_u *)&local_30[20] = 0;
        v6 = (struct s_140a0d110_36 *)((void * (*)(FD_ANYARGS))sub_1452327e0)(local_30, __noarg, __noarg);
        if (v6 != NULL) {
            v7 = (struct s_140397460_0 *)sub_144e40400(v6->f0x18_32);
            if (v7 != NULL) {
                sub_140397460(v7);
            }
        }
    }
    if (a3 == 0) {
        return;
    }
    v8 = a1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_48 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = 1;
    v11 = (struct s_140a0d110_38 *)((void * (*)(FD_ANYARGS))sub_1452327e0)(local_48, __noarg, __noarg);
    if (v11 != NULL) {
        v12 = (struct s_140397460_0 *)sub_144e40400(v11->f0x18_32);
        if (v12 != NULL) {
            sub_140397460(v12);
        }
    }
    v13 = a1->f0x30_8;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_60 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_60[4] = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[16] = 2;
    v16 = (struct s_140a0d110_40 *)((void * (*)(FD_ANYARGS))sub_1452327e0)(local_60, __noarg, __noarg);
    if (v16 != NULL) {
        v17 = (struct s_140397460_0 *)sub_144e40400(v16->f0x18_32);
        if (v17 != NULL) {
            sub_140397460(v17); return;
        }
    }
    return;
}

void sub_140a0d2f0(struct s_140a0d2f0_0 *a1, struct s_140a0d2f0_1 *a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;
    struct s_140a0d2f0_32 *v3;
    struct s_140a0d2f0_1 *v4;
    uint64_t v5, v6, v12;
    uint32_t v7, v10;
    uint8_t v8;
    struct s_140a0d2f0_33 *v9;
    struct s_140a0d2f0_34 *v11;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = (void *)a1 + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, local_58);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_58, 0,   &v2);
    if (as_f32((uint32_t)v2) > 90000.0f) {
        return;
    }
    v3 = (struct s_140a0d2f0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = a2;
        v5 = 3;
    } else {
        v6 = (uint32_t)v3->f0x10_8 & 1;
        v4 = (void *)a2 + (v6 << 2);
        v5 = v6 + 3;
    }
    v7 = v4->f0x0_32;
    if (v7 != 0) {
        v8 = a1->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_40 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_40[4] = 0;
        *(uint64_u *)&local_40[8] = 0;
        *(uint64_u *)&local_40[16] = v5;
        v11 = (struct s_140a0d2f0_34 *)sub_140058310(local_40, v7, &local_89, 0, 0, 0);
        if (v11 != NULL) {
            v12 = sub_141415480(a1, a2->f0x8_32);
            sub_144e90590(v11, a1, (uint32_t)v12, 0, 0);
            local_88 = *(uint128_t *)v1;
            sub_144dc3790(&local_88, &local_68);
            *(uint128_t *)((void *)v11 + 656) = local_68;
            sub_144e90390(v11, 0x81528544, a3);
            if (__builtin_expect(!!(local_89 == 1), 0)) {
                sub_140b6c9d0(v11);
                v11->f0x370_32 = 0x42c80000;
            }
        }
    }
    return;
}
