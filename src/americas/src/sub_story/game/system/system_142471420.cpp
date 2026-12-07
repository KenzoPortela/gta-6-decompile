#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140126880.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_1401f6330.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14047c920.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_140699390.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/animation/animation_140a618e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd72b0.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/system/system_140fa09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/system/system_14131a270.h"
#include "americas/src/sub_story/game/system/system_14146f230.h"
#include "americas/src/sub_story/game/system/system_1414a6140.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141760ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/system/system_141a0da90.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/frontend/frontend_141d65750.h"
#include "americas/src/sub_story/game/stats/stats_141d79740.h"
#include "americas/src/sub_story/game/stats/stats_141d7a1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd680.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/physics/physics_141e0e210.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/system/system_141f75a10.h"
#include "americas/src/sub_story/game/system/system_141f75b90.h"
#include "americas/src/sub_story/game/system/system_141f77040.h"
#include "americas/src/sub_story/game/system/system_141f77410.h"
#include "americas/src/sub_story/game/system/system_141f77650.h"
#include "americas/src/sub_story/game/system/system_141f77890.h"
#include "americas/src/sub_story/game/system/system_141f77b20.h"
#include "americas/src/sub_story/game/system/system_141f77e60.h"
#include "americas/src/sub_story/game/system/system_141f77ec0.h"
#include "americas/src/sub_story/game/system/system_141f79f10.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/system/system_14221ad20.h"
#include "americas/src/sub_story/game/system/system_14221f520.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_144fb0910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/system/system_14501f530.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/system/system_1454dbda0.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456a6d10.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/system/system_1456c2ee0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/system/system_145b54ad0.h"
#include "americas/src/sub_story/game/system/system_145c4d6a0.h"
#include "americas/src/sub_story/game/system/system_145c8f990.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void sub_142471420(void)
{
    uint64_t v1;
    v256_t v2, v3;

    *(uint128_u *)&g_1475a5070 = 0;
    v1 = 0;
    do {
        *(uint16_u *)(g_1475a53dc + v1) = 771;
        *(uint8_t *)(g_1475a53de + v1) = 1;
        *(uint64_u *)(g_1475a53df + v1) = 0;
        *(uint8_t *)(g_1475a53e7 + v1) = 0;
        *(uint32_u *)(g_1475a53e8 + v1) = 257;
        v1 = v1 + 16;
    } while (v1 != 1248);
    v2 = *(v256_t *)&g_14615bfa0;
    v3 = *(v256_t *)&g_14615bfc0;
    *(uint8_t *)&g_1475a53da = 0;
    *(v256_u *)&g_1475a538c = v2;
    *(v256_u *)&g_1475a53ac = v3;
    *(uint64_u *)&g_1475a53cc = 0x4847464544434241;
    *(uint32_u *)&g_1475a53d4 = 0x4c4b4a49;
    *(uint16_u *)&g_1475a53d8 = 0x4e4d;
    return;
}

void sub_1424714d0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475a5078;
    v2 = *(uint32_u *)&g_1475a5074;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475a5074 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475a5070 = 0;
    *(uint64_u *)&g_1475a5078 = 0;
    return;
}

void sub_142471530(void)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    uint64_t v1, v7, v14, v15, v16, v22, v23, v24, v28, v38, v41, v42, v43, v47, v48, v49, v52, v60;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v21, v25, v31, v33, v46, v50, v55;
    v256_t v3, v4, v17, v18, v19, v20, v26, v27, v29, v30, v32, v34, v35, v36, v37, v39, v40, v44, v45,
        v51, v53, v54, v56, v57, v58, v59, v61, v62, v63, v64;

    *(uint128_u *)&g_1475a58c0 = 0;
    v1 = 0;
    do {
        *(uint64_u *)(g_1475a657a + v1) = 0x101ffff00020101;
        *(uint32_u *)(g_1475a6582 + v1) = 0x1010801;
        *(uint16_u *)(g_1475a6586 + v1) = 2049;
        *(uint64_u *)(g_1475a6588 + v1) = 0;
        *(uint16_u *)(g_1475a6590 + v1) = 257;
        v1 = v1 + 24;
    } while (v1 != 6480);
    v2 = v_eq32x4(xmm6, xmm6);
    v3 = concat256_128(ymm7h, xmm7);
    v4 = v_eq32x8(v3, v3);
    *(uint16_u *)&g_1475a6578 = 0;
    v5 = u128(0x1, 0x0);
    v6 = u128(0x3, 0x2);
    v7 = 0;
    v8 = u128(0x5, 0x4);
    v9 = u128(0x7, 0x6);
    v10 = u128(0xd, 0xc);
    v11 = u128(0xf, 0xe);
    v12 = u128(0x9, 0x8);
    v13 = u128(0xb, 0xa);
    do {
        v14 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000010d, 0x800000000000010d)));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v2);
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        v17 = concat256_128(v6, v5);
        v18 = v_sub64x4(v17, v4);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint16_u *)(g_1475a635c + (v7 << 1)) = trunc16_256(v18);
        }
        if (__builtin_expect(!!(((uint8_t)(v16 >> 8) & 1) != 0), 0)) {
            *(uint16_u *)(g_1475a635e + (v7 << 1)) = extract16_256(v18, 64);
        }
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_slt64x4(v19, v256(0x800000000000010e, 0x800000000000010e, 0x800000000000010e, 0x800000000000010e));
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0), 0)) {
            *(uint16_u *)(g_1475a6360 + (v7 << 1)) = extract16_256(v18, 128);
        }
        v23 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v19, v256(0x800000000000010d, 0x800000000000010d, 0x800000000000010d, 0x800000000000010d)), 128));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v2);
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0), 0)) {
            *(uint16_u *)(g_1475a6362 + (v7 << 1)) = extract16_256(v18, 192);
        }
        v25 = v8 ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = concat256_128(v9, v8);
        v27 = v_sub64x4(v26, v4);
        v28 = v_truncsats32to16x4(v_sgt64x2(v25, u128(0x800000000000010d, 0x800000000000010d)));
        v29 = zext256_128((((uint128_t)v28 << 64) | v28) ^ v2);
        v30 = concat256_128(v11, v10);
        v31 = v_truncsats32to16x8(v30);
        v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(g_1475a6364 + (v7 << 1)) = trunc16_256(v27);
        }
        v33 = v_slt64x2(v25, u128(0x800000000000010e, 0x800000000000010e));
        v34 = zext256_128(v_shuffle16x8(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6));
        v35 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(g_1475a6366 + (v7 << 1)) = extract16_256(v27, 64);
        }
        v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000010d, 0x800000000000010d, 0x800000000000010d, 0x800000000000010d))), v31);
        v37 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v4)));
        v38 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128));
        if (((uint8_t)(v38 >> 16) & 1) != 0) {
            *(uint16_u *)(g_1475a6368 + (v7 << 1)) = extract16_256(v27, 128);
        }
        if (((uint8_t)(v38 >> 24) & 1) != 0) {
            *(uint16_u *)(g_1475a636a + (v7 << 1)) = extract16_256(v27, 192);
        }
        v39 = concat256_128(v13, v12);
        v40 = v_sub64x4(v39, v4);
        v41 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000010d, 0x800000000000010d)));
        v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v2);
        v43 = v_truncsats16to8x8(((uint128_t)v42 << 64) | v42);
        if (((uint8_t)(v43 >> 32) & 1) != 0) {
            *(uint16_u *)(g_1475a636c + (v7 << 1)) = trunc16_256(v40);
        }
        if (((uint8_t)(v43 >> 40) & 1) != 0) {
            *(uint16_u *)(g_1475a636e + (v7 << 1)) = extract16_256(v40, 64);
        }
        v44 = xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v45 = v_slt64x4(v44, v256(0x800000000000010e, 0x800000000000010e, 0x800000000000010e, 0x800000000000010e));
        v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v47 = v_truncsats32to16x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
            *(uint16_u *)(g_1475a6370 + (v7 << 1)) = extract16_256(v40, 128);
        }
        v48 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v44, v256(0x800000000000010d, 0x800000000000010d, 0x800000000000010d, 0x800000000000010d)), 128));
        v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
            *(uint16_u *)(g_1475a6372 + (v7 << 1)) = extract16_256(v40, 192);
        }
        v50 = v10 ^ u128(0x8000000000000000, 0x8000000000000000);
        v51 = v_sub64x4(v30, v4);
        v52 = v_truncsats32to16x4(v_sgt64x2(v50, u128(0x800000000000010d, 0x800000000000010d)));
        v53 = zext256_128((((uint128_t)v52 << 64) | v52) ^ v2);
        v54 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)), v31);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(g_1475a6374 + (v7 << 1)) = trunc16_256(v51);
        }
        v55 = v_slt64x2(v50, u128(0x800000000000010e, 0x800000000000010e));
        v56 = zext256_128(v_shuffle16x8(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v31);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(g_1475a6376 + (v7 << 1)) = extract16_256(v51, 64);
        }
        v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000010d, 0x800000000000010d, 0x800000000000010d, 0x800000000000010d))), v31);
        v59 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v4)), v31);
        v60 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128));
        if (((uint8_t)(v60 >> 48) & 1) != 0) {
            *(uint16_u *)(g_1475a6378 + (v7 << 1)) = extract16_256(v51, 128);
        }
        if (((uint8_t)(v60 >> 56) & 1) != 0) {
            *(uint16_u *)(g_1475a637a + (v7 << 1)) = extract16_256(v51, 192);
        }
        v61 = v_add64x4(v17, v256(0x10, 0x10, 0x10, 0x10));
        v62 = v_add64x4(v26, v256(0x10, 0x10, 0x10, 0x10));
        v63 = v_add64x4(v39, v256(0x10, 0x10, 0x10, 0x10));
        v64 = v_add64x4(v30, v256(0x10, 0x10, 0x10, 0x10));
        v5 = trunc128_256(v61);
        v6 = extract128_256(v61, 128);
        v7 = v7 + 16;
        v8 = trunc128_256(v62);
        v9 = extract128_256(v62, 128);
        v10 = trunc128_256(v64);
        v11 = extract128_256(v64, 128);
        v12 = trunc128_256(v63);
        v13 = extract128_256(v63, 128);
    } while (v7 != 272);
    return;
}

