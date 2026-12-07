#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404e3060.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e3d50.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/system/system_1408c50a0.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbeea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/stats/stats_141fb2b70.h"
#include "americas/src/sub_story/game/audio/audio_1422d33b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/physics/physics_1426274e0.h"
#include "americas/src/sub_story/game/camera/camera_142628030.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428785b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878680.h"
#include "americas/src/sub_story/game/stats/stats_142878860.h"
#include "americas/src/sub_story/game/streaming/streaming_142885c00.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed280.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/stats/stats_143334b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/stats/stats_1452005b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa750.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd64b0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe6f0.h"

void sub_1428bd5e0(struct s_1428bd5e0_0 *a1, void *a2)
{
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    if (strlen(a2) <= 21) {
        sub_144dac8f0((void *)a1 + 16, &local_10, 22);
        a1->f0x50_16 = 256;
        a1->f0x54_32 = 0;
    }
    return;
}

void sub_1428bd630(uint8_t a1)
{
    *(uint8_t *)&g_1478cf11c = a1;
    *(uint16_u *)&g_1478cf11d = 0;
    *(uint32_u *)&g_1478cf118 = 0;
    return;
}

void sub_1428bd650(struct s_1428bd650_0 *a1)
{
    *(uint64_u *)&g_1478cf134 = a1->f0x0_64;
    *(ptr_u *)&g_1478cf140 = (void *)&g_1478cdd58;
    *(uint32_u *)&g_1478cf148 = (a1->f0x4_32 >> 11) & 1 ? (uint32_t)0x33334 : 0x4cccc;
    *(uint32_u *)&g_1478cf14c = 0xffffffff;
    *(uint32_u *)&g_1478cf130 = 0;
    return;
}

void sub_1428bd6a0(struct s_1428bd6a0_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a3 != 0) {
        a1->f0x10_64 = a2;
        a1->f0x18_64 = a3;
        a1->f0x20_32 = 0;
    }
    return;
}

void sub_1428bd6c0(uint32_t a1)
{
    bool v1;

    *(ptr_u *)&g_1478cf168 = (void *)&g_1478cddc0;
    *(ptr_u *)&g_1478cf170 = (void *)&g_1478cdec0;
    v1 = (*(uint32_u *)&g_1478cddc4 >> 11) & 1;
    *(uint32_u *)&g_1478cf178 = a1 < 32 ? a1 : 32;
    *(uint32_u *)&g_1478cf17c = v1 ? (uint32_t)0x33334 : 0x4cccc;
    *(uint32_u *)&g_1478cf180 = 1;
    *(uint8_t *)&g_1478cf280 = 0;
    *(v256_u *)&g_1478cf184 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
    *(uint16_u *)&g_1478cf281 = 0;
    *(uint64_u *)&g_1478cf283 = 0;
    *(v256_u *)&g_1478cf200 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint64_u *)&g_1478cf1a4 = 0x100000001;
    *(uint64_u *)&g_1478cf1ac = 0x100000001;
    *(uint32_u *)&g_1478cf28b = 0;
    *(uint64_u *)&g_1478cf1b4 = 0x100000001;
    *(uint32_u *)&g_1478cf1bc = 1;
    *(v256_u *)&g_1478cf220 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&g_1478cf28f = 0;
    *(v256_u *)&g_1478cf1c0 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
    *(uint128_u *)&g_1478cf290 = 0;
    *(v256_u *)&g_1478cf240 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&g_1478cf1e0 = 1;
    *(uint64_u *)&g_1478cf1e4 = 0x100000001;
    *(uint64_u *)((void *)&g_1478cf1e4 + 8) = 0x100000001;
    *(uint64_u *)&g_1478cf1f4 = 0x100000001;
    *(uint32_u *)&g_1478cf1fc = 1;
    *(v256_u *)&g_1478cf260 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&g_1478cf160 = 0;
    return;
}

void sub_1428bd7e0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_1428bd7e0_32 *v7, *v8;

    v1 = *(uint32_u *)&g_1478cce58;
    v2 = *(uint32_u *)&g_1478cce60;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_1478cce60 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_1478cce50;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v3 + v6);
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_1428bd7e0_32 *)v7->f0x68_64;
            sub_1403c9020((void *)v7 + 80);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 112);
            v5 = v5 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v3 = *(ptr_u *)&g_1478cce50;
    continue_b5:
        *(uint64_u *)(v3 + v6) = 0;
        v4 = v4 + 1;
    } while (v4 < v1 && v5 != 0);
    *(uint32_u *)&g_1478cce60 = 0;
    return;
}

void sub_1428bd880(uint32_t a1, uint16_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1428bd880_32 *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_1478cce58;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_1478cce50 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = v3;
    while (v4->f0x0_32 != a1) {
        v4 = (struct s_1428bd880_32 *)v4->f0x68_64;
        if (v4 == NULL) {
            return;
        }
    }
    if (!((a2 >> 11) & 1) && (v4->f0x3d_8 & 8) != 0) {
        return;
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v5 = (struct s_1428bd880_32 *)v3->f0x68_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 104;
        v3 = v5;
    }
    *(uint64_u *)v2 = v3->f0x68_64;
    sub_1403c9020((void *)v3 + 80);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 112);
    *(uint32_u *)&g_1478cce60 = *(uint32_u *)&g_1478cce60 - 1;
    return;
}

int32_t sub_1428bd910(uint32_t a1, uint128_t a2)
{
    uint64_t rsi;
    uint128_t xmm10;
    uint32_t v1, v3, v5, v6, v7, v32;
    uint64_t v2, v4, v8, v9, v11, v14, v18, v29, v30, v31, v33, v34, v35, v36, v37, v38, v40, v42;
    void *v10, *v41;
    v256_t v12, v13, v15, v16, v17, v19, v20, v21, v24, v27;
    uint128_t v22, v23, v25, v26, v28;
    uint16_t v39;
    uint8_t local_c8[8];
    uint8_t local_c0[40];

    v1 = *(uint32_u *)&g_1478cdb80;
    *(uint8_t *)&g_1478d3cc8 = 0;
    if (v1 != 0) {
        if (v1 == 128) {
            return 0;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 1;
            v5 = v3 + (*(uint32_u *)(g_1478cce74 + (v2 << 3)) == a1);
            v2 = v4;
            v3 = v5;
        } while (v1 != v2);
        if (__builtin_expect(!!(v5 == 32), 1)) {
            return 0;
        }
    }
    v6 = *(uint32_u *)&g_1478cdb84;
    v7 = (rsi & 0xffffffffffffff00) | 1;
    if (v6 < 255) {
        return v7;
    }
    *(uint8_t *)&g_1478d3cc8 = 1;
    *(uint64_u *)local_c8 = 0;
    *(v256_u *)&local_c0[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v8 = v6 - 1;
    v9 = 0;
    v10 = NULL;
    for (;;) {
        v11 = *(uint64_u *)(g_1478cd270 + ((uint64_t)(uint32_t)v8 << 3));
        *(uint64_u *)local_c0 = v11;
        if (__builtin_expect(!!((uint8_t)sub_1428bdc90(local_c0, a2) == 0), 0)) {
            v12 = *(v256_u *)&local_c0[8];
            v13 = v_eq32x8(zext256_128(xmm10), zext256_128(xmm10));
            if (__builtin_expect(!!((uint16_t)v9 == 0), 1)) {
                a2 = __clobbered_xmm1;
            } else {
                v14 = ((uint32_t)(uint16_t)v9 + 7) & 0xfffffff8;
                v15 = zext256_64((uint64_t)(uint16_t)v9 - 1);
                v16 = xor256(v12, v_shuffle64x4(v15, v15, 0, 0, 0, 0));
                v17 = zext256_32((uint32_t)v11);
                v18 = 0;
                a2 = 0;
                for (;;) {
                    v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                    v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v12, or256(v19, v256(0x7, 0x6, 0x5, 0x4))), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(v12, or256(v19, v256(0x3, 0x2, 0x1, 0x0))), v16)));
                    v21 = xor256(v13, v_shuffle64x4(v20, v20, 0, 2, 1, 3));
                    v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
                    v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
                    v24 = v_shl32x8(v_zext16to32x8(v23), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v18,   v10,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
                    v18 = v18 + 8;
                    v27 = v_eq32x8(concat256_128(v25, v26), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0));
                    v28 = a2 | (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                    if (__builtin_expect(!!(v14 != v18), 0)) {
                        a2 = v28;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((movemask8x16(v_shl16x8(v_select8x16(v23, v28, a2), 15)) & 0xaaaa) != 0), 0)) {
                    xmm10 = trunc128_256(v13);
                    continue;
                }
            }
            *(uint64_u *)((v11 >> 43) & 1 ? (uint64_t)&g_1478d3cd8 : (uint64_t)&g_1478d3ccc) = v11;
            if ((uint32_t)v8 != 0) {
                v29 = ((uint64_t)(uint32_t)(v8 - 1) << 3) + (uint64_t)g_1478cd270;
                if (*(uint32_u *)v29 == (uint32_t)v11) {
                    v30 = *(uint64_u *)v29;
                    v31 = v30 >> 32;
                    goto L_b28;
                }
            }
            v32 = *(uint32_u *)&g_1478cdb84;
            if (v32 != 0) {
                if ((v11 >> 43) & 1) {
                    v33 = 0;
                    v30 = 0;
                    v31 = 0;
                    do {
                        v34 = v33 << 3;
                        v35 = v34 + (uint64_t)g_1478cd270;
                        if (*(uint32_u *)v35 == (uint32_t)v11 && (*(uint8_t *)(g_1478cd275 + v34) & 8) == 0) {
                            v30 = *(uint64_u *)v35;
                            v31 = v30 >> 32;
                        }
                        v33 = v33 + 1;
                    } while (v32 != v33);
                } else {
                    v36 = 0;
                    v30 = 0;
                    v31 = 0;
                    do {
                        v37 = v36 << 3;
                        v38 = v37 + (uint64_t)g_1478cd270;
                        if (*(uint32_u *)v38 == (uint32_t)v11 && (*(uint8_t *)(g_1478cd275 + v37) & 8) != 0) {
                            v30 = *(uint64_u *)v38;
                            v31 = v30 >> 32;
                        }
                        v36 = v36 + 1;
                    } while (v32 != v36);
                }
            L_b28:
                if ((uint32_t)v30 != 0) {
                    v39 = *(uint16_u *)local_c8;
                    *(uint64_u *)((v31 >> 11) & 1 ? (uint64_t)&g_1478d3cd8 : (uint64_t)&g_1478d3ccc) = (uint32_t)v30 | (v31 << 32);
                    if (__builtin_expect(!!(v39 == 0 || v10 == NULL), 1)) {
                        return v7;
                    }
                    sub_144d9c130(v10);
                    return v7;
                }
            }
            v40 = *(uint64_u *)local_c8;
            if ((uint16_t)v9 != (uint16_t)v40) {
                v41 = v10;
            } else {
                *(uint64_u *)local_c8 = v40;
                v42 = (uint64_t)(uint16_t)v40 << 2;
                v41 = (void *)sub_144d9c140(4, v42 + 64);
                if (*(uint16_u *)local_c8 != 0) {
                    *(ptr_u *)local_c8 = v41;
                    memcpy(v41, v10, v42);
                    v41 = *(ptr_u *)local_c8;
                }
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint64_u *)local_c8 = (uint32_t)(uint16_t)v40 + 16;
                a2 = __clobbered_xmm1;
                v10 = v41;
            }
            *(uint32_u *)(v41 + ((uint64_t)(uint16_t)v9 << 2)) = v11;
            xmm10 = trunc128_256(v13);
            v9 = (uint32_t)(v9 + 1);
        } else {
            a2 = __clobbered_xmm1;
        }
        v8 = (uint32_t)v8 - 1;
    }
}

