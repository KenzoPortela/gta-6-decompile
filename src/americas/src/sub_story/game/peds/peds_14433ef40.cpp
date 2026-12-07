#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/audio/audio_1413539f0.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_14172ca30.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"
#include "americas/src/sub_story/game/camera/camera_1418ee060.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_143c91c90.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"
#include "americas/src/sub_story/game/peds/peds_1442c9120.h"
#include "americas/src/sub_story/game/peds/peds_1442d3d10.h"
#include "americas/src/sub_story/game/audio/audio_1442eb4d0.h"
#include "americas/src/sub_story/game/audio/audio_1442eb990.h"
#include "americas/src/sub_story/game/audio/audio_1442ec0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807fa0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f60.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09f70.h"

void sub_14433ef40(struct class_1465caa80 *a1, struct s_14433ef40_1 *a2, struct class_1465ce8d0 *a3)
{
    struct s_14433ef40_32 *v1;
    int32_t v2;
    float v3;
    void *v4;
    struct s_14433ef40_33 *v5;
    uint8_t v6;
    uint8_t local_11c[4];
    uint8_t local_118[49];
    uint8_t local_d8[168];

    v1 = (struct s_14433ef40_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x6ed0_32;
        *(uint32_u *)local_118 = v2;
        *(uint64_u *)&local_118[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_118)), v2);
        *(uint32_u *)&local_118[4] = 0x3f000000;
        v1->f0x1494_32 = 0x3f000000;
        v1->f0x1490_32 = *(uint32_u *)local_118;
        v1->f0x1498_64 = *(uint64_u *)&local_118[8];
        v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_118)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_11c, 0, 0);
        sub_140c8c270(((struct class_1461bf888 *)(local_d8)));
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0xeee0a2b6;
        *(uint8_t *)&local_118[16] = 1;
        *(uint128_t *)&local_118[32] = 0;
        *(uint8_t *)&local_118[48] = 0;
        if ((uint8_t)sub_1417e1f70(((char *)((void *)v1)) + 7120, local_118) != 0) {
            v3 = *(float_u *)&local_118[4];
            if (v3 != 0.0f) {
                a1->f0xfc_8 = (a1->f0xfc_8 & 0xdf) | (*(uint8_t *)&local_118[48] << 5);
            }
        }
    }
    v4 = ((char *)((void *)a1)) + 32;
    memcpy(v4, ((char *)((void *)a3)) + 16, 160);
    a1->f0xc8_32 = a3->f0xb0_32;
    v5 = (struct s_14433ef40_33 *)sub_143a47d80(((struct s_140e77940_0 *)(v4)));
    if (v5 != NULL) {
        a1->f0xdc_32 = v5->f0x4_32;
        v6 = (a1->f0xfc_8 & 0xfd) | (v5->f0x10_8 << 1);
        a1->f0xfc_8 = v6;
        a1->f0xfc_8 = (v6 & 0xef) | (v5->f0x11_8 << 4);
    }
    *(uint32_u *)local_118 = 0xffffffff;
    if ((uint8_t)sub_142bf27f0(((struct s_142bf27f0_0 *)(v4)), a2, local_118) != 0) {
        a1->f0xd4_32 = *(uint32_u *)local_118;
    }
    return;
}

void sub_14433f100(struct s_14433f100_0 *a1, uint128_t a2)
{
    uint64_t r8;
    struct s_14433f100_32 *v1;
    uint64_t v2;
    uint8_t local_11;

    local_11 = 0;
    v1 = (struct s_14433f100_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (r8 & 0xffffffffffffff00) | ((v1->f0xfc_8 & 0x20) >> 5);
    }
    sub_14433f160(a1, a2, v2, &local_11);
    a1->f0x60_8 = (a1->f0x60_8 & 0xfd) | (local_11 << 1);
    return;
}