void sub_142471a40(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475a58c8;
    v2 = *(uint32_u *)&g_1475a58c4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475a58c4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475a58c0 = 0;
    *(uint64_u *)&g_1475a58c8 = 0;
    return;
}

void sub_142471aa0(uint64_t a1, uint128_t a2)
{
    uint128_t ymm1h;
    uint64_t v1, v5;
    v256_t v2, v6, v7;
    uint128_t v3, v4;

    *(uint128_u *)g_1475a7ed0 = 0;
    v1 = 6229;
    do {
        *(uint8_t *)(g_1475a7e91 + v1) = 0;
        *(uint32_u *)(g_1475a7e8d + v1) = 0;
        *(v256_u *)(g_1475a7e92 + v1) = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
        *(uint64_u *)(g_1475a7eb2 + v1) = 0xf010102010102;
        *(uint64_u *)(g_1475a7eb2 + v1 + 8) = 0xf010102010102;
        *(uint64_u *)(g_1475a7ec2 + v1) = 0xf010102010102;
        *(uint32_u *)(g_1475a7eca + v1) = 0x2010102;
        *(uint16_u *)(g_1475a7ece + v1) = 257;
        *(uint8_t *)(g_1475a7ed0 + v1) = 15;
        v1 = v1 + 68;
    } while (v1 != 0xa055);
    v2 = concat256_128(ymm1h, a2);
    *(uint16_u *)&g_1475a96e0 = 0;
    v3 = u128(0x7000600050004, 0x3000200010000);
    v4 = u128(0xf000e000d000c, 0xb000a00090008);
    v5 = 0;
    do {
        v6 = concat256_128(v4, v3);
        v7 = v_add16x16(v6, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        *(v256_u *)(g_1475a92e0 + (v5 << 1)) = v_sub16x16(v6, v_eq32x8(v2, v2));
        v3 = trunc128_256(v7);
        v4 = extract128_256(v7, 128);
        v5 = v5 + 16;
    } while (v5 != 512);
    return;
}

void sub_142471b50(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475a7ed8;
    v2 = *(uint32_u *)&g_1475a7ed4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475a7ed4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475a7ed0 = 0;
    *(uint64_u *)&g_1475a7ed8 = 0;
    return;
}

void sub_142471bb0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475b30f0;
    v2 = *(uint32_u *)&g_1475b30ec;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475b30ec = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475b30e8 = 0;
    *(uint64_u *)&g_1475b30f0 = 0;
    return;
}

void sub_142471c10(void)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v16, *v18;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v15, v17, v19, v20;

    v1 = *(ptr_u *)&g_1475b3210;
    v2 = *(uint32_u *)&g_1475b320c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = *(uint32_u *)&g_1475b320c - 1;
            *(uint32_u *)&g_1475b320c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475b3208 = 0;
    *(uint64_u *)&g_1475b3210 = 0;
    v6 = *(ptr_u *)&g_1475b3200;
    v7 = *(uint32_u *)&g_1475b31fc;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = *(uint32_u *)&g_1475b31fc - 1;
            *(uint32_u *)&g_1475b31fc = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_1475b31f8 = 0;
    *(uint64_u *)&g_1475b3200 = 0;
    v11 = *(ptr_u *)&g_1475b31f0;
    v12 = *(uint32_u *)&g_1475b31ec;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v15 = *(uint32_u *)&g_1475b31ec - 1;
            *(uint32_u *)&g_1475b31ec = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)&g_1475b31e8 = 0;
    *(uint64_u *)&g_1475b31f0 = 0;
    v16 = *(ptr_u *)&g_1475b31e0;
    v17 = *(uint32_u *)&g_1475b31dc;
    v18 = v16;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            *(uint32_u *)v18 = 0;
            v20 = *(uint32_u *)&g_1475b31dc - 1;
            *(uint32_u *)&g_1475b31dc = v20;
            v19 = v20;
        }
        v18 = ((char *)(v18)) + 16;
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)&g_1475b31d8 = 0;
    *(uint64_u *)&g_1475b31e0 = 0;
    return;
}

void sub_142471d70(void)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v16, *v18;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v15, v17, v19, v20;

    v1 = *(ptr_u *)&g_1475b3250;
    v2 = *(uint32_u *)&g_1475b324c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = *(uint32_u *)&g_1475b324c - 1;
            *(uint32_u *)&g_1475b324c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475b3248 = 0;
    *(uint64_u *)&g_1475b3250 = 0;
    v6 = *(ptr_u *)&g_1475b3240;
    v7 = *(uint32_u *)&g_1475b323c;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = *(uint32_u *)&g_1475b323c - 1;
            *(uint32_u *)&g_1475b323c = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_1475b3238 = 0;
    *(uint64_u *)&g_1475b3240 = 0;
    v11 = *(ptr_u *)&g_1475b3230;
    v12 = *(uint32_u *)&g_1475b322c;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v15 = *(uint32_u *)&g_1475b322c - 1;
            *(uint32_u *)&g_1475b322c = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)&g_1475b3228 = 0;
    *(uint64_u *)&g_1475b3230 = 0;
    v16 = *(ptr_u *)&g_1475b3220;
    v17 = *(uint32_u *)&g_1475b321c;
    v18 = v16;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            *(uint32_u *)v18 = 0;
            v20 = *(uint32_u *)&g_1475b321c - 1;
            *(uint32_u *)&g_1475b321c = v20;
            v19 = v20;
        }
        v18 = ((char *)(v18)) + 16;
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)&g_1475b3218 = 0;
    *(uint64_u *)&g_1475b3220 = 0;
    return;
}

void sub_142471ed0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d58f0;
    v2 = *(uint32_u *)&g_1475d58ec;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d58ec = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d58e8 = 0;
    *(uint64_u *)&g_1475d58f0 = 0;
    return;
}

void sub_142471f30(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5900;
    v2 = *(uint32_u *)&g_1475d58fc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d58fc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d58f8 = 0;
    *(uint64_u *)&g_1475d5900 = 0;
    return;
}

void sub_142471f90(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5910;
    v2 = *(uint32_u *)&g_1475d590c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d590c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5908 = 0;
    *(uint64_u *)&g_1475d5910 = 0;
    return;
}

void sub_142471ff0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5930;
    v2 = *(uint32_u *)&g_1475d592c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d592c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5928 = 0;
    *(uint64_u *)&g_1475d5930 = 0;
    return;
}

void sub_142472050(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5920;
    v2 = *(uint32_u *)&g_1475d591c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d591c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5918 = 0;
    *(uint64_u *)&g_1475d5920 = 0;
    return;
}

void sub_1424720b0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5940;
    v2 = *(uint32_u *)&g_1475d593c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d593c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5938 = 0;
    *(uint64_u *)&g_1475d5940 = 0;
    return;
}

void sub_142472110(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5990;
    v2 = *(uint32_u *)&g_1475d598c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d598c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5988 = 0;
    *(uint64_u *)&g_1475d5990 = 0;
    return;
}

void sub_142472170(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d59a0;
    v2 = *(uint32_u *)&g_1475d599c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d599c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5998 = 0;
    *(uint64_u *)&g_1475d59a0 = 0;
    return;
}

void sub_1424721d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475d5a68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1475d5a68 = 0;
    *(uint32_u *)&g_1475d5a60 = 0xffffffff;
    return;
}

void sub_142472200(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475d5a98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1475d5a98 = 0;
    *(uint32_u *)&g_1475d5a90 = 0xffffffff;
    return;
}

void sub_142472230(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5ad0;
    v2 = *(uint32_u *)&g_1475d5acc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d5acc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5ac8 = 0;
    *(uint64_u *)&g_1475d5ad0 = 0;
    return;
}

void sub_142472290(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5ae0;
    v2 = *(uint32_u *)&g_1475d5adc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d5adc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5ad8 = 0;
    *(uint64_u *)&g_1475d5ae0 = 0;
    return;
}

void sub_142472300(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475d5af0;
    v2 = *(uint32_u *)&g_1475d5aec;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475d5aec = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475d5ae8 = 0;
    *(uint64_u *)&g_1475d5af0 = 0;
    return;
}

void sub_142472370(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475ddb88;
    v2 = *(uint32_u *)&g_1475ddb84;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475ddb84 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475ddb80 = 0;
    *(uint64_u *)&g_1475ddb88 = 0;
    return;
}

int8_t sub_1424723d0(void)
{
    sub_1452e7a40(((struct class_1461ecb50 *)(&g_1475ddba0)));
    return ((struct class_146187c20 *)((struct class_146187c20 *)&g_1475ddba0))->dtor();
}

void sub_142472400(void)
{
    *(uint64_u *)&g_1475ddc18 = 64;
    return;
}

void sub_142472410(void)
{
    if (*(uint32_u *)&g_1475dedd4 != 0) {
        *(uint32_u *)&g_1475dedd4 = 0;
    }
    *(uint64_u *)&g_1475dedd8 = 0;
    *(uint32_u *)&g_1475dedd0 = 60;
    return;
}

void sub_142472440(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_1475df0d0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_1475df0b0))); return;
    }
    return;
}

void sub_142472460(void)
{
    sub_142473090(); return;
}

void sub_142472470(void)
{
    sub_142473070(); return;
}