int8_t sub_1428bdc90(void *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4;
    bool v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)a1;
    v3 = ((uint64_t)v1 << 3) - 8;
    v4 = 0;
    for (;;) {
        v5 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(g_1478cce70 + v4), v2)) & v_eq32x4(a2, a2) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
        if (v5) break;
        if (v3 != v4) {
            v4 = v4 + 8;
        } else {
            break;
        }
    }
    return v5;
}

void sub_1428bdcf0(void *a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint128_t v1, v13, v14;
    uint32_t v2;
    void *v3, *v10;
    uint64_t v4, v6, v9, v11;
    v256_t v5, v7, v8, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_1478cdb84;
    v3 = (void *)&g_1478cd270;
    v4 = 0xfffffffffffffefe;
    while ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v3, v1)) & v_eq32x4(a2, a2) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        if (__builtin_expect(!!(v4 == -3), 0)) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 + 1;
    }
    *(uint64_u *)v3 = 0;
    *(uint32_u *)&g_1478cdb84 = v2 - 1;
    if (v4 + 258 <= 254) {
        v5 = concat256_128(ymm3h, a4);
        v6 = -v4 & 0xfffffffffffffffc;
        v7 = zext256_64(0xfffffffffffffffc - v4);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = v3 + 8;
        do {
            v11 = v9 + 4;
            v12 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq32x8(v5, v5));
            __unknown("unlifted vpmaskmovq mem=read",   v10,   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
            __unknown("unlifted vpmaskmovq mem=rw",   v10,   trunc128_256(v12),   v14,   extract128_256(v12, 128),   v13);
            v9 = v11;
            v10 = v10 + 32;
        } while (v6 != v9);
    }
    *(uint64_u *)&g_1478cda68 = 0;
    return;
}

int8_t sub_1428bddd0(int32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a1 < 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) - 8;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(g_1478cce70 + v3) == (uint32_t)a1;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return v4;
}

int32_t sub_1428bde10(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = sub_142895cf0(*(uint32_u *)(g_1478cce74 + (v3 << 3)), a1);
            v3 = v3 + 1;
            v2 = v2 + (uint8_t)v4;
        } while (v1 != v3);
    }
    return v2;
}

void sub_1428bde60(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint32_u *)&g_1478cdb80;
    *(v256_u *)&g_1478cdb60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdb40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdb20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdb00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdae0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdac0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdaa0 = v256(0, 0, 0, 0);
    *(v256_u *)g_1478cda80 = v256(0, 0, 0, 0);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 << 3;
        if ((uint8_t)sub_142895cf0(*(uint32_u *)(g_1478cce74 + v4), a1) != 0) {
            *(uint64_u *)(g_1478cda80 + ((uint64_t)v3 << 3)) = *(uint64_u *)(g_1478cce70 + v4);
            v3 = v3 + 1;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    if (v3 != 0) {
        sub_1428bdf30(v3); return;
    }
    return;
}

void sub_1428bdf30(uint32_t a1)
{
    uint8_t local_30[28];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(local_30);
    *(uint32_u *)local_30 = 6;
    *(ptr_u *)&local_30[16] = (void *)&g_1478cda80;
    *(uint32_u *)&local_30[24] = a1;
    sub_142895d80(local_30);
    return;
}

int32_t sub_1428bdf90(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_140e5eee0_0 *v5;
    uint32_t local_34;

    if (*(uint32_u *)&g_1478cdb80 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = (void *)g_1478cce70;
    do {
        v3 = v1 << 3;
        if ((uint8_t)sub_142895cf0(*(uint32_u *)(g_1478cce74 + v3), a1) == 0) goto continue_b7;
        v4 = sub_1428be020(v2);
        if ((uint32_t)v4 == 2) {
            v5 = *(ptr_u *)a2;
            local_34 = *(uint32_u *)(g_1478cce70 + v3);
            sub_140e5eee0(v5, &local_34);
        } else if ((uint32_t)v4 == 1) {
            return v4;
        }
    continue_b7:
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v1 < *(uint32_u *)&g_1478cdb80);
    return 0;
}

int32_t sub_1428be020(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1428be080(6, *(uint32_u *)a1) == 0) {
        local_18 = *(uint64_u *)a1;
        v1 = sub_1428be1a0(&local_18);
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_1428be080(uint32_t a1, uint32_t a2)
{
    int32_t v1, v4, v11, v15, v20;
    uint8_t v2;
    uint32_t v3, v7, v8, v17;
    uint64_t v5, v6, v9, v10, v12, v13, v14, v16, v19;
    void *v18;

    v1 = *(uint32_u *)&g_1478cf0e8;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1478cf0e4;
        if (a1 != 6) {
            v4 = v3 + 1;
            v5 = (int32_t)(v3 + (uint64_t)-((v4 > -1 ? (uint32_t)v4 : v3 + 64) & 0xffffffc0) + 1);
            v6 = v5 * 40;
            if (__builtin_expect(!!(*(uint32_u *)(g_1478ce6e0 + v6) == a1), 1)) {
                if (*(uint32_u *)(g_1478ce6e4 + v6) == a2) {
                    return 1 & 1;
                }
            }
            v7 = v3 + 2;
            v8 = v1 - 1;
            v9 = 0;
            for (;;) {
                if (v8 == (uint32_t)v9) {
                    v10 = (uint32_t)v1;
                    break;
                }
                v10 = (uint32_t)(v9 + 1);
                v11 = v7 + (uint32_t)v9;
                v12 = (int64_t)(int32_t)(v11 - ((v11 > -1 ? (uint32_t)v11 : (uint32_t)(v7 + v9 + 63)) & 0xffffffc0)) * 40;
                if (*(uint32_u *)(g_1478ce6e0 + v12) == a1 && *(uint32_u *)(g_1478ce6e4 + v12) == a2) break;
                v9 = v10;
            }
            v2 = (int32_t)v10 < v1;
        } else {
            v13 = 0;
            v2 = 1;
            do {
                v14 = v13 + v3;
                v15 = v14 + 1;
                v16 = (int64_t)(int32_t)(v15 - ((v15 > -1 ? (uint32_t)v15 : (uint32_t)(v14 + 64)) & 0xffffffc0)) * 40;
                v17 = *(uint32_u *)(g_1478ce6f8 + v16);
                if (((v17 != 0) & (*(uint32_u *)(g_1478ce6e0 + v16) == 6)) != 1) goto continue_1428be0fb;
                v18 = *(ptr_u *)(g_1478ce6f0 + v16);
                v19 = 0;
                do {
                    if (*(uint32_u *)(v18 + (v19 << 3)) == a2) {
                        return v2 & 1;
                    }
                    v19 = v19 + 1;
                } while (v17 != v19);
            continue_1428be0fb:
                v20 = (uint32_t)v13 + 1;
                v2 = v20 < v1;
                v13 = (uint32_t)v20;
            } while (v20 != v1);
        }
    }
    return v2 & 1;
}

int32_t sub_1428be1a0(void *a1)
{
    uint32_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (uint32_t)sub_142898dd0(&local_18);
    if (v1 == -1) {
        return 2;
    }
    return sub_1428be1e0(*(uint32_u *)(g_1478ce568 + (uint64_t)v1 * 12));
}

int32_t sub_1428be1e0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 2;
    } else {
        v2 = *(uint32_u *)(g_14641ce00 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1428be200(void *a1)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint8_t local_38[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)a1;
    local_48 = v1;
    if ((uint8_t)sub_1428be290(&local_48) != 0) {
        sub_142878860(local_38);
        *(uint32_u *)local_38 = 7;
        *(uint64_u *)&local_38[4] = v1;
        if ((uint8_t)sub_1428be2d0(local_38, 0) == 0) {
            v2 = sub_142895d80(local_38);
            return v2;
        }
    }
    return 0;
}

int8_t sub_1428be290(void *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (uint32_t)sub_142898dd0(&local_18);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = sub_1428be1e0(*(uint32_u *)(g_1478ce568 + (int64_t)v1 * 12));
        v2 = (uint32_t)v3 == 0;
    }
    return v2;
}