void sub_14433f160(struct s_14433f160_0 *a1, uint128_t a2, uint8_t a3, void *a4)
{
    struct s_14433f160_32 *v1, *v6;
    uint64_t v2, v7;
    struct s_14433f160_33 *v3;
    int32_t v4, v5;
    uint32_t v8, v10;
    uint8_t v9, v11, v12, v13;

    v1 = (struct s_14433f160_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_140b961d0(v1->f0x20_32) == 0 || (int32_t)v1->f0x24_32 < 0) {
        return;
    }
    if ((uint8_t)sub_140e789a0(v1->f0x3c_32) != 0) {
        return;
    }
    if ((v1->f0x30_8 & 1) == 0) {
        return;
    }
    v2 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v1)) + 32)));
    v3 = (struct s_14433f160_33 *)sub_143a471f0((uint8_t)v2);
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    if ((uint8_t)sub_140847bf0((uint32_t)v4, (uint32_t)v5) == 0) {
        return;
    }
    v6 = (struct s_14433f160_32 *)a1->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_1442c1320(v6->f0x38_32, v6->f0xdc_32, a2);
    }
    v8 = (uint32_t)v7 - v5;
    if (__builtin_expect(!!((int32_t)v7 >= v5), 0)) {
        v9 = (uint8_t)v8 ^ a3;
    } else {
        v9 = 0;
    }
    v10 = (uint32_t)v7 - v4;
    if ((int32_t)v7 >= v4) {
        v11 = (uint8_t)v10 ^ a3 ^ 1;
        if (__builtin_expect(!!((v9 & v11 & 1) != 0), 0)) {
            v12 = v5 > v4;
            *(uint8_t *)a4 = v12;
            return;
        }
        v13 = v11;
    } else {
        v13 = 0;
    }
    if (((v9 | v13) & 1) == 0) {
        v12 = 0;
        *(uint8_t *)a4 = v12;
    }
    return;
}

float sub_14433f250(struct s_14433f250_0 *a1)
{
    struct s_14433f250_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14433f250_33 *v4;
    struct s_14433f250_34 *v6;
    uint8_t local_30[8];

    v1 = (struct s_14433f250_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0.3f;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e789a0(v1->f0x3c_32) != 0), 0)) {
        return 0.3f;
    }
    v2 = a1->f0x34_32;
    if (v2 != 0x4c5dd09a) {
        v3 = v2;
    } else {
        if ((uint8_t)sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v1)) + 32))) == 1) {
            return 0.6f;
        }
        v3 = a1->f0x34_32;
    }
    if (v3 != 0xeee0a2b6) {
        return 0.3f;
    }
    v4 = (struct s_14433f250_33 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v4 == NULL) {
        v5 = 0x3e99999a;
    } else {
        v6 = (struct s_14433f250_34 *)sub_144d9f7c0(v4->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0x3e99999a;
        } else {
            sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_30)), ((struct s_140341340_1 *)(((char *)((void *)v6)) + 5264)), v6->f0x1318_32);
            if (!(*(float_u *)&local_30[4] > 1.0f)) {
                v5 = 0x3e99999a;
            } else {
                v5 = 0x3f000000;
            }
        }
    }
    return as_f32(v5);
}