void sub_142472480(void)
{
    void *v1, *v2, *v5, *v6, *v9, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;

    v1 = *(ptr_u *)&g_1475df240;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 4) + (v3 << 5);
            do {
                sub_140108660(((void *)(*(uint64_u *)(((char *)(v1)) + v4 - 48))));
                v4 = v4 - 48;
            } while (v4 != 0);
        }
        sub_140108890(v2);
    }
    v5 = *(ptr_u *)&g_1475df230;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) - 8;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            v8 = (v7 << 4) + (v7 << 5);
            do {
                sub_140108660(((void *)(*(uint64_u *)(((char *)(v5)) + v8 - 48))));
                v8 = v8 - 48;
            } while (v8 != 0);
        }
        sub_140108890(v6);
    }
    v9 = *(ptr_u *)&g_1475df220;
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)(v9)) - 8;
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        v12 = (v11 << 4) + (v11 << 5);
        do {
            sub_140108660(((void *)(*(uint64_u *)(((char *)(v9)) + v12 - 48))));
            v12 = v12 - 48;
        } while (v12 != 0);
    }
    sub_140108890(v10); return;
}

void sub_142472550(void)
{
    sub_142472ff0(); return;
}

struct s_142472560_0 *sub_142472560(struct s_142472560_0 *a1)
{
    uint64_t v1;

    v1 = 57;
    do {
        *(uint8_t *)(((char *)((void *)a1)) + v1) = 0;
        v1 = v1 + 80;
    } while (v1 != 0x5039);
    a1->f0x5040_64 = 127;
    a1->f0x10_64 = 0;
    return a1;
}

void sub_142472590(void)
{
    sub_142472f60(((void *)(*(uint64_u *)&g_1475e0ea8))); return;
}

void sub_1424725a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475e6f48;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_1424725c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475e6fb8;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_1424725e0(void)
{
    sub_142472f20(((struct s_142472f20_0 *)(*(uint64_u *)(*(uint64_u *)&g_1475e7760 + 8))));
    sub_144d9c130(*(uint64_u *)&g_1475e7760); return;
}

void sub_142472610(void)
{
    sub_142472f20(((struct s_142472f20_0 *)(*(uint64_u *)(*(uint64_u *)&g_1475e77b8 + 8))));
    sub_144d9c130(*(uint64_u *)&g_1475e77b8); return;
}

void sub_142472640(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475e7c58;
    v2 = *(uint32_u *)&g_1475e7c54;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1475e7c54 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475e7c50 = 0;
    *(uint64_u *)&g_1475e7c58 = 0;
    return;
}

int32_t sub_1424726a0(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_1475e8eb8)));
}

void sub_1424726b0(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1475e8ef0))->dtor(); return;
}

void sub_1424726c0(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475eae98;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_1475eaec8;
    if (v2 == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v3 = ((char *)(v1)) + 32;
    v4 = 0;
    do {
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_144d9c130(v5);
            v2 = *(uint64_u *)&g_1475eaec8;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 72;
    } while (v4 < v2);
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142472720(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475eaea0;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_1475eaec8;
    if (v2 == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v3 = ((char *)(v1)) + 32;
    v4 = 0;
    do {
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_144d9c130(v5);
            v2 = *(uint64_u *)&g_1475eaec8;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 72;
    } while (v4 < v2);
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142472780(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475eaea8;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_1475eaec8;
    if (v2 == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v3 = ((char *)(v1)) + 32;
    v4 = 0;
    do {
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_144d9c130(v5);
            v2 = *(uint64_u *)&g_1475eaec8;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 72;
    } while (v4 < v2);
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1424727e0(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1475eaeb0;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_1475eaec8;
    if (v2 == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v3 = ((char *)(v1)) + 32;
    v4 = 0;
    do {
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_144d9c130(v5);
            v2 = *(uint64_u *)&g_1475eaec8;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 72;
    } while (v4 < v2);
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142472840(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_148420aa8;
    v2 = *(uint32_u *)&g_148420aa4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_148420aa4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148420aa0 = 0;
    *(uint64_u *)&g_148420aa8 = 0;
    return;
}

void sub_1424728a0(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_14760afd0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_14760afb0))); return;
    }
    return;
}

void sub_1424728c0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14760e0b8;
    v2 = *(uint32_u *)&g_14760e0b4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14760e0b4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14760e0b0 = 0;
    *(uint64_u *)&g_14760e0b8 = 0;
    return;
}

void sub_142472920(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14760e0c8;
    v2 = *(uint32_u *)&g_14760e0c4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14760e0c4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14760e0c0 = 0;
    *(uint64_u *)&g_14760e0c8 = 0;
    return;
}

void sub_142472980(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14760e0d8;
    v2 = *(uint32_u *)&g_14760e0d4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14760e0d4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14760e0d0 = 0;
    *(uint64_u *)&g_14760e0d8 = 0;
    return;
}

void sub_1424729e0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14760e0e8;
    v2 = *(uint32_u *)&g_14760e0e4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14760e0e4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14760e0e0 = 0;
    *(uint64_u *)&g_14760e0e8 = 0;
    return;
}

void sub_142472a40(void)
{
    uint64_t v1;
    void *v2, *v4, *v5;
    struct s_142472a40_32 *v3;

    v1 = *(uint64_u *)&g_148d479c8;
    if (*(uint64_u *)&g_148d479d0 - v1 >= 4096) {
        v2 = (void *)(v1 - 8);
        v1 = *(uint64_u *)v2;
        if (__builtin_expect(!!((uint64_t)v2 - v1 > 31), 1)) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_148d479d8 = 0;
    *(uint128_u *)&g_148d479c8 = 0;
    v3 = ((struct s_140095400_0 *)(*(ptr_u *)&g_148d479b8));
    *(uint64_u *)v3->f0x8_64 = 0;
    v4 = (void *)v3->f0x0_64;
    if (v4 != NULL) {
        do {
            v5 = *(ptr_u *)v4;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            v4 = v5;
        } while (v4 != NULL);
        v3 = ((struct s_140095400_0 *)(*(ptr_u *)&g_148d479b8));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24); return;
}

uint128_t sub_142472ae0(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_14760e1c4 = 0;
    v1 = *(uint64_u *)&g_14760e1c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14760e1c0 = 0;
    *(uint64_u *)&g_14760e1c8 = 0;
    *(uint32_u *)&g_14760e1b4 = 0;
    v2 = *(uint64_u *)&g_14760e1b8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14760e1b0 = 0;
    *(uint64_u *)&g_14760e1b8 = 0;
    *(uint32_u *)&g_14760e1a4 = 0;
    v3 = *(uint64_u *)&g_14760e1a8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14760e1a0 = 0;
    *(uint64_u *)&g_14760e1a8 = 0;
    v4 = *(uint64_u *)&g_14760e170;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)&g_14760e170 = 0;
    return 0;
}

void sub_142472b90(void)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v16, *v18;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v15, v17, v19, v20;

    v1 = *(ptr_u *)&g_1475c72a0;
    v2 = *(uint32_u *)&g_1475c729c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = *(uint32_u *)&g_1475c729c - 1;
            *(uint32_u *)&g_1475c729c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475c7298 = 0;
    *(uint64_u *)&g_1475c72a0 = 0;
    v6 = *(ptr_u *)&g_1475c7290;
    v7 = *(uint32_u *)&g_1475c728c;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = *(uint32_u *)&g_1475c728c - 1;
            *(uint32_u *)&g_1475c728c = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_1475c7288 = 0;
    *(uint64_u *)&g_1475c7290 = 0;
    v11 = *(ptr_u *)&g_1475c7280;
    v12 = *(uint32_u *)&g_1475c727c;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v15 = *(uint32_u *)&g_1475c727c - 1;
            *(uint32_u *)&g_1475c727c = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 8;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)&g_1475c7278 = 0;
    *(uint64_u *)&g_1475c7280 = 0;
    v16 = *(ptr_u *)&g_1475c7270;
    v17 = *(uint32_u *)&g_1475c726c;
    v18 = v16;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            *(uint32_u *)v18 = 0;
            v20 = *(uint32_u *)&g_1475c726c - 1;
            *(uint32_u *)&g_1475c726c = v20;
            v19 = v20;
        }
        v18 = ((char *)(v18)) + 8;
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)&g_1475c7268 = 0;
    *(uint64_u *)&g_1475c7270 = 0;
    return;
}

void sub_142472cf0(void)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v16, *v18;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v15, v17, v19, v20;

    v1 = *(ptr_u *)&g_1475c72e0;
    v2 = *(uint32_u *)&g_1475c72dc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = *(uint32_u *)&g_1475c72dc - 1;
            *(uint32_u *)&g_1475c72dc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1475c72d8 = 0;
    *(uint64_u *)&g_1475c72e0 = 0;
    v6 = *(ptr_u *)&g_1475c72d0;
    v7 = *(uint32_u *)&g_1475c72cc;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = *(uint32_u *)&g_1475c72cc - 1;
            *(uint32_u *)&g_1475c72cc = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_1475c72c8 = 0;
    *(uint64_u *)&g_1475c72d0 = 0;
    v11 = *(ptr_u *)&g_1475c72c0;
    v12 = *(uint32_u *)&g_1475c72bc;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v15 = *(uint32_u *)&g_1475c72bc - 1;
            *(uint32_u *)&g_1475c72bc = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 8;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)&g_1475c72b8 = 0;
    *(uint64_u *)&g_1475c72c0 = 0;
    v16 = *(ptr_u *)&g_1475c72b0;
    v17 = *(uint32_u *)&g_1475c72ac;
    v18 = v16;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            *(uint32_u *)v18 = 0;
            v20 = *(uint32_u *)&g_1475c72ac - 1;
            *(uint32_u *)&g_1475c72ac = v20;
            v19 = v20;
        }
        v18 = ((char *)(v18)) + 8;
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)&g_1475c72a8 = 0;
    *(uint64_u *)&g_1475c72b0 = 0;
    return;
}