int8_t sub_1428be2d0(struct s_1428be380_1 *a1, uint8_t a2)
{
    int32_t v1, v2, v6, v10, v12;
    uint64_t v3, v5, v7, v9;
    uint32_t v4, v8, v11;

    v1 = *(uint32_u *)&g_1478cf0e8;
    v2 = a2;
    if (v1 <= v2) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_1478cf0e4;
        v5 = a2 + (uint64_t)v4;
        v6 = v5 + 1;
        v7 = sub_1428be380(g_1478ce6e0 + (int64_t)(int32_t)(v6 - ((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v5 + 64)) & 0xffffffc0)) * 40, a1);
        v3 = (v7 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v3;
        }
        v8 = v4 + 1;
        v9 = (uint32_t)(v2 + 1);
        for (;;) {
            if ((uint32_t)v1 == (uint32_t)v9) {
                v10 = v1;
                break;
            }
            v11 = v9 + 1;
            v12 = v8 + (uint32_t)v9;
            v3 = sub_1428be380(g_1478ce6e0 + (int64_t)(int32_t)(v12 - ((v12 > -1 ? (uint32_t)v12 : (uint32_t)(v8 + v9 + 63)) & 0xffffffc0)) * 40, a1);
            if ((uint8_t)v3 != 0) {
                v10 = v11 - 1;
                break;
            }
            v9 = v11;
        }
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v10 < v1);
    }
    return v3;
}

int8_t sub_1428be380(struct s_1428be380_0 *a1, struct s_1428be380_1 *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v3, v11;
    void *v5, *v7;
    uint8_t v6;
    uint64_t v8, v9, v10;

    v1 = a1->f0x0_32;
    if (v1 != a2->f0x0_32) {
        return 0;
    }
    v2 = a2->f0x4_64;
    v3 = v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x4_64, v2));
    if ((~v3 & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || a1->f0x1d_8 != a2->f0x1d_8) {
        return 0;
    }
    v4 = a1->f0x18_32;
    if (v4 != a2->f0x18_32) {
        return 0;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = 1;
    if (v5 == NULL) {
        return v6;
    }
    v7 = (void *)a2->f0x10_64;
    if (((v4 == 0) | (v7 == NULL)) != 0) {
        return v6;
    }
    v8 = (uint64_t)v4 - 1;
    v9 = 0;
    for (;;) {
        v10 = v9 << 3;
        v11 = ~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v5 + v10), (uint128_t)*(uint64_u *)(v7 + v10))) & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000);
        v6 = v11 == 0;
        if (v11 != 0) {
            return v6;
        }
        if (v8 != v9) {
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    return v6;
}

void sub_1428be420(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_140e5eee0_0 *v4;
    uint32_t local_34;

    if (*(uint32_u *)&g_1478cdb80 == 0) {
        return;
    }
    v1 = 0;
    v2 = (void *)g_1478cce70;
    do {
        v3 = v1 << 3;
        if ((uint8_t)sub_142895cf0(*(uint32_u *)(g_1478cce74 + v3), a2) == 0) goto continue_b5;
        if ((uint32_t)sub_1428be4b0(v2) == 0) {
            v4 = *(ptr_u *)a1;
            local_34 = *(uint32_u *)(g_1478cce70 + v3);
            sub_140e5eee0(v4, &local_34);
        }
    continue_b5:
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v1 < *(uint32_u *)&g_1478cdb80);
    return;
}

int32_t sub_1428be4b0(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint8_t local_30[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(local_30);
    *(uint32_u *)local_30 = 5;
    v1 = *(uint64_u *)a1;
    *(uint64_u *)&local_30[4] = v1;
    if (!((uint8_t)sub_1428be2d0(local_30, 0) != 0)) {
        local_48 = v1;
        v2 = (uint32_t)((uint8_t)sub_1428be290(&local_48) ^ 1) << 1;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_1428be530(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_140e5eee0_0 *v5;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        if ((uint8_t)sub_142895cf0(*(uint32_u *)(g_1478cce74 + v4), a2) != 0) {
            v5 = *(ptr_u *)a1;
            local_34 = *(uint32_u *)(g_1478cce70 + v4);
            sub_140e5eee0(v5, &local_34);
            v3 = *(uint32_u *)&g_1478cdb80;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_1428be5b0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)&g_1478cce70;
    v3 = v1;
    for (;;) {
        if ((uint8_t)sub_142895cf0(*(uint32_u *)(v2 + 4), a1) != 0) break;
        if (v3 == 1) {
            return 0;
        }
        v2 = v2 + 8;
        v3 = v3 - 1;
    }
    return *(uint32_u *)v2;
}

void sub_1428be600(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1428be600_32 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (a3 == 0) {
        v2 = (struct s_1428be600_32 *)&g_1478cce70;
        v3 = v1;
        for (;;) {
            if (v2->f0x0_32 == a2 && (v2->f0x5_8 & 8) == 0) {
                *(uint64_u *)a1 = v2->f0x0_64;
                return;
            }
            if (v3 == 1) {
                *(uint64_u *)a1 = 0;
                return;
            }
            v2 = (void *)v2 + 8;
            v3 = v3 - 1;
        }
    }
    v2 = (struct s_1428be600_32 *)&g_1478cce70;
    v4 = v1;
    do {
        if (v2->f0x0_32 == a2 && (v2->f0x5_8 & 8) != 0) {
            *(uint64_u *)a1 = v2->f0x0_64;
            return;
        }
        v2 = (void *)v2 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1428be660(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1428be660_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1478cdb80;
    if (v1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = (struct s_1428be660_32 *)&g_1478cce70;
    v3 = v1;
    for (;;) {
        if ((uint8_t)sub_1428be6c0(v2->f0x0_32, v2->f0x4_32, a2, a3) != 0) break;
        if (v3 == 1) {
            *(uint64_u *)a1 = 0;
            return;
        }
        v2 = (void *)v2 + 8;
        v3 = v3 - 1;
    }
    *(uint64_u *)a1 = v2->f0x0_64;
    return;
}

uint64_t sub_1428be6c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    v1 = ~a2 & a4;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((a1 ^ a3) | v1) == 0);
}

void *sub_1428be6d0(void)
{
    void *v1;

    v1 = (void *)memset(&g_1478cce70, 0, 1024);
    *(uint32_u *)&g_1478cdb80 = 0;
    return v1;
}

void sub_1428be700(uint32_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1428be760(); return;
    }
    if (__builtin_expect(!!(a1 == 1), 0)) {
        sub_145bfa750(&g_1478d3c10); return;
    }
    return;
}

uint64_t sub_1428be760(void)
{
    sub_1428be910();
    sub_142898d40(&g_1478cdd58);
    sub_142898d40(&g_1478cdd88);
    sub_142898d40(&g_1478cdec0);
    sub_142898d40(&g_1478cdef0);
    sub_142898d40(&g_1478cdf20);
    sub_142898d40(&g_1478cdf50);
    sub_142898d40(&g_1478cdf80);
    sub_142898d40(&g_1478cdfb0);
    sub_142898d40(&g_1478cdfe0);
    sub_142898d40(&g_1478ce010);
    sub_142898d40(&g_1478ce040);
    sub_142898d40(&g_1478ce070);
    sub_142898d40(&g_1478ce0a0);
    sub_142898d40(&g_1478ce0d0);
    sub_142898d40(&g_1478ce100);
    sub_142898d40(&g_1478ce130);
    sub_142898d40(&g_1478ce160);
    sub_142898d40(&g_1478ce190);
    sub_142898d40(&g_1478ce1c0);
    sub_142898d40(&g_1478ce1f0);
    sub_142898d40(&g_1478ce220);
    sub_142898d40(&g_1478ce250);
    sub_142898d40(&g_1478ce280);
    sub_142898d40(&g_1478ce2b0);
    sub_142898d40(&g_1478ce2e0);
    sub_142898d40(&g_1478ce310);
    sub_142898d40(&g_1478ce340);
    sub_142898d40(&g_1478ce370);
    sub_142898d40(&g_1478ce3a0);
    sub_142898d40(&g_1478ce3d0);
    sub_142898d40(&g_1478ce400);
    sub_142898d40(&g_1478ce430);
    sub_142898d40(&g_1478ce460);
    sub_142898d40(&g_1478ce490);
    return sub_1428be6d0();
}

void sub_1428be910(void)
{
    sub_140433170(&g_1478ce560);
    sub_140433170(&g_1478ce56c);
    sub_140433170(&g_1478ce578);
    sub_140433170(&g_1478ce584);
    sub_140433170(&g_1478ce590);
    sub_140433170(&g_1478ce59c);
    sub_140433170(&g_1478ce5a8);
    sub_140433170(&g_1478ce5b4);
    sub_140433170(&g_1478ce5c0);
    sub_140433170(&g_1478ce5cc);
    sub_140433170(&g_1478ce5d8);
    sub_140433170(&g_1478ce5e4);
    sub_140433170(&g_1478ce5f0);
    sub_140433170(&g_1478ce5fc);
    sub_140433170(&g_1478ce608);
    sub_140433170(&g_1478ce614);
    sub_140433170(&g_1478ce620);
    sub_140433170(&g_1478ce62c);
    sub_140433170(&g_1478ce638);
    sub_140433170(&g_1478ce644);
    sub_140433170(&g_1478ce650);
    sub_140433170(&g_1478ce65c);
    sub_140433170(&g_1478ce668);
    sub_140433170(&g_1478ce674);
    sub_140433170(&g_1478ce680);
    sub_140433170(&g_1478ce68c);
    sub_140433170(&g_1478ce698);
    sub_140433170(&g_1478ce6a4);
    sub_140433170(&g_1478ce6b0);
    sub_140433170(&g_1478ce6bc);
    sub_140433170(&g_1478ce6c8);
    sub_140433170(&g_1478ce6d4); return;
}

void sub_1428beaa0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v5, v8, v9, v11;
    uint64_t v2, v7, v12;
    bool v4, v10, v15, v19;
    void *v6;
    int64_t v13, v14, v16, v17, v18;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1478cf0f0;
    for (;;) {
        v2 = v1;
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_1478cf0f0, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            if (*(uint32_u *)&g_1478cf0e8 != 0) {
                v5 = *(uint32_u *)&g_1478cf0e4;
                v6 = (void *)g_1478ce6e0 + (int64_t)(int32_t)(v5 == 63 ? 0 : v5 + 1) * 40;
                v7 = sub_1428bec10(v6, a2, a3, a4);
                if ((uint32_t)v7 != 1) {
                    sub_1428becb0(v6, (uint32_t)v7);
                    *(uint32_u *)&g_1478cf0e8 = *(uint32_u *)&g_1478cf0e8 - 1;
                    v8 = *(uint32_u *)&g_1478cf0e4;
                    *(uint32_u *)&g_1478cf0e4 = v8 == 63 ? 0 : v8 + 1;
                }
            }
            sub_140465670(&g_1478cf0f0); return;
        }
        v9 = atomic_cas32((uint64_t)&g_1478cf0f0, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v2 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_1478cf100 >> 7) & 0xffffff;
        if (v11 == 0) {
            v12 = v11;
        } else {
            v13 = *(uint64_u *)&g_1478cf100;
            a2 = v11;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_1478cf100;
                } else {
                    a3 = v13 + -4294967296;
                    v14 = atomic_cas64((uint64_t)&g_1478cf100, (uint64_t)v13, a3);
                    v15 = v13 == v14;
                    v16 = v15 ? v13 : v14;
                    if (v13 == v16) goto L_b17;
                    v13 = v16;
                }
                v12 = (uint32_t)a2 - 1;
                if ((uint32_t)a2 == 1) break;
                a2 = v12;
            }
        }
        v17 = *(uint64_u *)&g_1478cf100;
        for (;;) {
            local_30 = v17;
            while (v17 <= 4294967295) {
                if ((uint8_t)sub_140006180(&g_1478cf100, 1, &local_30) != 0) {
                    a4 = __clobbered_r9;
                    a2 = __clobbered_rdx;
                    a3 = __clobbered_r8;
                    goto L_b17;
                }
                v17 = local_30;
                a4 = __clobbered_r9;
                v12 = __clobbered_rdx;
                a3 = __clobbered_r8;
            }
            v18 = atomic_cas64((uint64_t)&g_1478cf100, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
            if (local_30 == (uint64_t)v17) {
                a2 = v12;
                break;
            }
        }
    L_b17:
        v1 = v2;
    }
}