int32_t sub_14433f320(struct s_144ecff10_0 *a1, void *a2)
{
    struct s_14433f320_32 *v1;
    struct s_14433f320_33 *v2;
    struct s_14433f320_34 *v3;
    bool v4;
    uint64_t v5, v7, v15, v16, v17, v18, v20, v33, v37;
    uint32_t v6, v30, v32;
    v256_t v8, v9, v10, v11, v12, v13;
    void *v14, *v22, *v29;
    uint16_t v19;
    struct s_14433f320_39 *v21, *v23;
    float v24;
    uint128_t v25, v26, v27, v28, v34, v35, v36;
    struct s_14433f320_37 *v31;
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint8_t local_1138[32];
    uint8_t local_1118[40];
    uint8_t local_10f0[8];
    uint8_t local_10e8[2032];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    v1 = (struct s_14433f320_32 *)sub_144ecff10(a1);
    v2 = (struct s_14433f320_33 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_14433f320_34 *)v2->f0x928_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)(v3->f0xc_8 - 1) > 1) {
        return 0;
    }
    v4 = a2 == NULL;
    v5 = v4 ? (uint64_t)a2 : (uint64_t)a2 + 32;
    if (v4) {
        return 0;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1118)));
    if (*(uint8_t *)(*(uint64_u *)local_1118 + 30) != 3) {
        memcpy(local_8e8, local_1118, 1280);
    } else {
        v6 = *(uint32_u *)&local_1118[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_1118;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8e8[32] = v6;
            }
            memcpy(local_8c0, local_10f0, v7);
            *(uint32_u *)&local_8e8[36] = v6;
        }
        v8 = *(v256_u *)&local_10e8[1016];
        v9 = *(v256_u *)&local_10e8[1093];
        v10 = *(v256_u *)&local_10e8[1080];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_10e8[1048];
        v11 = *(v256_u *)&local_10e8[1136];
        *(v256_u *)&local_8c0[1101] = v9;
        *(v256_u *)&local_8c0[1088] = v10;
        *(v256_u *)&local_8c0[1024] = v8;
        v12 = *(v256_u *)&local_10e8[1168];
        *(v256_u *)local_448 = v11;
        v13 = *(v256_u *)&local_10e8[1200];
        *(v256_u *)&local_448[32] = v12;
        *(v256_u *)&local_448[64] = v13;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 4;
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v1, 0);
    *(uint64_u *)&local_8c0[1104] = 2560;
    *(uint64_u *)&local_8c0[1112] = 0xd0000;
    *(ptr_u *)&local_448[376] = local_1118;
    *(ptr_u *)local_1118 = local_10e8;
    *(uint128_u *)&local_1118[8] = 0;
    *(uint64_u *)&local_1118[24] = 0x20ffffffff;
    *(uint32_u *)&local_1118[32] = 0;
    *(uint8_t *)&local_1118[36] = 0;
    *(v256_u *)&local_10e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10e8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_10e8[40] = 0xffff;
    *(uint64_u *)&local_10e8[32] = 0xffffffff00000000;
    *(v256_u *)&local_10e8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[104] = 0xffff;
    *(v256_u *)&local_10e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[168] = 0xffff;
    *(v256_u *)&local_10e8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[232] = 0xffff;
    *(v256_u *)&local_10e8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[296] = 0xffff;
    *(v256_u *)&local_10e8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[360] = 0xffff;
    *(v256_u *)&local_10e8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[424] = 0xffff;
    *(v256_u *)&local_10e8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[488] = 0xffff;
    *(v256_u *)&local_10e8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[552] = 0xffff;
    *(v256_u *)&local_10e8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[616] = 0xffff;
    *(v256_u *)&local_10e8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[680] = 0xffff;
    *(v256_u *)&local_10e8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[744] = 0xffff;
    *(v256_u *)&local_10e8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[808] = 0xffff;
    *(v256_u *)&local_10e8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[872] = 0xffff;
    *(v256_u *)&local_10e8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[936] = 0xffff;
    *(v256_u *)&local_10e8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1000] = 0xffff;
    *(v256_u *)&local_10e8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1064] = 0xffff;
    *(v256_u *)&local_10e8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1128] = 0xffff;
    *(v256_u *)&local_10e8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1192] = 0xffff;
    *(v256_u *)&local_10e8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1256] = 0xffff;
    *(v256_u *)&local_10e8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1320] = 0xffff;
    *(v256_u *)&local_10e8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1384] = 0xffff;
    *(v256_u *)&local_10e8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1448] = 0xffff;
    *(v256_u *)&local_10e8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1512] = 0xffff;
    *(v256_u *)&local_10e8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1576] = 0xffff;
    *(v256_u *)&local_10e8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1640] = 0xffff;
    *(v256_u *)&local_10e8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1704] = 0xffff;
    *(v256_u *)&local_10e8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1768] = 0xffff;
    *(v256_u *)&local_10e8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1832] = 0xffff;
    *(v256_u *)&local_10e8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1896] = 0xffff;
    *(v256_u *)&local_10e8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1960] = 0xffff;
    *(v256_u *)&local_10e8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1118[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1118[24]);
        *(uint16_u *)&local_1118[30] = 0;
        *(uint32_u *)&local_1118[32] = 0;
        v14 = *(ptr_u *)local_1118;
        if (v14 == NULL) goto L_b30;
        memset(v14, 0, (uint32_t)*(uint16_u *)&local_1118[28] << 6);
        if (*(uint16_u *)&local_1118[28] != 0) {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = *(uint64_u *)local_1118 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v16 = v16 + 64;
            } while (v15 < *(uint16_u *)&local_1118[28]);
        }
    }
    v18 = *(uint64_u *)local_1118;
    if (__builtin_expect(!!(v18 == 0), 0)) {
    L_b30:
        sub_144ec6720();
        v19 = *(uint16_u *)&local_1118[28];
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_14433f320_39 *)sub_144f97130(v20);
        if (__builtin_expect(!!(v19 != 0 && v21 != NULL), 1)) {
            v22 = ((char *)((void *)v21)) + v20;
            v23 = v21;
            do {
                *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v23 = v256(0, 0, 0, 0);
                v23->f0x20_64 = 0xffffffff00000000;
                v23->f0x28_16 = 0xffff;
                v23 = ((struct s_1400dd220_37 *)(((char *)((void *)v23)) + 64));
            } while (v23 != v22);
        }
        *(ptr_u *)local_1118 = v21;
        sub_144ec6670();
        *(uint8_t *)&local_1118[36] = 1;
        v18 = *(uint64_u *)local_1118;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v18)), *(uint16_u *)&local_1118[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_1118;
    v24 = 0.5f * v3->f0x70_f32;
    v25 = insert128(0x3f000000, as_u32(0.5f * v3->f0x28_f32), 0, 32);
    local_1168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v26 = sub_144dc3790(&local_1168, &local_1158);
    v27 = local_1158;
    v28 = v_fsub32x4(v27, v_shuffle32x4(v26, v25, -1, -1, 4, -1));
    v29 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_1138 = v27;
    local_1148 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
    *(uint128_t *)&local_1138[16] = v28;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v29, local_1138, &local_1148, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
        v30 = 0;
    } else if ((uint8_t)sub_141f7b960(v1, 4, ((struct s_141caff30_41 *)(local_1118))) == 0) {
        v30 = 0;
    } else {
        v31 = ((struct s_1404771d0_35 *)(*(ptr_u *)local_1118));
        v32 = v31->f0x20_32;
        v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
        if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16)) {
            v30 = 0;
        } else if (*(uint64_u *)v33 == 0) {
            v30 = 0;
        } else {
            v34 = *(uint128_t *)(v5 + 144);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
            v30 = -1e-6f > v31->f0x8_f32 - as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1118)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v37 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v37 && v37 != 0), 1)) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v30;
}