struct class_1461e0340 *class_1461e0340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t sub_142472e80(uint64_t a1)
{
    uint64_t v1;
    bool v2;
    struct s_142472e80_32 *v3;

    v1 = a1 - *(uint64_u *)&g_1475df1b8;
    v2 = v1 < *(uint64_u *)&g_1475df1d0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = ((struct s_1400095e0_34 *)(*(ptr_u *)(*(uint64_u *)&g_1475df1c0 + (uint64_t)(uint32_t)(v1 / *(uint32_u *)&g_1475df1cc) * 88 + 64)));
        if (v3->f0x12295_8 == 0) {
            sub_144da9f50(((struct s_144da9f80_0 *)(v3)), ((void *)(a1)));
        } else {
            sub_144da9f50(((struct s_144da9f80_0 *)(v3)), ((void *)(a1)));
        }
    }
    return v2;
}

void sub_142472ef0(uint64_t a1)
{
    sub_140093420(sub_144fc99c0(0, 2), a1); return;
}

void sub_142472f20(struct s_142472f20_0 *a1)
{
    struct s_142472f20_0 *v1;

    while (a1->f0x19_8 == 0) {
        sub_142472f20(((struct s_142472f20_0 *)(a1->f0x10_64)));
        v1 = (struct s_142472f20_0 *)a1->f0x0_64;
        sub_144d9c130(((uint64_t)(a1)));
        a1 = v1;
    }
    return;
}

void sub_142472f60(void *a1)
{
    if (a1 != NULL) {
        sub_142472f70(a1); return;
    }
    return;
}

uint64_t sub_142472f70(void *a1)
{
    uint64_t v1;

    v1 = sub_144de8620();
    sub_145c8fa00(v1, ((uint64_t)(sub_142472fc0)), 0);
    sub_140108660(a1);
    return sub_14221a470(v1, ((uint64_t)(sub_142472fc0)));
}

uint64_t sub_142472fc0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_142472fc0_3 *a4)
{
    uint64_t v1;

    v1 = a2 & 0x1e0000000;
    if (__builtin_expect(!!(v1 != 0x140000000), 0)) {
        return ((fn_t)a4->f0x0_64)(a1, a2, a4->f0x8_64, a4->f0x18_64);
    }
    return v1;
}

void sub_142472ff0(void)
{
    uint8_t local_28[32];

    if (__builtin_expect(!!(*(uint64_u *)&g_1475df298 != -1), 0)) {
        *(v256_u *)local_28 = *(v256_t *)&g_14615c060;
        sub_1401f6330(0, 255, 0, 0, 0, 1, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
        sub_145b32780(((void *)(*(uint64_u *)&g_1475df298))); return;
    }
    return;
}

int32_t sub_142473050(struct s_142473050_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (a1->f0x10_8 != 1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)(a2 + ((uint64_t)(uint32_t)(a3 * 9) << 1)) << 2));
    }
    return v1;
}

void sub_142473070(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475df1c0;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_142473090(void)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7, *v8, *v9;

    sub_1424731c0();
    v1 = *(uint64_u *)&g_1475df180;
    if (v1 != 0) {
        v3 = *(uint64_u *)&g_1475df190 >> 16;
        v2 = *(uint64_u *)&g_1475df178 >> 16;
        v5 = *(uint64_u *)&g_1475df170 >> 16;
        v4 = *(uint64_u *)&g_1475df168 >> 16;
        XMemMapPhysicalPages(*(uint64_u *)&g_1475df150, v2, 0);
        XMemMapPhysicalPages(*(uint64_u *)&g_1475df148, v5, 0);
        XMemMapPhysicalPages(*(uint64_u *)&g_1475df140, v4, 0);
        XMemMapPhysicalPages(*(uint64_u *)&g_1475df188, v3, 0);
        XMemFreePhysicalPages(v2 + v5 + (v4 + v3), v1);
        sub_144d9c130(v1);
    }
    v6 = *(ptr_u *)&g_1475df150;
    if (v6 != NULL) {
        VirtualFree(v6, 0, 0x8000);
    }
    v7 = *(ptr_u *)&g_1475df148;
    if (v7 != NULL) {
        VirtualFree(v7, 0, 0x8000);
    }
    v8 = *(ptr_u *)&g_1475df140;
    if (v8 != NULL) {
        VirtualFree(v8, 0, 0x8000);
    }
    v9 = *(ptr_u *)&g_1475df188;
    if (v9 != NULL) {
        VirtualFree(v9, 0, 0x8000);
    }
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1475df0e8))->dtor(); return;
}

void sub_1424731c0(void)
{
    uint16_t v1;
    struct s_1406b9a20_0 *v2;
    struct s_141b78860_0 *v3;
    void *v4;

    v1 = *(uint16_u *)&g_1475df0f6;
    *(uint16_u *)&g_1475df0f6 = (uint32_t)v1 & 0xfffffffb;
    v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_1475df128));
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_1475df128 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1475df130));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_1475df130 = 0;
    }
    v4 = *(ptr_u *)&g_1475df108;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
        *(uint64_u *)&g_1475df108 = 0;
    }
    *(uint16_u *)&g_1475df0f6 = v1 | 4;
    return;
}

uint64_t sub_142473240(struct s_142473240_0 *a1)
{
    struct s_142473240_33 *v1;
    uint64_t v2, v3, v10, v11;
    void *v4, *v5, *v8, *v9, *v13, *v14, *v15, *v16;
    struct s_142473240_34 *v6, *v7;
    struct s_142473240_35 *v12;

    v1 = ((struct s_14047c8a0_33 *)(*(ptr_u *)(a1->f0x8_64 + 48)));
    do {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 2) break;
        v1 = (struct s_142473240_33 *)(v2 & 0xfffffffffffffff8);
    } while (v1 != NULL);
    v3 = (uint64_t)v1->f0x11_8 * 72;
    v4 = (void *)(*(uint64_u *)&g_1475eaea8 + v3);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = ((char *)(v4)) + 40;
    v6 = ((struct s_142473240_34 *)(*(ptr_u *)(((char *)(v4)) + 48)));
    while (v6 != v5) {
        v7 = v6;
        v6 = (struct s_142473240_34 *)v7->f0x8_64;
        if (v7->f0x10_64 == (uint64_t)a1) {
            v8 = (void *)(*(uint64_u *)&g_1475eaea8 + v3);
            v9 = ((char *)(v8)) + 32;
            v10 = (uint64_t)&v7->f0x10_64 - *(uint64_u *)v9;
            sub_140004b40(((struct s_140004b40_0 *)(v8)));
            v11 = *(uint64_u *)v9 + (v10 & 0xffffffffffffffc0);
            v12 = ((struct s_140001140_32 *)(*(ptr_u *)v11));
            v13 = (void *)(v11 + 8);
            v14 = *(ptr_u *)v13;
            v12->f0x8_64 = (uint64_t)v14;
            *(ptr_u *)v14 = v12;
            *(uint64_u *)v11 = 0;
            v15 = ((char *)(v8)) + 56;
            *(uint64_u *)v13 = *(uint64_u *)v15;
            *(uint64_u *)v15 = v11;
            v16 = ((char *)(v8)) + 64;
            *(uint64_u *)v16 = *(uint64_u *)v16 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    sub_141b788d0(((struct s_14001a900_38 *)(a1)));
    return sub_1406b9a90(a1);
}

uint64_t sub_142473330(struct s_142473330_0 *a1)
{
    struct s_142473330_33 *v1;
    uint64_t v2;

    v1 = ((struct s_14047c8a0_33 *)(*(ptr_u *)(a1->f0x8_64 + 48)));
    do {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 2) break;
        v1 = (struct s_142473330_33 *)(v2 & 0xfffffffffffffff8);
    } while (v1 != NULL);
    sub_140109ff0(a1, v1->f0x11_8);
    sub_144fafef0(a1);
    return sub_1406b9a90(a1);
}

void sub_142473380(struct s_142473380_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x28_32 = a2;
    a1->f0x2c_32 = a3;
    return;
}

uint128_t sub_142473390(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)(a1)) + 8) = v1;
    return v1;
}

int32_t sub_1424733a0(struct s_1424733a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = v1;
    return v1;
}

int32_t sub_1424733c0(struct s_1424733c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = a1->f0x28_32;
    v1 = a1->f0x2c_32;
    *(uint32_u *)a3 = v1;
    return v1;
}

int32_t sub_1424733d0(struct s_1424733d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = a1->f0x10_32 - a1->f0x8_32;
    v1 = a1->f0x14_32 - a1->f0xc_32;
    *(uint32_u *)a3 = v1;
    return v1;
}

void *sub_1424733f0(void *a1, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)(((char *)(a1)) + 8);
    return a2;
}

uint64_t sub_142473400(uint64_t a1, struct s_142473400_1 *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v5;
    void *v6, *v7;

    v1 = *(uint32_u *)&g_1475ddc1c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = a2->f0x0_64;
        v2 = v1;
        do {
            v5 = (uint64_t)v3 << 5;
            v6 = ((char *)((void *)g_1475ddc20)) + v5;
            if ((uint8_t)sub_145227dc0(*(uint64_u *)v6, *(uint64_u *)(g_1475ddc30 + v5), v4, a2->f0x10_64) == 0) {
                v3 = v3 + 1;
            } else {
                v7 = ((char *)((void *)&g_1475ddc40)) + v5;
                memmove(v6, v7, ((uint64_t)(g_1475ddc18 + ((uint64_t)(uint32_t)v2 << 5) - (uint64_t)v7 + 8)));
                v8 = *(uint32_u *)&g_1475ddc1c - 1;
                *(uint32_u *)&g_1475ddc1c = v8;
                v2 = v8;
                v4 = a2->f0x0_64;
            }
        } while (v3 < (uint32_t)v2);
    }
    *(uint32_u *)&g_1475ddc1c = v2 + 1;
    *(v256_u *)(g_1475ddc20 + ((uint64_t)(uint32_t)v2 << 5)) = *(v256_u *)a2;
    return (uint64_t)g_1475ddc18;
}