uint64_t sub_1428bec10(struct s_1428bec10_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint128_t xmm1;
    uint128_t xmm3;
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x0_32 - 1;
    if (__builtin_expect(!!(v1 > 8), 0)) {
        v2 = 1;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = sub_1428bed10(a1->f0x20_8, a1->f0x1c_8);
            break;
        case 1:
            v2 = sub_1428beda0(a1->f0x20_8, __noarg, a3, a4);
            break;
        case 2:
            v2 = sub_1428bede0(a1->f0x20_8, xmm1, a3, xmm3);
            break;
        case 3:
            ((void (*)(FD_ANYARGS))sub_1428bee20)(228);
            v2 = 0;
            break;
        case 4:
            v2 = sub_1428bee70(a1->f0x20_8, (void *)a1 + 4);
            break;
        case 5:
            v2 = sub_1428bef20(a1->f0x20_8, a1->f0x10_64, a1->f0x18_32);
            break;
        case 6:
            v2 = sub_1428bf0d0((void *)a1 + 4);
            break;
        case 7:
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1428bf120)(228);
            break;
        case 8:
            v2 = sub_1428bf160(a1->f0x20_8, (a2 & 0xffffffffffffff00) | a1->f0x1e_8, (void *)a1 + 4, xmm3);
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x20_8 = 0;
    return v2;
}

void sub_1428becb0(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 2) {
        v2 = (void *)&g_14692cf40;
    } else {
        if (v1 != 3) {
            return;
        }
        v2 = (void *)&g_14692cf44;
    }
    *(uint32_u *)v2 = a2;
    return;
}

int32_t sub_1428bed10(uint8_t a1, uint8_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(a1 == 0), 0)) {
        if (*(uint8_t *)&g_1478d3cf4 != 0) {
            return *(uint32_u *)&g_1478cf110;
        }
    } else {
        sub_1409f4920();
        *(uint8_t *)&g_1478d3cf4 = 0;
    }
    if (*(uint32_u *)&g_1478cf110 == 1) {
        return 1;
    }
    sub_1428bd630(a2);
    if ((uint8_t)sub_1458e20f0(&g_1478cf108) == 0) {
        return 1;
    }
    *(uint8_t *)&g_1478d3cf4 = 1;
    return 1;
}

uint64_t sub_1428beda0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        v1 = (void *)__clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1428c0050)(a1, v1, a3, a4);
}

int32_t sub_1428bede0(uint64_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a3 = __clobbered_r8;
        a2 = __clobbered_xmm1;
        a4 = __clobbered_xmm3;
    }
    return sub_1428bf710(a1, a2, a3, a4);
}

void sub_1428bee20(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142628030();
    sub_142628000();
    sub_142898d40(&g_1478cdd58);
    sub_142898d40(&g_1478cdd88); return;
}

int32_t sub_1428bee70(uint8_t a1, struct s_1428bd650_0 *a2)
{
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(a1 == 0), 0)) {
        if (*(uint8_t *)&g_1478d3ce4 != 0) {
            return *(uint32_u *)&g_1478cf128;
        }
    } else {
        *(uint8_t *)&g_1478d3ce4 = 0;
    }
    local_11 = 0;
    if ((int32_t)sub_1428bf600(a2, &local_11) < 0) {
        return 2;
    }
    if (local_11 != 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1478cf128 == 1) {
        return 1;
    }
    sub_1428bd650(a2);
    if ((uint8_t)sub_1458e20f0(&g_1478cf120) == 0) {
        return 2;
    }
    *(uint8_t *)&g_1478d3ce4 = 1;
    return 1;
}

int32_t sub_1428bef20(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    int32_t v3, v4;
    void *v6;
    uint8_t local_49[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a3 = (uint32_t)a3;
    }
    if (__builtin_expect(!!((uint8_t)a1 == 0), 1)) {
        if (*(uint8_t *)&g_1478d3ce8 != 0) {
            return *(uint32_u *)&g_1478cf158;
        }
    } else {
        *(uint8_t *)&g_1478d3ce8 = 0;
    }
    *(v256_u *)&g_1478cdea0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cde80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cde60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cde40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cde20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cde00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478cdde0 = v256(0, 0, 0, 0);
    *(v256_u *)g_1478cddc0 = v256(0, 0, 0, 0);
    if ((uint32_t)a3 == 0) {
        return 0;
    }
    v1 = (uint32_t)a3;
    *(ptr_u *)&local_49[1] = a2 + 8;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2 << 3;
        v6 = a2 + v5;
        *(uint8_t *)local_49 = 0;
        if ((int32_t)sub_1428bf600(v6, local_49) < 0) {
            v2 = v2 + 1;
            if (v2 == v1) {
                return 2;
            }
            v6 = (void *)(*(uint64_u *)&local_49[1] + v5);
            for (;;) {
                *(uint8_t *)local_49 = 0;
                if ((int32_t)sub_1428bf600(v6, local_49) > -1) break;
                v2 = v2 + 1;
                if (v1 == v2) {
                    return 2;
                }
                v6 = v6 + 8;
            }
            v4 = 2;
        }
        if (__builtin_expect(!!(*(uint8_t *)local_49 == 0), 1)) {
            *(uint64_u *)(g_1478cddc0 + ((uint64_t)v3 << 3)) = *(uint64_u *)v6;
            v3 = v3 + 1;
            v4 = 1;
        }
        v2 = v2 + 1;
    } while (v2 != v1);
    if (v4 != 1) {
        return v4;
    }
    if (*(uint32_u *)&g_1478cf158 == 1) {
        return 1;
    }
    sub_1428bd6c0(v3);
    if (__builtin_expect(!!((uint8_t)sub_1458e20f0(&g_1478cf150) == 0), 1)) {
        return 2;
    }
    *(uint8_t *)&g_1478d3ce8 = 1;
    return 1;
}

