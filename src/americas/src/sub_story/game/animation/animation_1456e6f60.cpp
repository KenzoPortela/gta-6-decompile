#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e6f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/camera/camera_1437868d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e6f00.h"

int32_t class_146509a40::vf4(struct s_140a25b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v33;
    uint64_t v4, v28, v30, v37, v38, v39;
    int32_t v12, v13, v27, v32, v35;
    struct s_1456e6f60_32 *v25;
    struct s_1456e6f60_34 *v29;
    struct s_140ea44c0_2 *v31;
    uint8_t v34;
    struct s_140ea44c0_3 *v36;
    uint128_t local_32a8;
    uint8_t local_3298[32];
    uint8_t local_3278[24];
    uint8_t local_325c[20];
    uint128_t local_3248;
    uint128_t local_3238;
    uint128_t local_3228;
    uint128_t local_3218;
    uint128_t local_3208;
    uint128_t local_31f8;
    uint128_t local_31e8;
    uint128_t local_31d8;
    uint128_t local_31c8;
    uint128_t local_31b8;
    uint8_t local_31a8[1584];
    uint8_t local_2b78[572];
    uint8_t local_2938[37];
    uint8_t local_2908[2032];
    uint8_t local_2108[32];

    __chkstk();
    if ((uint8_t)sub_1456e6f00(this->f0x50_32, a2) == 0) {
        return 0;
    }
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_32a8 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a2, a3, &local_32a8)   == 0) {
        return 0;
    }
    v5 = local_32a8;
    *(uint128_t *)local_3278 = 0;
    local_31c8 = v5;
    if ((uint8_t)((struct class_146509900 *)(this))->sub_140a272b0(a2, a3, &local_31c8, ((uint64_t)(local_3278))) == 0) {
        return 0;
    }
    v6 = local_32a8;
    v7 = v_fadd32x4(v6, *(uint128_u *)local_3278);
    *(uint128_t *)&local_325c[4] = v6;
    v8 = v_shuffle32x4(v7, *(uint128_u *)&local_325c[4], 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v2));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    *(uint128_t *)local_3298 = v11;
    v12 = this->f0x50_32;
    local_3218 = v11;
    sub_140a267c0(v12, &local_32a8, local_3278, &local_3218);
    local_31d8 = *(uint128_t *)local_3278;
    v13 = this->f0x38_32;
    if ((uint8_t)sub_140a266c0(v13, v12, &local_32a8, local_3298, ((uint64_t)(&local_31d8))) == 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 >> 7);
    }
    local_3228 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_140a26760(((struct s_1400044d0_16 *)(&local_3228)), &local_32a8, local_3298);
    v14 = *(uint128_t *)local_3278;
    *(uint64_u *)&local_3278[16] = a4;
    if ((v12 >> 16) & 1) {
        v15 = *(uint128_t *)local_3298;
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_3298 = local_32a8;
        local_32a8 = v15;
        *(uint128_t *)local_3278 = v14;
    } else {
        v15 = local_32a8;
    }
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    local_3248 = *(uint128_t *)local_3298;
    local_3238 = v15;
    v20 = sub_1456e7970(v13, &local_3238, &local_3248);
    *(ptr_u *)local_2938 = local_2908;
    *(uint128_u *)&local_2938[8] = 0;
    *(uint64_u *)&local_2938[24] = 0x20ffffffff;
    *(uint32_u *)&local_2938[32] = 0;
    *(uint8_t *)&local_2938[36] = 0;
    *(v256_u *)&local_2908[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2908 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_2908[40] = 0xffff;
    *(uint64_u *)&local_2908[32] = 0xffffffff00000000;
    *(v256_u *)&local_2908[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[96] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[104] = 0xffff;
    *(v256_u *)&local_2908[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[160] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[168] = 0xffff;
    *(v256_u *)&local_2908[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[224] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[232] = 0xffff;
    *(v256_u *)&local_2908[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[288] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[296] = 0xffff;
    *(v256_u *)&local_2908[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[352] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[360] = 0xffff;
    *(v256_u *)&local_2908[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[416] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[424] = 0xffff;
    *(v256_u *)&local_2908[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[480] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[488] = 0xffff;
    *(v256_u *)&local_2908[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[544] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[552] = 0xffff;
    *(v256_u *)&local_2908[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[608] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[616] = 0xffff;
    *(v256_u *)&local_2908[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[672] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[680] = 0xffff;
    *(v256_u *)&local_2908[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[736] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[744] = 0xffff;
    *(v256_u *)&local_2908[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[800] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[808] = 0xffff;
    *(v256_u *)&local_2908[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[864] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[872] = 0xffff;
    *(v256_u *)&local_2908[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[928] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[936] = 0xffff;
    *(v256_u *)&local_2908[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[992] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1000] = 0xffff;
    *(v256_u *)&local_2908[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1064] = 0xffff;
    *(v256_u *)&local_2908[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1128] = 0xffff;
    *(v256_u *)&local_2908[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1192] = 0xffff;
    *(v256_u *)&local_2908[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1256] = 0xffff;
    *(v256_u *)&local_2908[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1320] = 0xffff;
    *(v256_u *)&local_2908[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1384] = 0xffff;
    *(v256_u *)&local_2908[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1448] = 0xffff;
    *(v256_u *)&local_2908[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1512] = 0xffff;
    *(v256_u *)&local_2908[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1576] = 0xffff;
    *(v256_u *)&local_2908[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1640] = 0xffff;
    *(v256_u *)&local_2908[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1704] = 0xffff;
    *(v256_u *)&local_2908[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1768] = 0xffff;
    *(v256_u *)&local_2908[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1832] = 0xffff;
    *(v256_u *)&local_2908[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1896] = 0xffff;
    *(v256_u *)&local_2908[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1960] = 0xffff;
    *(v256_u *)&local_2908[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[2024] = 0xffff;
    *(uint32_u *)&local_31a8[1552] = 0;
    *(uint128_u *)&local_31a8[1560] = 0;
    *(ptr_u *)&local_31a8[1576] = local_2b78;
    *(uint32_u *)&local_31a8[1568] = 6;
    *(uint64_u *)&local_2b78[48] = 128;
    *(uint32_u *)&local_2b78[568] = 0;
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_31a8)));
    sub_144f65410(((struct s_140095710_0 *)(local_31a8)), ((struct s_1400cb5a0_34 *)(local_2938)));
    v21 = *(uint128_t *)local_3298;
    v22 = local_32a8;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = (struct s_1456e6f60_32 *)sub_144febb80(local_31a8);
    v26 = (uint32_t)v20;
    *(uint128_t *)local_2108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v22);
    local_31b8 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_2108[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v21);
    sub_1453159b0(v25, local_2108, &local_31b8);
    *(uint64_u *)&local_31a8[1144] = 0x800000;
    v27 = this->f0x50_32;
    *(uint64_u *)&local_31a8[1136] = sub_140a266a0(v27);
    *(uint64_u *)&local_31a8[1152] = sub_140a26680(v27);
    v25->f0x60_8 = !((v27 >> 17) & 1);
    v28 = *(uint64_u *)local_31a8 + 31;
    *(uint8_t *)v28 = *(uint8_t *)v28 | 0x20;
    v29 = (struct s_1456e6f60_34 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v30 = sub_144de7c70(v29->f0x6e0_32);
        *(uint64_u *)&local_3298[24] = v30;
        v31 = (struct s_140ea44c0_2 *)v29->f0x890_64;
    } else {
        v32 = v29->f0x6e0_32;
        *(uint64_u *)&local_3298[24] = v29->f0x890_64;
        v31 = (struct s_140ea44c0_2 *)sub_144de7c70(v32);
    }
    sub_140a26840(this->f0x50_32, ((struct s_140003730_35 *)(this->f0x58_64)), local_325c, a2, (uint8_t)a3);
    v33 = local_32a8;
    v34 = this->f0x54_8;
    v35 = this->f0x50_32;
    local_31e8 = *(uint128_t *)local_3298;
    local_31f8 = v33;
    v36 = (struct s_140ea44c0_3 *)sub_144fde790(a2->f0x170_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x17c_8);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2108))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_3298[24])), v31, v36, ((uint64_t)(&local_31f8)), ((uint64_t)(&local_31e8)), (uint8_t)((v35 & 0x40) >> 6), (uint8_t)((v35 & 4) >> 2), (uint8_t)((v35 & 8) >> 3), (uint8_t)((v35 & 0x10) >> 4), (uint8_t)((uint32_t)(uint16_t)v35 >> 15), (v35 & 0x10400000) != 0, (uint8_t)((v35 >> 29) & 1), (v34 & 1) == 0, *(uint32_u *)local_325c);
    sub_140ea4730(((struct s_140ea4730_0 *)(local_2108)), ((struct s_140095710_0 *)(local_31a8)), (uint8_t)((this->f0x50_32 >> 25) & 1), 0);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2108))->vf2(((struct s_140095710_0 *)(local_31a8)));
    v37 = *(uint64_u *)&local_3278[16];
    local_3208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
    v38 = sub_140a26e70(((struct class_146509900 *)(this)), ((struct s_140095710_0 *)(local_31a8)), ((uint64_t)(&local_3208)), v37, ((uint64_t)(a2)));
    *(uint64_u *)&local_2b78[48] = 128;
    *(uint32_u *)&local_31a8[1572] = 0;
    v39 = *(uint64_u *)&local_31a8[1576];
    if (__builtin_expect(!!((uint64_t)local_2b78 != v39 && v39 != 0), 1)) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_31a8[1568] = 6;
    *(uint64_u *)&local_31a8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_31a8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_2938)));
    return v38;
}

uint128_t sub_1456e7970(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = f32_sqrt(as_f32((uint32_t)v8));
    return v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < as_f32((uint32_t)a1) + as_f32((uint32_t)a1)), 0, 32), insert128(v8, as_u32(v9 * 0.5f), 0, 32), a1);
}