void sub_1424734c0(uint64_t a1, struct s_1424734c0_1 *a2)
{
    uint32_t v1, v2, v4, v8;
    uint64_t v3, v5;
    void *v6, *v7;

    v1 = *(uint32_u *)&g_1475ddc1c;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = a2->f0x0_64;
    v4 = v1;
    do {
        v5 = (uint64_t)v2 << 5;
        v6 = ((char *)((void *)g_1475ddc20)) + v5;
        if ((uint8_t)sub_145227dc0(*(uint64_u *)v6, *(uint64_u *)(g_1475ddc30 + v5), v3, a2->f0x10_64) == 0) {
            v2 = v2 + 1;
        } else {
            v7 = ((char *)((void *)&g_1475ddc40)) + v5;
            memmove(v6, v7, ((uint64_t)(g_1475ddc18 + ((uint64_t)v4 << 5) - (uint64_t)v7 + 8)));
            v8 = *(uint32_u *)&g_1475ddc1c - 1;
            *(uint32_u *)&g_1475ddc1c = v8;
            v4 = v8;
            v3 = a2->f0x0_64;
        }
    } while (v2 < v4);
    return;
}

void sub_142473550(void)
{
    *(uint32_u *)&g_1475ddc1c = 0;
    return;
}

void sub_142473560(struct s_142473560_0 *a1)
{
    bool v1;
    uint8_t v2;
    int32_t v3;
    uint64_t v4, v5;

    sub_140126880();
    v1 = (uint8_t)sub_1454f50f0(((struct s_140004b40_0 *)(&g_1475de428))) == 0;
    if ((v1 || *(uint32_u *)&g_1475de448 != 0) && *(uint8_t *)&g_1475de422 != 1) {
        if (v1) {
            return;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475de428))); return;
    }
    v2 = *(uint8_t *)&g_14801335c;
    *(uint8_t *)&g_1475de421 = 1;
    if (v2 == 1) {
        sub_142473690();
    }
    if (*(uint8_t *)&g_1475de420 == 1) {
        v3 = *(uint32_u *)&g_1475ddc1c;
        if (v3 >= 1) {
            v4 = (int64_t)v3 << 5;
            v5 = 0;
            do {
                ((fn_t)*(uint64_u *)(g_1475ddc38 + v5))(((char *)((void *)&g_1475ddc20)) + v5);
                v5 = v5 + 32;
            } while (v4 != v5);
        }
        a1->f0x3a_8 = 0;
        *(uint8_t *)&g_1475de420 = 0;
    }
    *(uint8_t *)&g_1475de422 = 0;
    if (v2 != 0) {
        sub_142473850();
        if ((uint8_t)sub_14011fa10() != 0 && *(uint8_t *)&g_14801335c == 0) {
            __trap("bp");
        }
    }
    *(uint8_t *)&g_1475de421 = 0;
    if (v1) {
        return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475de428))); return;
}

void sub_142473650(void)
{
    *(uint8_t *)&g_1475de422 = 1;
    return;
}

int8_t sub_142473660(void)
{
    return *(uint8_t *)&g_1475de422;
}

void sub_142473670(void)
{
    *(uint8_t *)&g_1475de420 = 1;
    return;
}

int8_t sub_142473680(void)
{
    return *(uint8_t *)&g_1475de420;
}