int32_t sub_1428bf0d0(struct s_1428bf0d0_0 *a1)
{
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1428bd880(a1->f0x0_32, a1->f0x4_32);
    local_18 = a1->f0x0_64;
    return sub_1428bf5b0(&local_18);
}

int32_t sub_1428bf120(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1428bd7e0();
    sub_1428959d0(0);
    return ((int32_t (*)(FD_ANYARGS))sub_1428bf280)(0);
}

int32_t sub_1428bf160(uint8_t a1, uint32_t a2, struct s_1428bf160_2 *a3, uint128_t a4)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    if (__builtin_expect(!!(a1 == 0), 1)) {
        if (*(uint8_t *)&g_1478d3cec != 0) {
            v1 = *(uint32_u *)&g_1478cf2a8;
            if (((v1 == 0) | (uint8_t)a2) != 1) {
                return v1;
            }
            v2 = a3->f0x0_64;
            local_58 = v2;
            if ((uint8_t)sub_1428be290(&local_58) != 0) {
                sub_1428bf0d0(a3);
                v2 = a3->f0x0_64;
                a4 = __clobbered_xmm3;
            }
            if ((uint8_t)a2 == 0) {
                local_68 = v2;
                sub_1428bdcf0(&local_68, __noarg, __noarg, a4);
                v2 = a3->f0x0_64;
                a4 = __clobbered_xmm3;
            }
            local_78 = v2;
            sub_142895f60(&local_78, __noarg, __noarg, a4);
            return 0;
        }
    } else {
        *(uint8_t *)&g_1478d3cec = 0;
    }
    if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
        if (*(uint32_u *)&g_1478cf2a8 == 1) {
            return 2;
        }
        sub_1428971e0(local_48, a3->f0x0_32, a3->f0x4_32);
        sub_1428bd5e0(&g_1478cf2a0, local_48);
        if ((uint8_t)sub_1458e20f0(&g_1478cf2a0) == 0) {
            return 2;
        }
    }
    *(uint8_t *)&g_1478d3cec = 1;
    return 1;
}

int32_t sub_1428bf280(void)
{
    uint64_t v1, v3, v5, v8, v10, v12, v14, v17, v19, v21, v23, v26, v28, v30;
    uint8_t v2, v4, v6, v7, v9, v11, v13, v15, v16, v18, v20, v22, v24, v25, v27, v29, v31;
    uint32_t v32;

    v1 = sub_1428bf4c0(&g_1478ce560);
    v2 = (uint8_t)sub_1428bf4c0(&g_1478ce56c) & (uint8_t)v1;
    v3 = sub_1428bf4c0(&g_1478ce578);
    v4 = (uint8_t)sub_1428bf4c0(&g_1478ce584) & (uint8_t)v3 & v2;
    v5 = sub_1428bf4c0(&g_1478ce590);
    v6 = (uint8_t)sub_1428bf4c0(&g_1478ce59c) & (uint8_t)v5;
    v7 = (uint8_t)sub_1428bf4c0(&g_1478ce5a8) & v6 & v4;
    v8 = sub_1428bf4c0(&g_1478ce5b4);
    v9 = (uint8_t)sub_1428bf4c0(&g_1478ce5c0) & (uint8_t)v8 & v7;
    v10 = sub_1428bf4c0(&g_1478ce5cc);
    v11 = (uint8_t)sub_1428bf4c0(&g_1478ce5d8) & (uint8_t)v10;
    v12 = sub_1428bf4c0(&g_1478ce5e4);
    v13 = (uint8_t)sub_1428bf4c0(&g_1478ce5f0) & (uint8_t)v12 & v11;
    v14 = sub_1428bf4c0(&g_1478ce5fc);
    v15 = (uint8_t)sub_1428bf4c0(&g_1478ce608) & (uint8_t)v14;
    v16 = (uint8_t)sub_1428bf4c0(&g_1478ce614) & v15 & v13;
    v17 = sub_1428bf4c0(&g_1478ce620);
    v18 = (uint8_t)sub_1428bf4c0(&g_1478ce62c) & (uint8_t)v17 & v16 & v9;
    v19 = sub_1428bf4c0(&g_1478ce638);
    v20 = (uint8_t)sub_1428bf4c0(&g_1478ce644) & (uint8_t)v19;
    v21 = sub_1428bf4c0(&g_1478ce650);
    v22 = (uint8_t)sub_1428bf4c0(&g_1478ce65c) & (uint8_t)v21 & v20;
    v23 = sub_1428bf4c0(&g_1478ce668);
    v24 = (uint8_t)sub_1428bf4c0(&g_1478ce674) & (uint8_t)v23;
    v25 = (uint8_t)sub_1428bf4c0(&g_1478ce680) & v24 & v22;
    v26 = sub_1428bf4c0(&g_1478ce68c);
    v27 = (uint8_t)sub_1428bf4c0(&g_1478ce698) & (uint8_t)v26 & v25;
    v28 = sub_1428bf4c0(&g_1478ce6a4);
    v29 = (uint8_t)sub_1428bf4c0(&g_1478ce6b0) & (uint8_t)v28;
    v30 = sub_1428bf4c0(&g_1478ce6bc);
    v31 = (uint8_t)sub_1428bf4c0(&g_1478ce6c8) & (uint8_t)v30 & v29;
    v32 = (uint32_t)(((uint8_t)sub_1428bf4c0(&g_1478ce6d4) & v31 & v27 & v18) ^ 1) << 1;
    return v32;
}

int8_t sub_1428bf4c0(struct s_1428bf4c0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    uint64_t v2;
    void *v4, *v6;
    uint8_t local_38[40];

    v1 = a1->f0x8_32;
    if (v1 != 0 && v1 != 4) {
        if (v1 != 3) {
            return 0;
        }
        sub_1428982b0(a1->f0x0_32, (uint16_t)a1->f0x4_32, local_38);
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_38,   &v2);
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v2 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v3 == -1) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14ab42f08;
        v5 = v3;
        for (;;) {
            v6 = v4 + ((uint64_t)v5 << 4);
            if (*(uint64_u *)v6 == v2) break;
            v7 = *(uint32_u *)(v6 + 12);
            if (v7 == -1) {
                return 0;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 8);
        if (v8 != -1) {
            v9 = v8 & 0x3fffff;
            if (__builtin_expect(!!(v9 != 0x3fffff), 1)) {
                sub_14528d980(*(uint32_u *)&g_14ab42e90, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v9, 2);
                a1->f0x8_32 = 0;
                a1->f0x0_64 = 0;
                return 1;
            }
        }
        return 0;
    }
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    return 1;
}

int32_t sub_1428bf5b0(void *a1)
{
    int32_t v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (uint32_t)sub_142898dd0(&local_18);
    if (v1 == -1) {
        v2 = 2;
    } else {
        v2 = (uint32_t)((uint8_t)sub_1428bf4c0(g_1478ce560 + (int64_t)v1 * 12) ^ 1) << 1;
    }
    return v2;
}

int32_t sub_1428bf600(void *a1, void *a2)
{
    struct s_1428bf6a0_0 *v1;
    uint32_t v2, v4, v8;
    uint64_t v3;
    uint8_t v5;
    int32_t v6, v7;
    uint8_t local_39;

    *(uint8_t *)a2 = 0;
    local_39 = 0;
    v1 = (struct s_1428bf6a0_0 *)g_1478ce560;
    v2 = 0xffffffff;
    v3 = 0;
    v4 = 0xffffffff;
    do {
        v5 = (uint8_t)sub_1428bf6a0(v1, a1, &local_39);
        v6 = v5 != 0 ? (uint32_t)v3 : v2;
        v7 = (local_39 & v5) != 0 ? (uint32_t)v3 : v4;
        v1 = (void *)v1 + 12;
        v2 = v6;
        v3 = v3 + 1;
        v4 = v7;
    } while (v3 != 32);
    if (!(v7 == -1)) {
        *(uint8_t *)a2 = 1;
        v8 = v7;
    } else {
        if (v6 == -1) {
            v8 = 0xffffffff;
        } else {
            sub_1428bf6f0(g_1478ce560 + (int64_t)v6 * 12, a1);
            v8 = v6;
        }
    }
    return v8;
}