void sub_14433fbf0(struct class_1465cabe0 *a1, struct s_14433fbf0_1 *a2)
{
    struct s_14433fbf0_32 *v1;
    struct s_14433fbf0_33 *v2;
    struct s_14433fbf0_34 *v3;
    uint32_t v4, v5, v8, v9;
    struct s_141a2db80_1 *v6;
    struct s_14433fbf0_35 *v7;
    uint8_t local_3b8[16];
    uint8_t local_3a8[898];

    v1 = (struct s_14433fbf0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14433fbf0_33 *)v1->f0x1710_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x18_64 == 0) {
        return;
    }
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3a8))->ctor();
    *(uint16_u *)&local_3a8[896] = 0;
    sub_1458083a0(((struct s_140095400_0 *)(local_3b8)));
    v3 = (struct s_14433fbf0_34 *)a1->f0x40_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = ((struct s_141a2db80_1 *)(*(ptr_u *)local_3b8));
    *(uint128_u *)(((char *)((void *)a1)) + 56) = *(uint128_t *)local_3b8;
    sub_141a2d700(((struct s_141a2d710_0 *)(v2->f0x18_64)), v6, ((struct s_1403ddab0_33 *)(local_3a8)));
    sub_14433fcf0(((struct s_140095400_0 *)(local_3b8)), ((struct class_1465ce930 *)(local_3a8)));
    v7 = (struct s_14433fbf0_35 *)a1->f0x30_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_t *)local_3b8;
    sub_1458f8080(a1, a2);
    return;
}

uint64_t sub_14433fcf0(struct s_1456eb0f0_0 *a1, struct class_1465ce930 *a2)
{
    struct class_1465d5be0 *v1;
    void *v2;

    v1 = (struct class_1465d5be0 *)sub_144d9c140(8, 912);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_1465ce930 *)((struct class_1465ce930 *)v2))->ctor_2(a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1465d5be0_vtbl *)((void *)&g_1465d5be0));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, v2, v1)));
}

int8_t sub_14433fd60(struct class_1465cabe0 *a1, struct class_1462f7170 *a2, void *a3, float a4)
{
    struct s_14433fd60_32 *v1;
    struct s_14433fd60_33 *v2;
    uint128_t v3, v9, v10, v11, v12;
    uint32_t v4, v7, v8;
    uint64_t v5, v13;
    struct s_14433fd60_34 *v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_14433fd60_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14433fd60_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a2,   &v3);
    v4 = v1->f0x328_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    } else {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                } else if (v6->f0x0_64 == 0) {
                    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                } else {
                    *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                    sub_1417b1710(v4, v1->f0x330_64, ((struct s_140005a50_0 *)(&local_b8)), local_88);
                    v2 = (struct s_14433fd60_33 *)a1->f0x20_64;
                }
            }
        }
    }
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v3) + v2->f0x300_f32);
    v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_b8);
    v11 = (uint128_t)as_u32(a4);
    v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a3, v10);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0xffffffff00000000;
    *(uint16_u *)&local_88[40] = 0xffff;
    local_a8 = v10;
    local_98 = v12;
    v13 = sub_1442d3d10(a2, ((uint64_t)(&local_a8)), &local_98, v3, ((uint64_t)(local_88)), 2);
    return (uint8_t)v13 ^ 1;
}