void sub_142473690(void)
{
    uint64_t v1, v9;
    struct s_142473690_32 *v2;
    void *v3, *v11, *v15, *v19, *v24;
    struct s_142473690_33 *v4, *v5;
    struct s_142473690_34 *v6;
    struct s_142473690_35 *v7, *v8;
    struct s_142473690_36 *v10;
    struct s_142473690_37 *v12;
    struct s_144fafef0_0 *v13;
    struct s_142473690_38 *v14;
    struct s_142473690_39 *v16;
    struct s_141b788d0_0 *v17;
    struct s_142473690_40 *v18;
    struct s_142473690_41 *v20;
    struct s_142473690_42 *v21;
    int8_t v22;
    uint16_t v23;

    v1 = *(uint64_u *)&g_1475eaec0;
    *(uint8_t *)&g_14801335c = 0;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142473690_32 *)(*(ptr_u *)&g_1475eae98));
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = ((char *)((void *)v2)) + 40;
    v4 = (struct s_142473690_33 *)v2->f0x30_64;
    while (v4 != v3) {
        v5 = v4;
        v6 = (struct s_142473690_34 *)v5->f0x10_64;
        v4 = (struct s_142473690_33 *)v5->f0x8_64;
        if ((v6->f0x10_16 & 0x1f80) != 2432) {
            sub_144fafda0(v6);
        } else {
            sub_144fb0460(((struct class_1461ecdb0 *)(v6)));
        }
        v7 = (struct s_142473690_35 *)(v5->f0x10_64 + 48);
        v8 = (struct s_142473690_35 *)v7->f0x0_64;
        for (;;) {
            v9 = v8->f0x0_64;
            if (((uint32_t)v9 & 7) != 2) {
                v7 = v8;
                v8 = (struct s_142473690_35 *)(v9 & 0xfffffffffffffff8);
            } else {
                break;
            }
        }
        if ((void *)&v5->f0x18_64 != v8) {
            v7->f0x0_64 = ((uint32_t)v7->f0x0_64 & 7) | (uint64_t)&v5->f0x18_64;
            v5->f0x18_64 = v8->f0x0_64;
            sub_140108680(((struct s_14006aff0_33 *)(v8)));
        }
        v5->f0x28_8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v10 = ((struct s_142473690_36 *)(*(ptr_u *)&g_1475eaea0));
    sub_140004b40(((struct s_140004b40_0 *)(v10)));
    v11 = ((char *)((void *)v10)) + 40;
    v12 = (struct s_142473690_37 *)v10->f0x30_64;
    while (v12 != v11) {
        v13 = (struct s_144fafef0_0 *)v12->f0x10_64;
        v12 = (struct s_142473690_37 *)v12->f0x8_64;
        if (v13 != NULL) {
            sub_144fafef0(v13);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    v14 = ((struct s_142473690_38 *)(*(ptr_u *)&g_1475eaea8));
    sub_140004b40(((struct s_140004b40_0 *)(v14)));
    v15 = ((char *)((void *)v14)) + 40;
    v16 = (struct s_142473690_39 *)v14->f0x30_64;
    while (v16 != v15) {
        v17 = (struct s_141b788d0_0 *)v16->f0x10_64;
        v16 = (struct s_142473690_39 *)v16->f0x8_64;
        if (v17 != NULL) {
            sub_141b788d0(v17);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
    v18 = ((struct s_142473690_40 *)(*(ptr_u *)&g_1475eaeb0));
    sub_140004b40(((struct s_140004b40_0 *)(v18)));
    v19 = ((char *)((void *)v18)) + 40;
    v20 = (struct s_142473690_41 *)v18->f0x30_64;
    while (v20 != v19) {
        v21 = (struct s_142473690_42 *)v20->f0x10_64;
        v20 = (struct s_142473690_41 *)v20->f0x8_64;
        v22 = v21->f0x12_8;
        v23 = *(uint16_u *)(v21->f0x8_64 + 14);
        if ((v22 & 1) == 0) {
            if (((uint32_t)v23 & 0x40) != 0) {
                if (v22 < 0) continue;
                sub_1456c2ee0(v21);
                continue;
            }
        }
        if (((uint8_t)v23 & 0x20) != 0) {
            sub_14047c920(v21);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
    v24 = *(ptr_u *)*(uint64_u *)&g_1475eaed0;
    if (v24 != NULL) {
        VirtualFree(v24, 0, 0x8000);
        *(uint64_u *)*(uint64_u *)&g_1475eaed0 = 0;
    }
    return;
}

uint64_t sub_142473850(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v7, v8, v11, v30, v31, v33, v49, v51, v61;
    void *v3, *v6, *v10, *v13, *v14, *v17, *v18, *v35, *v36, *v53, *v54;
    struct s_142473850_32 *v9, *v12;
    struct s_142473850_33 *v15, *v16;
    struct s_142473850_34 *v19, *v21;
    struct s_142473850_35 *v20;
    struct s_142473850_36 *v22;
    uint16_t v23, v60;
    uint32_t v24, v25, v26, v27, v28, v29, v32, v41, v42, v43, v44, v46, v47, v48;
    uint128_t v34, v52;
    struct s_142473850_37 *v37, *v39;
    struct s_142473850_38 *v38;
    struct s_142473850_39 *v40;
    int64_t v45;
    int8_t v50, v59;
    struct s_142473850_40 *v55, *v56;
    struct s_142473850_41 *v57;
    struct s_142473850_42 *v58;
    uint8_t v62;
    uint8_t local_78[16];
    uint8_t local_68[28];
    uint8_t local_46[6];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(uint64_u *)&g_1475eaec0;
    if (v1 == 0) {
        *(uint8_t *)&g_14801335c = 1;
        return v1;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1475eae98;
    v4 = (uint64_t)local_78;
    do {
        v5 = v2 * 72;
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint64_u *)(((char *)(v6)) + 64);
        if (v7 == 0) goto continue_b64;
        v8 = (v7 * 24 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = v4 - v8;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v9 = ((struct s_142473850_32 *)(*(ptr_u *)(((char *)(v6)) + 48)));
        v10 = ((char *)(v6)) + 40;
        v11 = v4;
        while (v9 != v10) {
            v12 = (struct s_142473850_32 *)v9->f0x8_64;
            *(ptr_u *)v11 = ((char *)((void *)v9)) + 16;
            v9 = v12;
            v11 = v11 + 24;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        if (sub_142473e20((uint32_t)v2, ((void *)(v4)), v7) == 0) {
            __trap("bp");
        }
        v13 = (void *)(*(uint64_u *)&g_1475eae98 + v5);
        sub_140004b40(((struct s_140004b40_0 *)(v13)));
        v14 = ((char *)(v13)) + 40;
        v15 = ((struct s_142473850_33 *)(*(ptr_u *)(((char *)(v13)) + 48)));
        while (v15 != v14) {
            v16 = (struct s_142473850_33 *)v15->f0x8_64;
            sub_141f75b90(((struct class_1461ecdb0 *)(v15->f0x10_64)), __noarg);
            v15 = v16;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v13)));
        v17 = (void *)(*(uint64_u *)&g_1475eaea0 + v5);
        *(ptr_u *)&local_78[8] = v17;
        sub_140004b40(((struct s_140004b40_0 *)(v17)));
        v18 = ((char *)(v17)) + 40;
        v19 = ((struct s_142473850_34 *)(*(ptr_u *)(((char *)(v17)) + 48)));
        while (v19 != v18) {
            v20 = (struct s_142473850_35 *)v19->f0x10_64;
            v21 = (struct s_142473850_34 *)v19->f0x8_64;
            v22 = (struct s_142473850_36 *)v20->f0x8_64;
            v23 = v22->f0x10_16;
            if ((v23 & 0x1f80) != 2432) {
                v24 = v19->f0x3c_32;
                *(uint32_u *)&local_68[8] = v24;
                *(uint64_u *)local_68 = v19->f0x34_64;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = ((uint32_t)v23 >> 7) & 0x3f;
                    if (v25 > 45) {
                        v26 = (uint32_t)sub_144d9f3c0((uint8_t)v24) >> 3;
                    } else if (lshr64(0x308000080000, (uint64_t)v25) & 1) {
                        v26 = v24;
                    } else {
                        v26 = (uint32_t)sub_144d9f3c0((uint8_t)v24) >> 3;
                    }
                } else {
                    v26 = (uint32_t)v22->f0xc_16 & 0xfff;
                }
                v27 = *(uint32_u *)local_68;
                v28 = ((uint32_t)v22->f0xc_16 & 0xfff) * v22->f0x8_32;
                if (__builtin_expect(!!(v27 * v26 >= v28), 0)) {
                    v29 = v28 / v26 - 1;
                    *(uint32_u *)local_68 = v29;
                    v30 = v29;
                } else {
                    v30 = v27;
                }
                v31 = *(uint32_u *)&local_68[4];
                if ((uint32_t)(v31 + v30) * v26 > v28) {
                    v32 = v28 / v26 - (uint32_t)v30;
                    *(uint32_u *)&local_68[4] = v32;
                    v31 = v32;
                }
                v20->f0x12_32 = 0xffffffff;
                v20->f0x16_16 = 0xffff;
                if ((v22->f0x10_16 & 0x1f80) != 5632) {
                    v33 = v4 - 32;
                    sub_144ec5bb0(v20, v22, ((struct s_140005a50_0 *)(local_68)));
                } else if ((v22->f0xe_8 & 2) != 0) {
                    v33 = v4 - 32;
                    sub_1415e6c70(((struct s_140014c60_34 *)(v20)), v22, v30, (uint32_t)v31);
                } else {
                    v33 = v4 - 32;
                    sub_144ec5a70(v20, v22, v30, (uint32_t)v31);
                }
                v4 = v33 + 32;
            } else {
                v34 = *(uint128_u *)(((char *)((void *)v19)) + 24);
                *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)((void *)v19)) + 36);
                *(uint128_t *)local_68 = v34;
                sub_1454dbda0(((struct class_1461ecdb0 *)(v22)), ((struct s_140cf0990_0 *)(local_46)), ((struct s_140f7d260_1 *)(local_68)));
                v20->f0x16_16 = *(uint16_u *)&local_46[4];
                v20->f0x12_32 = *(uint32_u *)local_46;
                if (__builtin_expect(!!((uint8_t)sub_14501f530(v20, ((struct class_1461ecdb0 *)(v22)), ((struct s_14501f530_2 *)(local_68))) == 0), 1)) {
                    __trap("bp");
                }
            }
            v19 = v21;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_78[8])));
        v35 = (void *)(*(uint64_u *)&g_1475eaea8 + v5);
        *(ptr_u *)&local_78[8] = v35;
        sub_140004b40(((struct s_140004b40_0 *)(v35)));
        v36 = ((char *)(v35)) + 40;
        v37 = ((struct s_142473850_37 *)(*(ptr_u *)(((char *)(v35)) + 48)));
        while (v37 != v36) {
            v38 = (struct s_142473850_38 *)v37->f0x10_64;
            v39 = (struct s_142473850_37 *)v37->f0x8_64;
            v40 = (struct s_142473850_39 *)v38->f0x8_64;
            v41 = v40->f0x10_16;
            if (__builtin_expect(!!((uint16_t)(v41 & 0x1f80) != 2432), 0)) {
                v42 = v37->f0x3c_32;
                *(uint32_u *)&local_68[8] = v42;
                *(uint64_u *)local_68 = v37->f0x34_64;
                if (__builtin_expect(!!(v42 != 0), 0)) {
                    v43 = (v41 >> 7) & 0x3f;
                    if (v43 > 45 || !(lshr64(0x308000080000, (uint64_t)v43) & 1)) {
                        *(uint32_u *)&local_78[4] = v42;
                        v44 = (uint32_t)sub_144d9f3c0((uint8_t)v42) >> 3;
                        v45 = *(uint32_u *)&local_78[4];
                    } else {
                        v44 = v42;
                        v45 = v42;
                    }
                } else {
                    v44 = (uint32_t)v40->f0xc_16 & 0xfff;
                    v45 = v42;
                }
                v46 = *(uint32_u *)local_68;
                v47 = ((uint32_t)v40->f0xc_16 & 0xfff) * v40->f0x8_32;
                if (__builtin_expect(!!(v46 * v44 >= v47), 0)) {
                    v48 = v47 / v44 - 1;
                    *(uint32_u *)local_68 = v48;
                    v49 = v48;
                } else {
                    v49 = v46;
                }
                if ((*(uint32_u *)&local_68[4] + (uint32_t)v49) * v44 > v47) {
                    *(uint32_u *)&local_68[4] = v47 / v44 - (uint32_t)v49;
                }
                v38->f0x12_32 = 0xffffffff;
                v38->f0x16_16 = 0xffff;
                v50 = v40->f0xe_16;
                if ((v40->f0x10_16 & 0x1f80) == 5632) {
                    v51 = v4 - 32;
                    if ((v50 & 2) != 0) {
                        sub_145b54c30(((struct s_140014c60_34 *)(v38)), v40, v49, v45);
                    } else {
                        sub_145c4d730(((struct s_140014c60_34 *)(v38)), v40, ((struct s_140005a50_0 *)(local_68)));
                    }
                } else {
                    if (v50 > -1) goto continue_b44;
                    v51 = v4 - 32;
                    sub_1406eb900(((struct s_140014c60_34 *)(v38)), v40, ((struct s_14005d3e0_1 *)(local_68)));
                }
                v4 = v51 + 32;
            } else {
                v52 = *(uint128_u *)(((char *)((void *)v37)) + 24);
                *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)((void *)v37)) + 36);
                *(uint128_t *)local_68 = v52;
                sub_1454dbda0(((struct class_1461ecdb0 *)(v40)), ((struct s_140cf0990_0 *)(local_46)), ((struct s_140f7d260_1 *)(local_68)));
                v38->f0x16_16 = *(uint16_u *)&local_46[4];
                v38->f0x12_32 = *(uint32_u *)local_46;
                if (__builtin_expect(!!((uint8_t)sub_141647460(((struct s_140014c60_34 *)(v38)), ((struct class_1461ecdb0 *)(v40)), ((struct s_141647460_2 *)(local_68))) == 0), 1)) {
                    __trap("bp");
                }
            }
        continue_b44:
            v37 = v39;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_78[8])));
        v53 = (void *)(*(uint64_u *)&g_1475eaeb0 + v5);
        sub_140004b40(((struct s_140004b40_0 *)(v53)));
        v54 = ((char *)(v53)) + 40;
        v55 = ((struct s_142473850_40 *)(*(ptr_u *)(((char *)(v53)) + 48)));
        while (v55 != v54) {
            v56 = (struct s_142473850_40 *)v55->f0x8_64;
            v57 = (struct s_142473850_41 *)v55->f0x10_64;
            v58 = (struct s_142473850_42 *)v57->f0x8_64;
            v59 = v57->f0x12_8;
            v60 = v58->f0xe_16;
            if ((v59 & 1) != 0 || ((uint32_t)v60 & 0x40) == 0) {
                if (((uint8_t)v60 & 0x20) == 0) {
                    v55 = v56;
                    continue;
                }
                v61 = v4 - 32;
                sub_140cc2960(v57, ((struct s_140cc2840_1 *)(((char *)((void *)v55)) + 24)));
            } else {
                if (v59 < 0) {
                    v62 = v55->f0x28_8;
                    *(uint8_t *)(v4 - 16) = v55->f0x29_8;
                    sub_142474340(((struct class_1461e0810 *)(v57)), v58, v57, v62, __unset(stack_28));
                    v55 = v56;
                    continue;
                }
                v61 = v4 - 32;
                sub_1414a6940(v57, ((struct s_1414a6940_1 *)(((char *)((void *)v55)) + 24)));
            }
            v55 = v56;
            v4 = v61 + 32;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v53)));
        v1 = *(uint64_u *)&g_1475eaec0;
        v3 = *(ptr_u *)&g_1475eae98;
    continue_b64:
        v2 = (uint32_t)v2 + 1;
    } while (v1 > v2);
    *(uint8_t *)&g_14801335c = 1;
    return v1;
}