int8_t sub_1428bf6a0(struct s_1428bf6a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1;
    }
    if (v1 == 4) {
        a1->f0x8_32 = 0;
        return 1;
    }
    if (v1 == 3) {
        v2 = *(uint64_u *)a2;
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x0_64, v2)) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            *(uint8_t *)a3 = 1;
            return 1;
        }
    }
    return 0;
}

void sub_1428bf6f0(struct s_1428bf6f0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x8_32 == 0), 1)) {
        a1->f0x8_32 = 1;
        a1->f0x0_64 = *(uint64_u *)a2;
    }
    return;
}

int32_t sub_1428bf710(uint8_t a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2, v5, v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = __clobbered_r8;
        a2 = __clobbered_xmm1;
        a4 = __clobbered_xmm3;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1478d3cd4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478d3cd4);
        if (*(uint32_u *)&g_1478d3cd4 != -1) {
            a3 = __clobbered_r8;
            a2 = __clobbered_xmm1;
            a4 = __clobbered_xmm3;
        } else {
            *(uint64_u *)&g_1478d3ccc = 0;
            sub_1455db934(&g_1478d3cd4);
            a3 = __clobbered_r8;
            a2 = __clobbered_xmm1;
            a4 = __clobbered_xmm3;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1478d3ce0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478d3ce0);
        if (__builtin_expect(!!(*(uint32_u *)&g_1478d3ce0 != -1), 0)) {
            a3 = __clobbered_r8;
            a2 = __clobbered_xmm1;
            a4 = __clobbered_xmm3;
        } else {
            *(uint64_u *)&g_1478d3cd8 = 0;
            sub_1455db934(&g_1478d3ce0);
            a3 = __clobbered_r8;
            a2 = __clobbered_xmm1;
            a4 = __clobbered_xmm3;
        }
    }
    if (a1 == 0) {
        v1 = *(uint32_u *)&g_1478d3cc4;
        if (v1 == 2) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14692cf50 == 0), 0)) {
                v2 = 0;
            } else {
                v3 = (uint32_t)sub_1428bf160(*(uint8_t *)&g_1478d3cc9 ^ 1, 0, &g_1478d3ccc, a4);
                *(uint32_u *)&g_14692cf50 = v3;
                v2 = v3;
                a3 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            }
            if (*(uint32_u *)&g_14692cf54 == 0) {
                v4 = 0;
            } else {
                v5 = sub_1428bfba0((v2 & 0xffffffffffffff00) | (*(uint8_t *)&g_1478d3cc9 ^ 1), __noarg, a3, a4);
                *(uint32_u *)&g_14692cf54 = v5;
                v2 = *(uint32_u *)&g_14692cf50;
                v4 = v5;
            }
            *(uint8_t *)&g_1478d3cc9 = 1;
            if (((v4 == 2) | ((uint32_t)v2 == 2)) != 0) {
                return 2;
            }
            if ((uint32_t)v2 == 1 || v4 == 1) {
                return 1;
            }
            if (((uint32_t)v2 | v4) == 0) goto L_b23;
            return 1;
        }
        if (v1 == 1) {
            v7 = *(uint32_u *)&g_1478cf380;
            v6 = *(uint32_u *)&g_1478cf358;
            if (__builtin_expect(!!(((v7 == 2) | (v6 == 2)) != 0), 0)) {
                return 2;
            }
            return (uint32_t)(((v7 | v6) != 0) | ((v7 == 1) | (v6 == 1)));
        }
    } else {
        *(uint32_u *)&g_1478d3cc4 = 0;
        *(uint32_u *)&g_14692cf44 = 1;
        *(uint8_t *)&g_1478d3cc9 = 0;
        *(uint8_t *)&g_1478d3cc8 = 0;
        *(uint64_u *)&g_1478d3ccc = 0;
        *(uint64_u *)&g_1478d3cd8 = 0;
        *(uint32_u *)&g_14692cf50 = 1;
        *(uint32_u *)&g_14692cf54 = 1;
    }
    if (*(uint32_u *)&g_1478cf358 == 1 || *(uint32_u *)&g_1478cf380 == 1) {
        return 1;
    }
    v8 = sub_1428bf990(0);
    if (__builtin_expect(!!((uint8_t)sub_1428bd910((uint32_t)v8, a2) == 0), 1)) {
        return 2;
    }
    if (*(uint8_t *)&g_1478d3cc8 != 0) {
        *(uint32_u *)&g_1478d3cc4 = 2;
        return 1;
    }
L_b23:
    if (__builtin_expect(!!((uint8_t)sub_1428bf9f0() == 0), 1)) {
        return 2;
    }
    *(uint32_u *)&g_1478d3cc4 = 1;
    return 1;
}

uint64_t sub_1428bf990(uint8_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e38 + 32) + 96);
    return (v1 != 0x6b13b6b43f959856 ? (uint32_t)(v1 == 0xfbf1dae41545b75d) : 2) + (uint64_t)(((uint32_t)a1 << 10) | ((uint32_t)*(uint8_t *)&g_1478d3cb8 << 4)) + 1024;
}

int32_t sub_1428bf9f0(void)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    struct s_142898300_0 *v3;
    struct s_142898300_0 *v6;
    int32_t v9;

    v1 = sub_1428bf990(0);
    sub_1428bfcc0();
    v2 = *(uint64_u *)&g_1478ce550;
    sub_1428bfd20(*(uint32_u *)&g_1478cdd60, *(uint64_u *)&g_1478cdd70, *(int8_t *)&g_1478ce55f < 0 ? (uint64_t)&g_1478ce550 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2));
    v3 = *(ptr_u *)&g_1478cdd70;
    v4 = sub_142898300(v3);
    sub_14019c380(&g_1478ce4c0, sub_142899440(sub_1428982f0(v3), (uint32_t)v4, 1));
    sub_1428bfd70((uint32_t)v1, __noarg);
    sub_1428bfd90(*(uint32_u *)&g_1478cdd5c, *(uint64_u *)&g_1478cdd70, &g_1478ce4c0);
    sub_1428bd6a0(&g_1478cf350, *(uint64_u *)&g_1478ce4c8, &g_1478cdd58);
    if (__builtin_expect(!!((uint8_t)sub_1458e20f0(&g_1478cf350) != 0), 0)) {
        v5 = *(uint64_u *)&g_1478ce550;
        sub_1428bfd20(*(uint32_u *)&g_1478cdd90, *(uint64_u *)&g_1478cdda0, *(int8_t *)&g_1478ce55f < 0 ? (uint64_t)&g_1478ce550 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb));
        v6 = *(ptr_u *)&g_1478cdda0;
        v7 = sub_142898300(v6);
        sub_14019c380(&g_1478ce508, sub_142899440(sub_1428982f0(v6), (uint32_t)v7, 1));
        v8 = sub_1428bf990(1);
        *(uint64_u *)&g_1478ce510 = (v8 << 32) | *(uint32_u *)&g_1478ce4c8;
        v9 = *(uint32_u *)&g_1478cdd8c;
        sub_1428bfd90(v9, v6, &g_1478ce508);
        sub_1428bd6a0(&g_1478cf378, *(uint64_u *)&g_1478ce510, &g_1478cdd88);
        return sub_1458e20f0(&g_1478cf378);
    }
    return 0;
}

int32_t sub_1428bfba0(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    if (__builtin_expect(!!((uint8_t)a1 == 0), 1)) {
        if (*(uint8_t *)&g_1478d3cf0 != 0) {
            v1 = *(uint32_u *)&g_1478cf300;
            if (v1 != 0) {
                return v1;
            }
            v2 = *(uint64_u *)&g_1478d3cd8;
            local_58 = v2;
            if ((uint8_t)sub_1428be290(&local_58) != 0) {
                sub_1428bf0d0(&g_1478d3cd8);
                v2 = *(uint64_u *)&g_1478d3cd8;
                a4 = __clobbered_xmm3;
            }
            local_68 = v2;
            sub_1428bdcf0(&local_68, __noarg, __noarg, a4);
            local_78 = *(uint64_u *)&g_1478d3cd8;
            sub_142895f60(&local_78, __noarg, __noarg, __noarg);
            return 0;
        }
    } else {
        *(uint8_t *)&g_1478d3cf0 = 0;
    }
    if (*(uint32_u *)&g_1478cf300 == 1) {
        return 2;
    }
    sub_1428971e0(local_48, *(uint32_u *)&g_1478d3cd8, *(uint32_u *)&g_1478d3cdc);
    sub_1428bd5e0(&g_1478cf2f8, local_48);
    if ((uint8_t)sub_1458e20f0(&g_1478cf2f8) == 0) {
        return 2;
    }
    *(uint8_t *)&g_1478d3cf0 = 1;
    return 1;
}

void sub_1428bfcc0(void)
{
    uint8_t local_108[256];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((void * (*)(FD_ANYARGS))sub_1457d8d30)(local_108, 0);
    sub_14079e350(&g_1478ce550, local_108);
    return;
}

void sub_1428bfd20(uint32_t a1, struct s_142899490_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_20;

    local_20 = (uint64_t)a3;
    v1 = (void *)sub_142899490(a2);
    if (v1 != NULL) {
        v2 = strlen(a3);
        v3 = a1;
        if (v2 < v3) {
            sub_144dac8f0(v1, &local_20, v3);
        }
    }
    return;
}