int32_t sub_14433ff10(struct s_14433ff10_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint16_t v2, v4;
    struct s_140d8a700_0 *v3;
    struct s_140d8a700_0 *v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        v2 = a1->f0x30_16;
        if ((uint8_t)sub_144ddb170(v2) != 0) {
            v1 = (uint32_t)sub_14535e590(v2);
        }
        v3 = (struct s_140d8a700_0 *)a1->f0x10_64;
        if ((uint8_t)sub_140299090(v3) != 0) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_140d8a6f0(v3));
        }
    }
    v4 = a1->f0x34_16;
    if ((uint8_t)sub_144ddb170(v4) != 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_14535e590(v4));
    }
    v5 = (struct s_140d8a700_0 *)a1->f0x28_64;
    if ((uint8_t)sub_140299090(v5) != 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_140d8a6f0(v5));
    }
    return v1;
}

float sub_14433ff90(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146540b64 + ((uint64_t)v1 << 2));
    }
    return as_f32(v2);
}

int32_t sub_14433ffb0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 2) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(g_1465d9a00 + ((uint64_t)v1 << 2));
    }
    return v2;
}

float sub_14433ffd0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14674bf64 + ((uint64_t)v1 << 2));
    }
    return as_f32(v2);
}

float sub_14433fff0(uint32_t a1)
{
    uint32_t v1;

    if (!(a1 == 0x1109b569 || a1 == 0xbc29e48)) {
        if (a1 == 0x83504c9c) {
            return 1.0f;
        }
        v1 = 0;
    } else {
        v1 = 0x40000000;
    }
    return as_f32(v1);
}

int32_t sub_144340020(struct s_144340020_0 *a1, struct s_144340020_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v28, v40;
    uint64_t v2;
    struct s_144340020_32 *v4;
    struct s_144340020_33 *v8;
    void *v11, *v12;
    uint8_t v13, v38, v49, v52;
    struct s_144340020_34 *v14;
    struct s_145e09f70_1 *v15;
    struct s_144340020_35 *v16, *v17, *v50;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v39, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_144340020_36 *v51;
    float v53;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v3 = v1;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_118 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v3 = v1;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                local_118 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                v3 = v1;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v3 = v1;
                } else if (v4->f0x0_64 == 0) {
                    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v3 = v1;
                } else {
                    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    sub_1417b1710(v1, a1->f0x330_64, ((struct s_140005a50_0 *)(&local_118)), local_c8);
                    v7 = a1->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v3 = v7;
                }
            }
        }
    }
    if ((uint32_t)v2 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
    if (((v9 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = ((char *)(v11)) + (uint32_t)v2 * v8->f0x8_32;
    if (*(uint8_t *)(((char *)(v12)) + 48) != 2) {
        return 0;
    }
    v13 = *(uint8_t *)(((char *)(v12)) + 250);
    if (v13 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v13 & 0x1f)) & 1)) {
        return 0;
    }
    v14 = (struct s_144340020_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v14 != NULL) {
        if ((v14->f0x54c_8 & 8) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e2e850(v14->f0x4e4_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14502f040(((struct s_1400016d0_33 *)(v12)), 0) != 0) {
        return 0;
    }
    v15 = (struct s_145e09f70_1 *)sub_144f1bf10(*(uint32_u *)(((char *)(v12)) + 156));
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return 0;
    }
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    v16 = (struct s_144340020_35 *)sub_145e09f70(v12, v15, 4, local_c8);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    v17 = (struct s_144340020_35 *)sub_145e09f70(v12, v15, 5, local_108);
    v18 = *(uint128_t *)(((char *)(v12)) + 112);
    v19 = *(uint128_t *)(((char *)(v12)) + 80);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
    v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v19);
    v27 = *(uint128_t *)&local_c8[48];
    v28 = movemask32x4(v_fcmp_oeq32x4(v27, 0));
    if ((~(uint8_t)v28 & 7) != 0) {
        v29 = v_fmul32x4(v26, v_fsub32x4(v21, v27));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0f) {
            v30 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v30 = v26;
        }
        v31 = v_fsub32x4(local_118, v27);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v30), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.0f;
    } else {
        v38 = 0;
    }
    v39 = *(uint128_t *)&local_108[48];
    v40 = movemask32x4(v_fcmp_oeq32x4(v39, 0));
    if ((~(uint8_t)v40 & 7) != 0) {
        v41 = v_fmul32x4(v_fsub32x4(v21, v39), v26);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))), 0)) {
            v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v42 = v_fsub32x4(local_118, v39);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42), v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v26), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.0f;
    } else {
        v49 = 0;
    }
    v50 = v38 != 0 ? v16 : v17;
    if ((v49 | v38) != 1) {
        return 0;
    }
    if (v50 == NULL) {
        return ((uint64_t)v16 & 0xffffffffffffff00) | 1;
    }
    v51 = (struct s_144340020_36 *)v50->f0x8_64;
    v52 = v51->f0x18_8;
    if ((v52 & 2) == 0) {
        v53 = v51->f0x8_f32;
        if (!(0.0f > v53)) {
            if (f32_min_x86(1.0f, v53) > 0.01f) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((v52 & 1) != 0 || (v50->f0x58_32 & 0x40000) != 0), 0)) {
        return 0;
    }
    v16 = NULL;
    return ((uint64_t)v16 & 0xffffffffffffff00) | 1;
}