uint64_t sub_142473e20(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v19, v20, v21, v28, v33, v34, v36,
        v38, v39, v40, v41, v42, v45, v47, v48, v50, v51, v53, v54, v57, v59, v60, v61, v64, v65, v68,
        v70, v73, v74, v77, v78;
    void *v7, *v8, *v13, *v14, *v22, *v25, *v31, *v35, *v37, *v43, *v46, *v52, *v62, *v66, *v71, *v72,
        *v76;
    uint32_t v18, v23, v24, v26, v27, v32, v44, v49, v58, v63, v67;
    struct s_142473e20_32 *v29;
    struct s_142473e20_33 *v30;
    struct s_142473e20_35 *v55;
    struct s_142473e20_36 *v56;
    uint8_t v69, v75;
    uint8_t local_f8[37];
    uint8_t local_c4[52];
    uint32_t local_90;
    uint8_t local_8c[52];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(uint32_u *)local_c4 = 0x10000;
    v1 = sub_141a0da90(a2, a3, local_c4, &local_90, ((uint64_t)(local_8c)));
    v2 = *(uint64_u *)&g_1475eaeb8;
    *(uint64_u *)&local_c4[44] = v1;
    if (v1 > v2 << 16) {
        __trap("bp");
    }
    v3 = a3 << 3;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    *(uint64_u *)&local_c4[36] = v3;
    __chkstk();
    v5 = (uint64_t)local_f8 - v4;
    *(uint64_u *)&local_8c[28] = v5;
    __chkstk();
    v6 = v5 - v4;
    v7 = ((char *)(a2)) + 8;
    *(uint64_u *)&local_8c[36] = v6;
    v8 = v7;
    v9 = 0;
    v10 = a3;
    do {
        v9 = v9 + *(uint32_u *)v8;
        v8 = ((char *)(v8)) + 24;
        v10 = v10 - 1;
    } while (v10 != 0);
    v11 = (uint64_t)a1 << 3;
    *(uint64_u *)(*(uint64_u *)&g_1475eaed8 + v11) = v9;
    v12 = sub_145eb1fa0(v9);
    v13 = *(ptr_u *)&g_1475eaed0;
    *(ptr_u *)&local_8c[20] = a2;
    v14 = *(ptr_u *)&local_8c[36];
    *(uint64_u *)(((char *)(v13)) + v11) = v12;
    v15 = 0;
    v16 = 0;
    do {
        v17 = v16 << 3;
        *(uint64_u *)(*(uint64_u *)&local_8c[28] + v17) = v12 + v15;
        v18 = *(uint32_u *)v7;
        *(uint64_u *)(((char *)(v14)) + v17) = sub_144f97130((v18 >> 13) & 0xfffffff8);
        v16 = v16 + 1;
        v15 = v15 + v18;
        v7 = ((char *)(v7)) + 24;
    } while (a3 != v16);
    v19 = *(uint64_u *)&local_c4[44];
    v20 = v19 >> 16;
    v21 = (uint32_t)(v19 >> 16);
    v22 = (void *)sub_144f97130(v21);
    memset(v22, 0, v21);
    v23 = *(uint32_u *)local_8c;
    v24 = local_90;
    v25 = *(ptr_u *)&local_8c[20];
    *(uint64_u *)&local_8c[12] = a3;
    *(uint32_u *)&local_8c[8] = v23;
    if (v24 <= v23) {
        *(uint64_u *)&local_c4[28] = v20;
        v26 = v24;
        v27 = 0;
        do {
            *(uint32_u *)&local_8c[4] = v26;
            v28 = 0;
            do {
                v29 = ((struct s_142473e20_32 *)(((char *)(v25)) + v28 * 24));
                v30 = (struct s_142473e20_33 *)v29->f0x0_64;
                if (v30->f0x10_32 != v26) goto continue_b30;
                v31 = *(ptr_u *)&local_8c[28];
                *(uint64_u *)&local_8c[44] = v28;
                v32 = *(uint32_u *)(((char *)((void *)v29)) + 8);
                v33 = v28 << 3;
                v34 = *(uint64_u *)(((char *)(v31)) + v33);
                if (v32 > 0xffff) {
                    v35 = *(ptr_u *)&local_8c[36];
                    *(ptr_u *)&local_c4[4] = v29;
                    *(uint64_u *)&local_c4[20] = v32;
                    v36 = v32 >> 16;
                    v37 = *(ptr_u *)(((char *)(v35)) + v33);
                    v38 = 0;
                    do {
                        if (v27 < (uint32_t)v20) {
                            v39 = v27;
                            do {
                                if (*(uint8_t *)(((char *)(v22)) + v39) == 0) goto L_b22;
                                v39 = v39 + 1;
                            } while (v21 != v39);
                        }
                        if (v27 != 0) {
                            v39 = 0;
                            for (;;) {
                                if (*(uint8_t *)(((char *)(v22)) + v39) == 0) goto L_b22;
                                v39 = v39 + 1;
                                if (v27 == v39) break;
                            }
                        }
                        v39 = 0;
                        goto continue_b25;
                    L_b22:
                        *(uint8_t *)(((char *)(v22)) + v39) = 1;
                        v27 = (uint32_t)(v39 + 1) % (uint32_t)v20;
                    continue_b25:
                        *(uint64_u *)(((char *)(v37)) + (v38 << 3)) = (uint32_t)v39;
                        v38 = v38 + 1;
                    } while (v38 != v36);
                    *(uint64_u *)&local_c4[12] = v34;
                    v40 = 0;
                    do {
                        sub_142474660(v34, *(uint64_u *)(g_1475eaee0 + (*(uint64_u *)(((char *)(v37)) + (v40 << 3)) << 3)));
                        v40 = v40 + 1;
                        v34 = v34 + 0x10000;
                    } while (v36 != v40);
                    v29 = ((struct s_142473e20_32 *)(*(ptr_u *)&local_c4[4]));
                    v34 = *(uint64_u *)&local_c4[12];
                    v41 = *(uint64_u *)&local_c4[20];
                    v30 = (struct s_142473e20_33 *)v29->f0x0_64;
                    a3 = *(uint64_u *)&local_8c[12];
                    v20 = *(uint64_u *)&local_c4[28];
                } else {
                    v41 = v32;
                }
                *(uint128_t *)local_f8 = 0;
                *(uint64_u *)&local_f8[16] = v34;
                *(uint64_u *)&local_f8[24] = v41;
                *(uint32_u *)&local_f8[32] = 0;
                *(uint8_t *)&local_f8[36] = 0;
                sub_14131a270(((struct class_1461e0350 *)(v30->f0x0_64)), ((struct s_14006dc20_1 *)(local_f8)));
                v29->f0x10_64 = v34;
                v28 = *(uint64_u *)&local_8c[44];
                v25 = *(ptr_u *)&local_8c[20];
                v26 = *(uint32_u *)&local_8c[4];
            continue_b30:
                v28 = v28 + 1;
            } while (v28 != a3);
            v42 = 0;
            do {
                v43 = ((char *)(v25)) + v42 * 24;
                if (*(uint32_u *)(*(uint64_u *)v43 + 20) != v26) goto continue_b36;
                v44 = *(uint32_u *)(((char *)(v43)) + 8);
                if (v44 < 0x10000) goto continue_b36;
                v45 = v44 >> 16;
                v46 = *(ptr_u *)(*(uint64_u *)&local_8c[36] + (v42 << 3));
                v47 = 0;
                do {
                    v48 = v47 + 1;
                    *(uint8_t *)(((char *)(v22)) + *(uint32_u *)(((char *)(v46)) + (v47 << 3))) = 0;
                    v47 = v48;
                } while (v45 != v47);
            continue_b36:
                v42 = v42 + 1;
            } while (v42 != a3);
            v49 = v26 + 1;
            v26 = v49;
        } while (v26 <= *(uint32_u *)&local_8c[8]);
    }
    v50 = (*(uint64_u *)&local_c4[36] + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint64_u *)&local_8c[44] = v6 - v50;
    v51 = 0;
    do {
        v52 = ((char *)(v25)) + v51 * 24;
        v53 = 0;
        v54 = 0;
        while (v53 != v51) {
            v55 = ((struct s_142473e20_35 *)(*(ptr_u *)*(uint64_u *)(((char *)(v25)) + v53 * 24)));
            if ((v55->f0x10_8 & 4) != 0) goto continue_b52;
            v56 = (struct s_142473e20_36 *)v55->f0x30_64;
            if (v56 == NULL) goto continue_b52;
            for (;;) {
                v57 = v56->f0x0_64;
                if (((uint32_t)v57 & 7) == 2) break;
                v56 = (struct s_142473e20_36 *)(v57 & 0xfffffffffffffff8);
                if (v56 == NULL) goto continue_b52;
            }
            v58 = v56->f0x14_32;
            if (v58 == 0) goto continue_b52;
            v59 = *(uint64_u *)*(uint64_u *)v52;
            v60 = 0;
            while (*(uint64_u *)(((char *)((void *)v56)) + (v60 << 3) + 24) != v59) {
                v60 = v60 + 1;
                if (v58 == v60) goto continue_b52;
            }
            *(ptr_u *)(*(uint64_u *)&local_8c[44] + ((uint64_t)(uint32_t)v54 << 3)) = v55;
            v54 = (uint32_t)v54 + 1;
        continue_b52:
            v53 = v53 + 1;
        }
        v61 = v51 + 1;
        v62 = ((char *)(v25)) + v51 * 24;
        *(ptr_u *)&local_8c[28] = v62;
        if (v61 >= a3) goto continue_b68;
        v63 = *(uint32_u *)(((char *)(v62)) + 8);
        if (v63 < 0x10000) goto continue_b68;
        v64 = v63 >> 16;
        v65 = v61;
        do {
            v66 = ((char *)(v25)) + v65 * 24;
            v67 = *(uint32_u *)(((char *)(v66)) + 8);
            if (v67 < 0x10000) goto continue_b67;
            v68 = v67 >> 16;
            v69 = 0;
            v70 = 0;
            do {
                if ((v69 & 1) != 0) goto continue_b62;
                v71 = *(ptr_u *)&local_8c[36];
                v72 = *(ptr_u *)(((char *)(v71)) + (v65 << 3));
                v73 = *(uint64_u *)(*(uint64_u *)(((char *)(v71)) + (v51 << 3)) + (v70 << 3));
                v74 = 1;
                do {
                    v75 = (v73 == *(uint64_u *)(((char *)(v72)) + (v74 << 3) - 8)) | v69;
                    v69 = v75;
                    if (v74 >= v68) break;
                    v74 = v74 + 1;
                } while ((v75 & 1) == 0);
            continue_b62:
                v70 = v70 + 1;
            } while (v70 < v64 && (v69 & 1) == 0);
            if ((v69 & 1) != 0) {
                *(uint64_u *)(*(uint64_u *)&local_8c[44] + ((uint64_t)(uint32_t)v54 << 3)) = *(uint64_u *)*(uint64_u *)v66;
                v54 = (uint32_t)v54 + 1;
            }
            a3 = *(uint64_u *)&local_8c[12];
            v25 = *(ptr_u *)&local_8c[20];
        continue_b67:
            v65 = v65 + 1;
        } while (v65 < a3);
    continue_b68:
        sub_14146f230(((struct s_14146f230_0 *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)&local_8c[28])), v54, ((void *)(*(uint64_u *)&local_8c[44])));
        v51 = v61;
    } while (v51 != a3);
    v76 = *(ptr_u *)&local_8c[36];
    v77 = 0;
    do {
        v78 = *(uint64_u *)(((char *)(v76)) + (v77 << 3));
        if (v78 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 8);
        }
        v77 = v77 + 1;
    } while (a3 != v77);
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    return *(uint64_u *)&local_c4[44];
}