void sub_1428bfd70(uint32_t a1, uint128_t a2)
{
    sub_1428c0000(__noarg, a2);
    *(uint32_u *)&g_1478ce4f4 = a1;
    *(uint32_u *)&g_1478ce4cc = a1;
    return;
}

void sub_1428bfd90(uint32_t a1, struct s_142898310_0 *a2, struct s_1428bfdd0_0 *a3)
{
    void *v1;

    v1 = (void *)sub_142898310(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1428bfdd0(a3, v1, a1); return;
}

void sub_1428bfdd0(struct s_1428bfdd0_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_58[48];

    memset(a2, 0, a3);
    sub_141fb2b70(local_58, a2, a3);
    sub_1404e3060(local_58);
    if ((uint8_t)sub_1404e33d0(local_58, 0, 0) == 0) {
    L_b19:
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "uid", a1->f0x8_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e33d0(local_58, "time", 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "hour", a1->f0x10_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "minute", a1->f0x14_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "second", a1->f0x18_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "day", a1->f0x1c_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "month", a1->f0x20_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e4b80(local_58, "year", a1->f0x24_32)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e3460(local_58) == 0) {
        return;
    }
    if ((uint8_t)sub_1404e3b90(local_58, "creat", a1->f0x0_64)   == 0) {
        return;
    }
    if ((uint8_t)sub_1404e39e0(local_58, "width", a1->f0x28_32)   != 0) {
        if ((uint8_t)sub_1404e39e0(local_58, "height", a1->f0x2c_32)   != 0) {
            if ((uint8_t)sub_1404e39e0(local_58, "size", a1->f0x30_32)   != 0) {
                if ((uint8_t)sub_1404e39e0(local_58, "filtering", a1->f0x34_32)   != 0) {
                    if ((uint8_t)sub_1404e3b90(local_58, "sign", a1->f0x38_64)   != 0) {
                        if ((uint8_t)sub_1404e3d50(local_58, "critical", a1->f0x40_8)   != 0) {
                            sub_1404e3460(local_58);
                            goto L_b19;
                        }
                    }
                }
            }
        }
    }
    return;
}

void sub_1428c0000(uint64_t a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_1478d3d08;
    for (;;) {
        v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_1478d3d08 = v1;
        v2 = (uint32_t)v1 & 0x7fffffff;
        *(uint32_u *)&g_1478ce4c8 = v2;
        if (v2 == 0) continue;
        if ((uint8_t)sub_1428bdc90(&g_1478ce4c8, a2) == 0) {
            return;
        }
        a2 = __clobbered_xmm1;
    }
}

__regs_t sub_1428c0050(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint32_t v10;
    struct s_142898300_0 *v12;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rbx;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        v1 = (void *)__clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    if ((uint8_t)a1 == 0) {
        v2 = *(uint32_u *)&g_14692cf4c;
        v3 = *(int32_u *)(g_146751508 + (v2 << 2)) + (uint64_t)g_146751508;
        switch (v2) {
        case 0:
            break;
        case 1:
            v4 = sub_1428995a0(&g_1478cdd58);
            v5 = ((int32_t (*)(FD_ANYARGS))sub_1428995a0)(&g_1478cdd88,   &xmm0);
            v6 = (uint32_t)(((uint32_t)v5 == 2) | ((uint32_t)v4 == 2)) + 1;
            if (__builtin_expect(!!(((uint32_t)v5 | (uint32_t)v4) != 0), 0)) {
                return __regs(  v6,   xmm0);
            }
            sub_1428c0250(&g_1478cdd58);
            ((void (*)(FD_ANYARGS))sub_1428c0250)(&g_1478cdd88,   &xmm0);
            *(uint32_u *)&g_14692cf4c = 2;
            return __regs(  v6,   xmm0);
        case 2:
            v7 = ((int8_t (*)(FD_ANYARGS))sub_142627eb0)(8,   &xmm0);
            if ((uint8_t)v7 == 0) {
                return __regs(  2,   xmm0);
            }
            ((void (*)(FD_ANYARGS))sub_142627d60)(*(uint32_u *)&g_1478d3cbc, *(uint32_u *)&g_1478d3cc0, __noarg, __noarg,   &xmm0);
            *(uint32_u *)&g_14692cf4c = 3;
            return __regs(  1,   xmm0);
        case 3:
            v8 = ((int32_t (*)(FD_ANYARGS))sub_142627dd0)(8,   &xmm0);
            v6 = (uint32_t)((uint32_t)v8 == 2) + 1;
            if ((uint32_t)v8 != 0) {
                return __regs(  v6,   xmm0);
            }
            *(uint32_u *)&g_14692cf4c = 4;
            return __regs(  v6,   xmm0);
        case 4:
            sub_1456a30e0(&g_1478cf3a0);
            sub_145cd64b0(&g_1478cf3b0);
            v9 = ((int32_t (*)(FD_ANYARGS))sub_142627a70)(*(uint32_u *)&g_1478d3cbc, *(uint32_u *)&g_1478d3cc0,   &xmm0);
            if ((uint8_t)v9 == 0) {
                return __regs(  2,   xmm0);
            }
            ((void (*)(FD_ANYARGS))sub_1428c0260)(*(uint32_u *)&g_1478d3cbc, *(uint32_u *)&g_1478d3cc0,   &xmm0);
            *(uint32_u *)&g_14692cf4c = 5;
            return __regs(  1,   xmm0);
        case 5:
            if (*(uint8_t *)&g_1478d5458 != 1) {
                return __regs(  1,   xmm0);
            }
            if (*(uint32_u *)&g_1478d545c == 8) {
                v10 = 2;
            } else {
                v11 = sub_142898300(*(uint64_u *)&g_1478cdd70);
                v12 = *(ptr_u *)&g_1478cdda0;
                *(uint32_u *)&g_1478ce4f0 = v11;
                *(uint32_u *)&g_1478ce538 = (uint32_t)sub_142898300(v12);
                v10 = 0;
            }
            sub_1456a30e0(&g_1478cf3a0);
            ((void (*)(FD_ANYARGS))sub_145cd64b0)(&g_1478cf3b0,   &xmm0);
            sub_145ebe6f0(&g_1478d3c10, 255);
            return __regs(  v10,   xmm0);
        default:
            __indirect_jump(__undef64(),   v3,   g_146751508,   v1,   (uint32_t)a1,   a3,   a4,   r10,   r11);
        }
    } else {
        *(uint32_u *)&g_14692cf4c = 0;
        *(uint32_u *)&g_14692cf40 = 1;
    }
    ((void (*)(FD_ANYARGS))sub_142627e70)(__noarg, __noarg, a3, a4,   &xmm0);
    *(uint32_u *)&g_14692cf4c = 1;
    return __regs(  1,   xmm0);
}

void sub_1428c0250(struct s_1428b9560_0 *a1)
{
    sub_1428b9560(a1); return;
}

void sub_1428c0260(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1428c02d0(&g_1478ce4c0);
    *(uint32_u *)&g_1478ce4e8 = a1;
    *(uint32_u *)&g_1478ce4ec = a2;
    sub_1428c02d0(&g_1478ce508);
    v1 = a1 < a2 ? a1 : a2;
    *(uint32_u *)&g_1478ce530 = v1;
    *(uint32_u *)&g_1478ce534 = v1;
    return;
}

void sub_1428c02d0(struct s_1428c02d0_0 *a1)
{
    uint64_t local_18;

    a1->f0x10_32 = *(uint32_u *)&g_14ab5cdd0;
    a1->f0x14_32 = *(uint32_u *)&g_14ab5cdd4;
    a1->f0x18_32 = *(uint32_u *)&g_14ab5cdd8;
    a1->f0x1c_32 = *(uint32_u *)&g_14ab5cdc4;
    a1->f0x20_32 = *(uint32_u *)&g_14ab5cdc8 + 1;
    a1->f0x24_32 = *(uint32_u *)&g_14ab5cdcc;
    a1->f0x8_64 = 0;
    a1->f0x38_64 = 0;
    sub_145206a00(&local_18, 0);
    a1->f0x0_64 = local_18;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return;
}

int8_t sub_1428c0340(void)
{
    struct s_1428c0340_34 *v1;
    struct s_143334b10_0 *v2;
    uint32_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(&local_28);
    local_28 = 2;
    v1 = (struct s_1428c0340_34 *)sub_1452005b0(55);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa6d9bafa)   != 0) {
            v1->f0xd0_8 = 1;
        }
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 != NULL) {
        sub_143334b10(v2);
    }
    return sub_142895d80(&local_28);
}

int32_t sub_1428c03d0(void)
{
    uint32_t v1;
    uint32_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(&local_28);
    local_28 = 2;
    if ((uint8_t)sub_1428be2d0(&local_28, 0) != 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&g_14692cf40;
    }
    return v1;
}

void sub_1428c0430(void)
{
    *(uint32_u *)&g_14692cf48 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1428c0440(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14692cf48;
    return v1 >= v2 ? v1 - v2 : 0xffffffff;
}

int8_t sub_1428c0460(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_142627810();
}

void *sub_1428c0490(void)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_142627820() == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_1478d5460;
    }
    return v1;
}

void sub_1428c04d0(struct s_1428c04d0_0 *a1)
{
    struct s_1428c0520_0 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1428c0460() == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1428c0520_0 *)a1->f0x8_64;
    }
    sub_1428c0520(v1); return;
}