void sub_1443404d0(void *a1, uint64_t a2, struct s_1443406c0_2 *a3)
{
    sub_1443406c0(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa39a8)), a3); return;
}

void sub_1443404e0(void *a1, uint64_t a2, struct s_1443405e0_3 *a3)
{
    sub_1443405e0(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa39d8)), a3); return;
}

void sub_1443404f0(void *a1, uint64_t a2, struct s_144340500_3 *a3)
{
    sub_144340500(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa39e8)), a3); return;
}

void sub_144340500(void *a1, uint64_t a2, struct s_144340500_2 *a3, struct s_144340500_3 *a4)
{
    uint32_t v1, v3, v8, v10;
    struct s_144340500_2 *v2;
    void *v4, *v7;
    uint64_t v5, v6, v9, v13;
    struct s_144340500_32 *v11, *v12;
    uint8_t local_48[24];

    v1 = a4->f0x34_32;
    *(uint8_t *)&local_48[23] = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v2 = (struct s_144340500_2 *)(v1 == 0 ? (uint64_t)a3 : (uint64_t)a4 + 48);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            *(uint32_u *)a1 = 0;
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, a2, a1, local_48)   != 0) break;
            }
            v6 = v6 + 8;
            if (v5 == v6) {
                *(uint32_u *)a1 = 0;
                break;
            }
        }
    }
    v8 = *(uint32_u *)&local_48[8];
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_144340500_32 *)(*(ptr_u *)(*(uint64_u *)local_48 + (v9 << 3))));
            if (v11 == NULL) goto continue_b11;
            do {
                v12 = (struct s_144340500_32 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = *(uint32_u *)&local_48[8];
        continue_b11:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = *(uint64_u *)local_48;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_1443405e0(void *a1, uint64_t a2, struct s_1443405e0_2 *a3, struct s_1443405e0_3 *a4)
{
    uint32_t v1, v3, v8, v10;
    struct s_1443405e0_2 *v2;
    void *v4, *v7;
    uint64_t v5, v6, v9, v13;
    struct s_1443405e0_32 *v11, *v12;
    uint8_t local_48[24];

    v1 = a4->f0x24_32;
    *(uint8_t *)&local_48[23] = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v2 = (struct s_1443405e0_2 *)(v1 == 0 ? (uint64_t)a3 : (uint64_t)a4 + 32);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            *(uint32_u *)a1 = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, a2, a1, local_48)   != 0) break;
            v6 = v6 + 8;
            if (v5 == v6) {
                *(uint32_u *)a1 = 0;
                break;
            }
        }
    }
    v8 = *(uint32_u *)&local_48[8];
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1443405e0_32 *)(*(ptr_u *)(*(uint64_u *)local_48 + (v9 << 3))));
            if (v11 == NULL) goto continue_b10;
            do {
                v12 = (struct s_1443405e0_32 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = *(uint32_u *)&local_48[8];
        continue_b10:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = *(uint64_u *)local_48;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_1443406c0(void *a1, uint64_t a2, struct s_1443406c0_2 *a3, struct s_1443406c0_2 *a4)
{
    uint32_t v1, v3, v8, v10;
    struct s_1443406c0_2 *v2;
    void *v4, *v7;
    uint64_t v5, v6, v9, v13;
    struct s_1443406c0_32 *v11, *v12;
    uint8_t local_48[24];

    v1 = a4->f0x4_32;
    *(uint8_t *)&local_48[23] = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v2 = v1 != 0 ? a4 : a3;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            *(uint32_u *)a1 = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, a2, a1, local_48)   != 0) break;
            v6 = v6 + 8;
            if (v5 == v6) {
                *(uint32_u *)a1 = 0;
                break;
            }
        }
    }
    v8 = *(uint32_u *)&local_48[8];
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1443406c0_32 *)(*(ptr_u *)(*(uint64_u *)local_48 + (v9 << 3))));
            if (v11 == NULL) goto continue_b10;
            do {
                v12 = (struct s_1443406c0_32 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = *(uint32_u *)&local_48[8];
        continue_b10:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = *(uint64_u *)local_48;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_1443407a0(uint32_t a1, struct s_1443407a0_1 *a2, struct s_1443407a0_2 *a3, struct s_1415b8d80_1 *a4, uint64_t a5)
{
    void *v1;
    uint32_t local_2c;

    v1 = (void *)a5;
    a3->f0x48_32 = (uint32_t)sub_14433ff90(a1);
    a3->f0x88_8 = a3->f0x88_8 | 0x80;
    sub_141c1e280(&local_2c, a3, a4, v1);
    a2->f0x30_32 = local_2c;
    return;
}

uint64_t sub_144340800(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == -1) {
        return (uint64_t)(*(uint32_u *)&g_149aa3b64 - 1) * 168 + *(uint64_u *)&g_149aa3b68;
    }
    v1 = *(uint32_u *)&g_149aa3b64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149aa3b68;
        v3 = (uint64_t)v1 * 168;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 24) == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    return 0;
}