void sub_142474340(struct s_1414a63a0_0 *a1, struct s_1414a63a0_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    sub_1414a63a0(a1, a2, a3, a4, a5); return;
}

void sub_142474350(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    bool v7;

    v1 = *(ptr_u *)&g_1475e7518;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1475e7510 + 48);
    v3 = *(uint64_u *)&g_1475e7520;
    for (;;) {
        if ((uint32_t)v3 == -1) {
            v4 = 0;
            break;
        }
        v4 = (uint32_t)v3 * v2 + (uint64_t)v1;
        v5 = (v3 & 0xffffffff00000000) | *(uint32_u *)v4;
        v6 = atomic_cas64((uint64_t)&g_1475e7520, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v8) break;
        v3 = v8;
    }
    *(uint64_u *)a1 = v4;
    return;
}

void sub_1424743c0(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    bool v7;

    v1 = *(ptr_u *)&g_1475e7530;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1475e7528 + 48);
    v3 = *(uint64_u *)&g_1475e7538;
    for (;;) {
        if ((uint32_t)v3 == -1) {
            v4 = 0;
            break;
        }
        v4 = (uint32_t)v3 * v2 + (uint64_t)v1;
        v5 = (v3 & 0xffffffff00000000) | *(uint32_u *)v4;
        v6 = atomic_cas64((uint64_t)&g_1475e7538, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v8) break;
        v3 = v8;
    }
    *(uint64_u *)a1 = v4;
    return;
}

void sub_142474430(struct s_142474430_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            sub_1456c2e70(((struct class_146197d60 *)(*(uint64_u *)(a1->f0x38_64 + v3))));
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x28_64 + v3))));
            *(uint64_u *)(a1->f0x38_64 + v3) = 0;
            *(uint64_u *)(a1->f0x28_64 + v3) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    a1->f0x24_32 = 0;
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_1424744d0(struct class_146197d60 *a1)
{
    sub_14047c9c0(((struct s_14047c8a0_0 *)(a1)));
    sub_1456c2ee0(((struct s_14047c8a0_0 *)(a1)));
    sub_144fb0380(((struct class_1461ecdb0 *)(a1->f0x8_64)));
    ((struct class_146197d60 *)(a1))->vf1(); return;
}

void sub_142474500(void)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v6;
    v256_t v4;
    uint8_t local_88[16];

    *(uint8_t *)&g_1475e7620 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475e77d8)));
    sub_140b5b6b0();
    if (*(uint8_t *)&g_14a943999 == 1) {
        v1 = *(uint64_u *)SetUnhandledExceptionFilter;
        v2 = (void *)((fn_t)v1)(0);
        ((fn_t)v1)(v2);
        XMemGetWorkingSetStatistics(0x20000001, local_88);
        if (*(uint64_u *)local_88 - *(uint64_u *)&local_88[8] >= 0x6400001) {
            v3 = (void *)XMemAlloc(128, *(uint64_u *)&g_1475e7a08);
            v4 = *(v256_u *)&g_14a943898;
            *(ptr_u *)&g_1475e7a00 = v3;
            *(v256_u *)(((char *)(v3)) + 96) = v4;
            *(v256_u *)(((char *)(v3)) + 64) = *(v256_u *)&g_14a943878;
            *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)&g_14a943858;
            *(v256_u *)v3 = *(v256_u *)&g_14a943838;
            v5 = *(ptr_u *)&g_148759d00;
            VCALL(v5, 50)(v5, sub_142474630, 0, sub_142474620);
            v6 = *(ptr_u *)&g_1475df048;
            VCALL(v6, 132)(v6, 3);
            XMemFree(*(uint64_u *)&g_1475e7a00, *(uint64_u *)&g_1475e7a08);
        }
        SetUnhandledExceptionFilter(v2);
    }
    __trap("bp");
}

uint64_t sub_142474620(void *a1)
{
    return ((uint64_t)(sub_14221f520(a1)));
}

int32_t sub_142474630(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1475df048;
    VCALL(v1, 119)(v1, *(uint64_u *)&g_1475e7a00, 128, 0);
    return 1;
}

void sub_142474660(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    if (XMemMapPhysicalPages(a1, 1, &local_8)   == 0) {
        __trap("bp");
    }
    return;
}

uint64_t sub_142474690(uint8_t a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    if (a3 == 0) {
        return 0;
    }
    if ((a1 & 1) != 0) {
        a3 = (a3 + 127) & 0xffffffffffffff80;
        a4 = a4 < 129 ? 128 : a4;
    }
    if (__builtin_expect(!!(a2 > 1), 0)) {
        return sub_1424746d0(a3, a4);
    }
    return sub_14221ad20(a3, a4);
}

uint64_t sub_1424746d0(uint64_t a1, uint64_t a2)
{
    return ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), a1, a2)));
}

uint64_t sub_142474700(int8_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 == 20), 0)) {
        return a2 == 1 ? (uint32_t)32 : 8;
    }
    if (a1 != 118) {
        return sub_144d9f3c0((uint8_t)a1);
    }
    return ((uint64_t)(a2 == 1) << 3) + 8;
}

void sub_142474740(uint64_t a1)
{
    struct s_142474740_33 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v15;
    uint64_t v9, v13;
    void *v14;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1475ddb70 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1475ddb70);
        if (*(uint32_u *)&g_1475ddb70 != -1) {
            v1 = (struct s_142474740_33 *)__clobbered_rdx;
        } else {
            sub_1455db934(&g_1475ddb70);
            v1 = (struct s_142474740_33 *)__clobbered_rdx;
        }
    }
    v2 = *(uint32_u *)&g_1475ddb78;
    v3 = *(uint32_u *)&g_1475ddb74;
    v4 = v2 + 1;
    *(uint32_u *)&g_1475ddb78 = v4;
    v5 = v4 - v3;
    *(uint64_u *)(g_1475ddb60 + ((uint64_t)(v2 & 1) << 3)) = a1;
    if (v5 < 2) {
        v6 = v3;
    } else {
        v7 = v3;
        v8 = v5;
        do {
            v9 = *(uint64_u *)(g_1475ddb60 + ((uint64_t)(v7 & 1) << 3));
            if (v9 != -1) {
                sub_144fb0a50(v9, ((uint64_t)v1 & 0xffffffffffffff00) | 1);
                v1 = (struct s_142474740_33 *)__clobbered_rdx;
            }
            v10 = v8 - 1;
            v7 = v7 + 1;
            v8 = v10;
        } while (v8 > 1);
        v6 = v2;
    }
    *(uint32_u *)&g_1475ddb74 = v6;
    *(uint32_u *)&g_14a9437ac = *(uint32_u *)&g_14a9437ac + 1;
    v11 = *(uint32_u *)&g_14a9437b0 + 1;
    *(uint32_u *)&g_14a9437b0 = v11;
    if (__builtin_expect(!!(v11 == *(uint32_u *)&g_14a9437b4), 0)) {
        *(uint32_u *)&g_14a9437b0 = 0;
    }
    v12 = (*(uint32_u *)&g_1475d5b50 + 1) & 0xfff;
    *(uint32_u *)&g_1475d5b50 = v12;
    v13 = v12;
    for (;;) {
        v14 = *(ptr_u *)(g_1475d5b60 + (v13 << 3));
        if (v14 == NULL) break;
        VCALL(v14, 1)(v14);
        v15 = (*(uint32_u *)&g_1475d5b50 + 1) & 0xfff;
        *(uint32_u *)&g_1475d5b50 = v15;
        v13 = v15;
    }
    sub_140bfb010(0); return;
}

void sub_142474870(void)
{
    sub_142474500(); return;
}