void sub_1428c0520(struct s_1428c0520_0 *a1)
{
    uint64_t v1, v4, v8, v9, v20, v22, v23, v24, v26;
    struct s_1428c0520_36 *v2, *v6, *v19;
    struct s_1428ed280_0 *v3;
    uint16_t v5, v10;
    uint8_t v7, v11;
    uint32_t v12;
    float v13, v15;
    uint128_t v14, v16, v17, v18, v21;
    struct s_1428c0520_41 *v25;
    uint64_t local_d0;
    uint8_t local_c8[80];
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        sub_142627890();
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(a1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2 = *(ptr_u *)v1;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        sub_144dbce00(v2, 0, a1, local_c8, 259);
    }
    v3 = (struct s_1428ed280_0 *)sub_1428c0490();
    if (v3 == NULL) {
        sub_142627890();
        return;
    }
    if ((uint8_t)sub_14290c670(&g_1478cf3b0) == 0) {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        *(v256_u *)&local_c8[44] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[76] = 0;
        v4 = sub_1400c4de0(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint16_u *)&g_1478d3cb2;
        v6 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v6->f0x1236e_16 != v5), 0)) {
            v6->f0x1236e_16 = v5;
            v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v5) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
        }
        v7 = *(uint8_t *)&g_1478d3cb4;
        if (v6->f0x1236c_8 != v7) {
            v6->f0x1236c_8 = v7;
            v8 = v6->f0x12520_64;
            if (__builtin_expect(!!(v6->f0x123ec_8 == v7), 0)) {
                v9 = v8 & 0xfffffffffff7ffff;
            } else {
                v9 = v8 | 0x80000;
            }
            v6->f0x12520_64 = v9;
        }
        v10 = *(uint16_u *)&g_1478d3cb0;
        if (v6->f0x12378_16 != v10) {
            v6->f0x12378_16 = v10;
            v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v1;
        }
        local_d0 = (uint64_t)v3;
        sub_1428c0a40(v6, &local_d0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14011f850(*(uint64_u *)v1);
        sub_144ec8b40();
        v11 = *(uint8_t *)sub_1422d33b0();
        v12 = (uint8_t)sub_144fd22c0() != 0 ? (uint32_t)(((uint64_t)((uint32_t)v11 ^ 1) << 3) + 1) : 1;
        local_58 = *(uint32_u *)&g_14693a05c;
        local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1425d7680(local_c8, &local_68, &local_58);
        sub_140b39840(local_c8, v12, a1->f0x28_64);
        v13 = (float)*(int32_u *)&g_1492d7924 / (float)*(int32_u *)&g_1492d7928;
        v14 = insert128(__clobbered_xmm1, as_u32(v13), 0, 32);
        v15 = 1.7777778f - v13;
        if (1e-6 >= (double)f32_max_x86(as_f32((uint32_t)(insert128(0x3fe38e39, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)) {
            v16 = 0;
        } else {
            if (!(v13 > 1.7777778f)) {
                v17 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f / v13), 0, 32), 0, 4, 2, 3);
                v18 = u128(0x3f8000003f800000, 0x3f1000003f800000);
            } else {
                v17 = v_shuffle32x4(v_shuffle32x4(v14, 0x3f800000, 0, 4, 2, 3), v14, 0, 1, 4, 4);
                v18 = u128(0x3fe38e393fe38e39, 0x3f8000003fe38e39);
            }
            v16 = v_fmax_x86_32x4(v_fdiv32x4(v_fsub32x4(v17, v18), v_fadd32x4(v17, v17)), 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(ptr_u *)v1;
        v20 = *(uint64_u *)&g_149dd6f38;
        if (v19->f0x12320_64 != v20) {
            v19->f0x12320_64 = v20;
            v19->f0x12522_8 = v19->f0x12522_8 | 0x80;
        }
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        if (v19->f0x1237d_8 != 17) {
            v19->f0x1237d_8 = 17;
            v19->f0x12520_64 = ((uint32_t)(v19->f0x123fd_8 != 17) << 18) | (v19->f0x12520_64 & 0xfffffffffffbffff);
        }
        v22 = v19->f0x12190_32;
        v23 = v22 << 2;
        *(uint32_u *)(g_149ab3b80 + v23) = 1;
        *(uint32_u *)(g_149ab3be0 + v23) = 3;
        v19->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v22 << 3)) = sub_14517a290(v19, 3, 24, g_149ab3bb0 + v23);
        v24 = ((uint64_t)v19->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v25 = *(ptr_u *)v24;
        v25->f0x8_64 = 0xffffffff00000000;
        v25->f0x0_64 = 0x3f800000bf800000;
        *(uint128_u *)((void *)v25 + 16) = insert128(v16, 0xbf800000bf800000, 64, 64);
        v25->f0x20_64 = 0xffffffff00000000;
        v25->f0x28_32 = v16;
        v25->f0x2c_32 = (uint32_t)(v21 >> 32);
        *(ptr_u *)v24 = (void *)v25 + 72;
        v25->f0x30_64 = 0xbf8000003f800000;
        v25->f0x38_64 = 0xffffffff00000000;
        v25->f0x40_64 = v21;
        sub_1402aacf0(v19);
        sub_141f8e960(local_c8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint64_u *)v1 + 0x1237c;
        if (*(uint8_t *)v26 == 1) {
            *(uint8_t *)v26 = 0;
        }
        sub_144f5da20((uint32_t)v4);
    } else {
        sub_14290d100(&g_1478d3c10, a1, v3, &g_1478cf3b0);
    }
    sub_142627750();
    sub_142627890();
    return;
}

void sub_1428c0a40(struct s_1428c0a40_0 *a1, void *a2)
{
    sub_144fc6a50(a1, *(uint64_u *)a2 != 0, a2, 1);
    sub_144fc69b0(a1, 0, 1, 0);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, 0, 0, 0, 255);
    return;
}

int32_t sub_1428c0ab0(void)
{
    uint64_t v1;
    int32_t v2;
    uint32_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_1428bf990(0);
    if ((uint32_t)sub_1428c0b10((uint32_t)v1) > 31) {
        v2 = 0;
    } else {
        sub_142878860(&local_28);
        local_28 = 3;
        v2 = (uint32_t)sub_142895d80(&local_28);
    }
    return v2;
}

int32_t sub_1428c0b10(uint64_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    return sub_1428bde10(a1);
}

int32_t sub_1428c0b50(void)
{
    uint32_t v1;
    uint32_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(&local_28);
    local_28 = 3;
    if ((uint8_t)sub_1428be2d0(&local_28, 0) != 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&g_14692cf44;
    }
    return v1;
}

int32_t sub_1428c0bb0(uint32_t a1)
{
    return sub_1428be5b0(a1);
}

struct s_140aeb590_16 *sub_1428c0bc0(uint32_t a1)
{
    uint64_t v1;
    struct s_140aeb590_16 *v2;
    uint64_t local_18;

    v1 = sub_1428bde10(a1);
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v1, &g_14abc4288);
    local_18 = (uint64_t)v2;
    sub_1428be420(&local_18, a1);
    return v2;
}

struct s_140aeb590_16 *sub_1428c0c00(uint32_t a1)
{
    uint64_t v1;
    struct s_140aeb590_16 *v2;
    uint64_t local_18;

    v1 = sub_1428bde10(a1);
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v1, &g_14abc4288);
    local_18 = (uint64_t)v2;
    sub_1428be530(&local_18, a1);
    return v2;
}

int8_t sub_1428c0c40(void *a1)
{
    uint8_t local_30[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(local_30);
    *(uint32_u *)local_30 = 5;
    *(uint64_u *)&local_30[4] = *(uint64_u *)a1;
    return sub_142895d80(local_30);
}

void sub_1428c0ca0(void)
{
    uint32_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(&local_28);
    local_28 = 8;
    sub_142895d80(&local_28);
    return;
}

void sub_1428c0cf0(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_1428bf990(1);
    sub_1428bde60((uint32_t)v1); return;
}

int32_t sub_1428c0d30(void)
{
    uint64_t v1;
    uint64_t local_10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_1428bf990(1);
    local_10 = sub_140aeb590(0, 32, &g_14abc4288);
    return sub_1428bdf90((uint32_t)v1, &local_10);
}

uint64_t sub_1428c0d90(uint8_t a1)
{
    return ((uint32_t)a1 << 10) + (uint64_t)((uint32_t)*(uint8_t *)&g_1478d3cb8 << 4) + 1024;
}

int32_t sub_1428c0db0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_20;

    sub_1428be600(&local_28, a1, 0);
    if (local_28 == 0) {
        v1 = 0;
    } else {
        sub_142895d00(&local_30, &local_28, 1);
        v1 = ((uint64_t)&local_30 & 0xffffffffffffff00) | (uint8_t)(local_30 != -1);
    }
    sub_1428be600(&local_30, a1, 1);
    if (local_30 == 0) {
        v2 = 0;
    } else {
        sub_142895d00(&local_20, &local_30, 1);
        v2 = local_20 != -1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v2);
}

int32_t sub_1428c0e40(uint32_t a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1428be080(9, a1) != 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1428bddd0(a1) << 1;
    }
    return v1;
}