void sub_144340850(void *a1, uint64_t a2, struct s_1443406c0_2 *a3)
{
    sub_1443406c0(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa3b70)), a3); return;
}

void sub_144340860(void *a1, uint64_t a2, struct s_144340500_3 *a3)
{
    sub_144340500(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa3b80)), a3); return;
}

void *sub_144340870(struct s_144e6e530_1 *a1)
{
    uint8_t local_14[4];
    uint64_t local_10;

    local_10 = 0;
    sub_1443408a0(local_14, a1, &local_10);
    return (void *)local_10;
}

void sub_1443408a0(void *a1, struct s_144e6e530_1 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1443408a0_32 *v3;
    uint64_t v4;
    struct class_146600350 *v5;

    v1 = *(uint32_u *)&g_149aa3ad4;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_1412e9c40_34 *)(*(ptr_u *)&g_149aa3ad8));
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x10_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, a2) != 0) break;
        if (v4 == 160) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = ((struct s_1412e9c40_34 *)(((char *)((void *)v3)) + 160));
        v4 = v4 - 160;
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v3;
    }
    v2 = v3->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_144340920(struct s_144e6e530_1 *a1, uint32_t a2, struct s_1415c6360_2 *a3)
{
    return sub_14172ca30(a1, ((struct s_14172ca30_1 *)(&g_149aa3b30)), a2, a3);
}

void sub_144340940(void *a1, uint64_t a2, struct s_1443406c0_2 *a3)
{
    sub_1443406c0(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa3ae0)), a3); return;
}

void sub_144340950(void *a1, uint64_t a2, struct s_144340500_3 *a3)
{
    sub_144340500(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa3af0)), a3); return;
}

void sub_144340960(void *a1, uint64_t a2, struct s_1443405e0_3 *a3)
{
    sub_1443405e0(a1, a2, ((struct s_1400095e0_32 *)(&g_149aa3b20)), a3); return;
}

void *sub_144340970(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0xcadd9676) {
        return (void *)&g_149aa3f50;
    }
    v1 = a2 != 0 ? (uint64_t)&g_149aa3d20 : (uint64_t)&g_149aa3b58;
    if (!(a1 == 0x4c5dd09a)) {
        if (a1 == 0x71de4c68) {
            return (void *)(v1 + 256);
        }
        v2 = (void *)(v1 + 408);
    } else {
        v2 = (void *)(v1 + 104);
    }
    return v2;
}

int32_t sub_1443409c0(struct s_1443409c0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v44;
    uint32_t v2, v15, v23, v31, v43;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint8_t v41;
    int32_t v42;
    uint8_t local_168[20];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a6;
        v4 = (void *)a5;
        v5 = sub_144e2d5a0(((struct s_140341340_1 *)(v1 + 5264)), a1, local_168, 2, 0);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_108 = v6;
        sub_144dc3790(&local_108, &local_e8);
        v7 = *(uint128_t *)v4;
        *(uint128_t *)local_168 = 0;
        v8 = local_e8;
        *(uint32_u *)&local_168[16] = 0;
        v9 = v_fsub32x4(v8, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        sub_141353ae0(local_168, v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3));
        v15 = *(uint32_u *)&local_168[16];
        local_118 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v15, 1,   &v16);
        v17 = *(uint128_t *)v3;
        *(uint32_u *)&local_168[16] = 0;
        *(uint128_t *)local_168 = 0;
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        sub_141353ae0(local_168, v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        v23 = *(uint32_u *)&local_168[16];
        local_128 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v23, 1,   &v24);
        local_138 = v6;
        sub_144dc3790(&local_138, &local_f8);
        v25 = v_fsub32x4(v7, local_f8);
        *(uint128_t *)local_168 = 0;
        *(uint32_u *)&local_168[16] = 0;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        sub_141353ae0(local_168, v30, v_shuffle32x4(v30, v30, 1, 1, 3, 3));
        v31 = *(uint32_u *)&local_168[16];
        local_148 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v31, 1,   &v32);
        v33 = v_fsub32x4(v_shuffle32x4(as_u128(atan2f(a1->f0x44_32, a1->f0x54_32)), v16, 0, 4, 2, 3), v_shuffle32x4(v32, v24, 0, 4, 2, 3));
        v34 = v_select32x4(v_fcmp_ole32x4(0, v33), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v35 = v_fadd32x4(v34, v33);
        v36 = fmodf(v35, 6.2831855f);
        v37 = v_fsub32x4(v_shuffle32x4(v36, as_u128(fmodf(v_shuffle32x4(v35, v35, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v34);
        v38 = v_select32x4(v_fcmp_ole32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v37);
        v39 = v_fcmp_olt32x4(v38, 0);
        v40 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
        v41 = movemask64x2(v_shuffle32x4(v39, v39, 0, 0, 5, 5));
        if (__builtin_expect(!!((v41 & 2) != 0), 0)) {
            v40 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v42 = a7;
        if (__builtin_expect(!!((v41 & 1) == 0), 1)) {
            v43 = v38;
        } else {
            v43 = (uint32_t)v38 ^ 0x80000000;
        }
        if (__builtin_expect(!!(v42 > 2), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14590e110(((struct s_14590e110_0 *)(((char *)(a2)) + 64)), v5, a3, a4, (uint32_t)v40, v43, ((uint64_t)(local_168)), 0) != 0), 0)) {
                return (uint32_t)(v42 != 3) + 3;
            }
        } else if (v42 != 2) goto L_144340cd9;
        if (__builtin_expect(!!((uint8_t)sub_14590e110(((struct s_14590e110_0 *)(((char *)(a2)) + 88)), v5, a3, a4, (uint32_t)v40, v43, ((uint64_t)(local_168)), 0) != 0), 0)) {
            return 2;
        }
    L_144340cd9:
        ((void (*)(FD_ANYARGS))sub_1413539f0)(((char *)(a2)) + 112, a3, a4, v40, v43, 0x3f800000, local_168, 0,   &v44);
        v2 = (uint8_t)v44;
    }
    return v2;
}

struct class_1465ce8d0 *class_1465ce8d0::ctor(void *a2, void *a3, uint32_t a4)
{
    this->vt = ((struct class_1465ce8d0_vtbl *)((void *)&g_1465ce8d0));
    this->f0x8_64 = (uint64_t)a2;
    memcpy(((char *)((void *)this)) + 16, a3, 160);
    this->f0xb0_32 = a4;
    return this;
}

int8_t class_1465ce8d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x67012cb5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb2be90a7) | (a2 == 0x730cd805);
    }
    return v1;
}

void *class_1465ce8d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x67012cb5;
    return a2;
}

struct class_1465caa80 *class_1465ce8d0::vf4(uint64_t a2)
{
    struct s_144340e90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465caa80 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465caa80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465caa80 *)(v10))->ctor(a2);
            sub_14433ef40(v10, ((struct s_140001440_32 *)(this->f0x8_64)), this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
