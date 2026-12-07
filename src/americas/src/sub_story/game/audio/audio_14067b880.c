#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/network/network_1407dd0d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29be0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d60.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/physics/physics_1420b0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453600b0.h"
#include "americas/src/sub_story/game/system/system_145360210.h"
#include "americas/src/sub_story/game/task/ai_145360260.h"
#include "americas/src/sub_story/game/audio/audio_1453602f0.h"
#include "americas/src/sub_story/game/task/ai_1453607e0.h"
#include "americas/src/sub_story/game/task/ai_145360810.h"
#include "americas/src/sub_story/game/task/ai_145360840.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/scene/scene_145856a30.h"

void sub_14067b880(struct s_14067b880_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    if (__builtin_expect(!!((uint8_t)sub_14067b8e0(a1->f0xc4_32) != 0), 0)) {
        sub_14067b900(a1);
    }
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x28_16;
    sub_1412296d0(v2, v2 + (v3 << 3), v3);
    sub_144d9dab0(v1); return;
}

int8_t sub_14067b8e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
    return (uint32_t)v1 >= *(uint32_u *)&g_1499aab30;
}

void sub_14067b900(struct s_14067b900_0 *a1)
{
    void *v1, *v4, *v9, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v32, *v34, *v36;
    uint128_t v2, v30, v31, v39;
    struct s_1407e7cc0_0 *v3;
    int32_t v5, v40;
    uint64_t v6, v8, v10, v15, v16, v33, v37, v41;
    int16_t v7;
    v256_t v11, v12, v13, v14, v25, v26, v27, v28, v29, v35;
    struct s_14067b900_32 *v38;
    uint8_t local_2128[80];
    uint32_t local_20d8;
    uint32_t local_20d4;
    uint32_t local_20d0;
    uint32_t local_20cc;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint8_t local_20a8[16];
    uint8_t local_2098[16];
    uint8_t local_2088[8192];

    __chkstk();
    a1->f0xc4_32 = *(uint32_u *)&g_14abbef40;
    v1 = (void *)a1->f0x8_64;
    local_20cc = 0x8000;
    local_20d0 = 0x8000;
    v2 = *(uint32_u *)&g_1499aaad4;
    v3 = *(ptr_u *)&g_14ab72e08;
    v4 = v1 + 112;
    local_20b8 = *(uint128_t *)v4;
    sub_144dc3790(&local_20b8, local_2098);
    v5 = (uint32_t)sub_1453e2820(v3, local_2098, v2, local_2088, 1024, &local_20cc, &local_20d0, 0);
    if (v5 >= 1) {
        v6 = 0;
        do {
            sub_14067c080(a1, *(uint64_u *)(*(uint64_u *)(local_2128 + (v6 << 3) + 160) - 32) & 0xfffffffffffffff0, 0);
            v6 = v6 + 1;
        } while ((uint32_t)v5 != v6);
    }
    v7 = *(uint16_u *)&g_1499aac28;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint64_t)((uint32_t)v7 << 4) * 3;
        *(uint64_u *)&local_2128[64] = v8;
        v9 = (void *)sub_144d9c140(16, v8);
        v10 = v8 - 48;
        v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v12 = v_eq32x8(v11, v11);
        v13 = zext256_64(mulhi_u64(v10, 0xaaaaaaaaaaaaaaab));
        *(uint64_u *)&local_2128[72] = (v10 / 48 + 8) & 0xfffffffffffffff8;
        v14 = or256(v_lshr64x4(v_shuffle64x4(v13, v13, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = v9 + v15;
            v18 = v17 + 96;
            v19 = v17 + 144;
            v20 = v17 + 48;
            v21 = v17 + 288;
            v22 = v17 + 336;
            v23 = v17 + 192;
            v24 = v17 + 240;
            v25 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v20, 0, 2)), v256(0, 0, 0, 0))));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v12);
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v12);
            v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)v17 = 0x1ffff;
            }
            v31 = v_shuffle32x4(v30, v30, 0, 2, 1, 3);
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)v20 = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 32) & 1) != 0) {
                *(uint32_u *)v18 = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 48) & 1) != 0) {
                *(uint32_u *)v19 = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 64) & 1) != 0) {
                *(uint32_u *)v23 = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 80) & 1) != 0) {
                *(uint32_u *)v24 = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 96) & 1) != 0) {
                *(uint32_u *)v21 = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 112) & 1) != 0) {
                *(uint32_u *)v22 = 0x1ffff;
            }
            v16 = v16 + 8;
            v15 = v15 + 384;
        } while (*(uint64_u *)&local_2128[72] != v16);
        v32 = *(ptr_u *)&g_1499aac20;
        v33 = 0;
        do {
            v34 = v32 + v33;
            v35 = *(v256_u *)v34;
            v36 = v9 + v33;
            *(v256_u *)(v36 + 16) = *(v256_u *)(v34 + 16);
            *(v256_u *)v36 = v35;
            v33 = v33 + 48;
        } while (*(uint64_u *)&local_2128[64] != v33);
        v37 = 0;
        do {
            v38 = (struct s_14067b900_32 *)sub_144dd0bd0(*(uint32_u *)(v9 + v37));
            if (v38 != NULL && v38->f0x30_8 == 3) {
                sub_14067c080(a1, v38, 1);
            }
            v37 = v37 + 48;
        } while (*(uint64_u *)&local_2128[64] != v37);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    local_20d4 = 0x10000;
    local_20d8 = 0x10000;
    v39 = *(uint32_u *)&g_1499aaad4;
    local_20c8 = *(uint128_t *)v4;
    sub_144dc3790(&local_20c8, local_20a8);
    v40 = (uint32_t)sub_1453e2820(v3, local_20a8, v39, local_2088, 1024, &local_20d4, &local_20d8, 0);
    if (v40 >= 1) {
        v41 = 0;
        do {
            sub_14067bd30(a1, *(uint64_u *)(*(uint64_u *)(local_2128 + (v41 << 3) + 160) - 32) & 0xfffffffffffffff0);
            v41 = v41 + 1;
        } while ((uint32_t)v40 != v41);
    }
    return;
}

void sub_14067bd30(struct s_14067bd30_0 *a1, struct s_14067bd30_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v22;
    void *v4, *v12;
    uint128_t v9, v13;
    bool v18;
    uint64_t v19, v20, v21, v23;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1407dc440(a2->f0x9c_32) != 0) {
        return;
    }
    if ((uint32_t)sub_144ef5050(a1->f0x20_64, a1->f0x28_16, a2) != -1) {
        return;
    }
    v1 = a2->f0x9c_32;
    local_4c = v1;
    v2 = a1->f0x60_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x68_64;
    } else {
        v5 = v2 - 1;
        v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v4 = (void *)a1->f0x68_64;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v1) {
                        v3 = v16 | (v11 << 4);
                        goto break_b9;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v18 = v3 != -1;
    v19 = (v18 ? (uint64_t)(v3 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v3 & 0xf) << 3) + 16 : 0) + 4;
    if ((uint8_t)sub_140311240(v1) == 0) {
        if (v3 != -1) {
            sub_1411a3ea0(v19, 0);
            v20 = sub_145856a30(a1->f0x60_32, a1->f0x68_64, v1);
            if ((uint32_t)v20 != -1) {
                sub_1407dd0d0((void *)a1 + 96, (uint32_t)v20);
            }
        }
    } else {
        v21 = sub_14067bf30(a1, a2, *(uint32_u *)(v18 ? v19 : (uint64_t)&g_14665a928));
        if (__builtin_expect(!!(v3 == -1), 0)) {
            sub_14067d9f0((void *)a1 + 96, local_48, &local_4c);
            if (*(uint8_t *)&local_48[16] == 1) {
                v22 = *(uint32_u *)&local_48[12];
                v23 = (uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v22 & 0xf) << 3);
                *(uint32_u *)(v23 + 16) = v1;
                *(uint32_u *)(v23 + 20) = v21;
            }
        } else {
            *(uint32_u *)v19 = v21;
        }
    }
    return;
}

int32_t sub_14067bf30(struct s_14067bf30_0 *a1, struct s_14067bf30_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v10;
    struct s_144ef62d0_0 *v2;
    uint64_t v4, v9, v11, v12;
    struct s_14067bf30_32 *v6;
    struct s_14067bf30_33 *v7;
    struct s_14067bf30_34 *v8;
    uint32_t local_12c;
    uint8_t local_128[64];
    uint8_t local_e8[128];
    uint8_t local_68[64];

    local_12c = a3;
    v1 = a2->f0x9c_32;
    v2 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_144ef62d0(v2, 1);
        v5 = a2->f0x9c_32;
        if ((uint8_t)v4 == 0) {
            v3 = v5;
        } else {
            v6 = (struct s_14067bf30_32 *)sub_144ef6310(v5);
            if (v6 == NULL) {
                v3 = v5;
            } else {
                v7 = (struct s_14067bf30_33 *)sub_144fce000(v6->f0x14_32);
                if (v7 == NULL) {
                    v3 = v5;
                } else {
                    v8 = (struct s_14067bf30_34 *)sub_144fcdfb0(v7->f0x88_32);
                    if (v8 != NULL && v8->f0x2b58_32 == 1) {
                        if (a3 != 0) {
                            sub_1411a3ea0(&local_12c, 0);
                        }
                        return 0;
                    }
                    v3 = v5;
                }
            }
        }
    }
    v9 = a1->f0x8_64;
    if ((uint8_t)sub_1404a60b0(v3, 0, 1) != 0) {
        v10 = 0x74527629;
    } else if ((uint8_t)sub_140c4e860(a1->f0x8_64, a2) != 0) {
        v10 = 0xc77f0ba6;
    } else {
        v11 = sub_1403dc100(a2->f0x9c_32);
        if (v9 == 0 || (uint8_t)v11 == 0) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_14136c580(a2, v9) == 0 ? (uint32_t)0 : 0x83ce6af5;
        }
    }
    sub_145224aa0(local_128, a2);
    sub_140ae4a50(local_e8);
    sub_145072400(local_68, local_128);
    *(uint32_u *)&local_e8[8] = 2;
    *(uint32_u *)local_e8 = v10;
    *(uint8_t *)&local_e8[125] = *(uint8_t *)&local_e8[125] | 0x18;
    *(uint8_t *)&local_e8[127] = *(uint8_t *)&local_e8[127] | 1;
    v12 = sub_140ae45c0(local_e8, a3);
    return v12;
}

void sub_14067c080(struct s_14067c080_0 *a1, struct s_14067c080_1 *a2, uint64_t a3)
{
    struct s_14067ca20_0 *v1;
    void *v2, *v12, *v14, *v15, *v16, *v17, *v26, *v32, *v39, *v42, *v50, *v56, *v58, *v59, *v60, *v64,
        *v66, *v68, *v80, *v84, *v91, *v98;
    int32_t v3;
    struct s_14067c080_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v63, v65, v69, v70, v93, v95, v97, v99, v100, v101;
    bool v9;
    uint32_t v10, v13, v19, v20, v21, v22, v23, v24, v25, v27, v30, v31, v34, v35, v36, v37, v38, v40,
        v41, v44, v45, v46, v47, v48, v49, v57, v67, v74, v75, v76, v77, v78, v79, v82, v83, v86, v87,
        v88, v89, v90;
    struct s_14067c080_34 *v18;
    uint128_t v28, v29, v33, v43, v51, v52, v53, v81, v85;
    float v54, v55, v94;
    struct s_14067c080_1 *v61, *v62;
    struct s_144ffa120_0 *v71;
    struct s_14067c080_35 *v72;
    uint8_t v73;
    struct s_14067cd10_0 *v92;
    uint16_t v96;
    uint64_t local_e8;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];

    v1 = (struct s_14067ca20_0 *)a1->f0x8_64;
    if ((void *)v1 == a2) {
        return;
    }
    if (((uint8_t)sub_1407dc440(a2->f0x9c_32) | (uint8_t)a3) != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint32_t)sub_144ef5050(v2, a1->f0x28_16, a2);
    if (__builtin_expect(!!(v3 < 0), 0)) {
        v4 = *(ptr_u *)&g_1499aaaa0;
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = v4->f0x8_32;
                local_e8 = (uint64_t)&a1->f0x20_64;
                v14 = v12 + v13 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v14);
                }
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(v14 + 8) = 0;
                *(uint128_t *)(v14 + 16) = 0;
                v15 = v14 + 32;
                *(uint32_u *)v15 = 0x1ffff;
                *(uint64_u *)(v14 + 40) = 1;
                *(uint64_u *)(v14 + 48) = *(uint64_u *)&g_1499aaad0;
                v16 = v14 + 56;
                *(v256_u *)v16 = v256(0, 0, 0, 0);
                *(v256_u *)(v14 + 68) = v256(0, 0, 0, 0);
                *(uint32_u *)(v14 + 100) = 0x3f800000;
                *(v256_u *)(v14 + 104) = v256(0, 0, 0, 0);
                *(uint64_u *)(v14 + 136) = 0xffffffff00000000;
                *(uint32_u *)(v14 + 144) = 4098;
                v17 = v14 + 148;
                *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfc;
                v18 = *(ptr_u *)&g_14abb6918;
                v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                *(uint32_u *)v15 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                v20 = a1->f0x60_32;
                if (v20 != 0) {
                    v21 = a2->f0x9c_32;
                    v22 = v20 - 1;
                    v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                    v25 = (v24 >> 16) ^ v24;
                    v26 = (void *)a1->f0x68_64;
                    v27 = v25 >> 7;
                    v28 = (uint8_t)v25 & 0x7f;
                    v29 = v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v30 = v27;
                    for (;;) {
                        v31 = v30 & v22;
                        v32 = v26 + (uint64_t)v31 * 144;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v29));
                        if (__builtin_expect(!!(v34 != 0), 0)) {
                            v35 = (uint16_t)v34;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) != v21) goto continue_14067c794;
                                v37 = (v31 << 4) | v36;
                                if (v37 == -1) goto break_b18;
                                *(uint32_u *)(v14 + 36) = (uint32_t)sub_14067bf30(a1, a2, *(uint32_u *)(v26 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20));
                                v38 = a1->f0x60_32;
                                if (v38 == 0) goto L_b19;
                                v39 = (void *)a1->f0x68_64;
                                v40 = v38 - 1;
                                for (;;) {
                                    v41 = v27 & v40;
                                    v42 = v39 + (uint64_t)v41 * 144;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v29));
                                    if (v44 != 0) {
                                        v45 = (uint16_t)v44;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint32_u *)(v42 + ((uint64_t)v46 << 3) + 16) != v21) goto continue_14067c85b;
                                            v47 = v46 | (v41 << 4);
                                            if (v47 == -1) goto L_b19;
                                            sub_1407dd0d0((void *)a1 + 96, v47);
                                            goto L_b19;
                                        continue_14067c85b:
                                            v48 = (v45 - 1) & v45;
                                            v45 = v48;
                                        } while (v45 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto L_b19;
                                    v27 = v41 + 1;
                                }
                            continue_14067c794:
                                v49 = (v35 - 1) & v35;
                                v35 = v49;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                }
            break_b18:
                *(uint32_u *)(v14 + 36) = (uint32_t)sub_14067bf30(a1, a2, 0);
            L_b19:
                local_a8 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_a8, &local_88);
                v50 = (void *)a2 + 112;
                local_b8 = *(uint128_t *)v50;
                sub_144dc3790(&local_b8, &local_98);
                v51 = v_fsub32x4(local_98, local_88);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                v55 = as_f32(rsqrtss(as_u32(v54)));
                *(uint32_u *)(v14 + 44) = (uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54);
                *(uint32_u *)(v14 + 92) = (uint32_t)sub_1451e9e50(a2->f0xf8_16, 0.0f, 0.5f, 0x40bb1a2b);
                v56 = v14 + 145;
                *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xf7) | ((uint8_t)a3 << 3);
                sub_1401331f0(&local_dc, a2);
                v57 = local_dc;
                if ((uint8_t)sub_1402eb220(v57, 0, 0) != 0) {
                    v58 = v14 + 146;
                    *(uint8_t *)v58 = *(uint8_t *)v58 | 0x40;
                } else if ((uint8_t)sub_1402eb220(v57, 4, 0) != 0) {
                    v59 = v14 + 146;
                    *(uint8_t *)v59 = *(uint8_t *)v59 | 0x40;
                } else if ((uint8_t)sub_144ef60c0(a2) != 0) {
                    v60 = v14 + 146;
                    *(uint8_t *)v60 = *(uint8_t *)v60 | 0x40;
                }
                sub_14067c940(v14);
                v61 = (struct s_14067c080_1 *)sub_145234a80(a2, 0, 0);
                v62 = v61 == NULL ? a2 : v61;
                local_c8 = *(uint128_t *)((void *)v62 + 112);
                v63 = sub_145360210(&local_c8);
                v64 = v14 + 146;
                *(uint8_t *)v64 = (*(uint8_t *)v64 & 0xfd) | ((uint8_t)v63 << 1);
                v65 = sub_1401a8a00(v62);
                v66 = v14 + 108;
                *(uint32_u *)v66 = *(uint32_u *)((uint8_t)v65 == 0 ? (uint64_t)v66 : (uint64_t)&g_14abbef40);
                v67 = (uint32_t)sub_14067d840(a1, v14);
                *(uint32_u *)v16 = v67;
                v68 = v14 + 60;
                *(uint32_u *)v68 = v67;
                v69 = sub_1404a6050(a1, a2);
                sub_14067c8c0(v14, (uint8_t)v69);
                v70 = sub_14067ca20(a1->f0x8_64, *(uint32_u *)v15, *(uint8_t *)v56);
                *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xfe) | (uint8_t)v70;
                v71 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
                if (v71 == NULL) {
                    v72 = NULL;
                } else {
                    v72 = (struct s_14067c080_35 *)sub_144ffa120(v71, v1);
                }
                if (__builtin_expect(!!((uint8_t)sub_14067c8b0(a1->f0xd4_32, a1->f0xeb_8) == 0), 1)) {
                    v73 = *(uint8_t *)v56;
                    if (__builtin_expect(!!((v73 & 2) != 0), 1)) {
                        if (v72 == NULL) goto L_14067c51a;
                    } else if (v72 == NULL || (v73 & 1) == 0) goto L_14067c51a;
                    if (__builtin_expect(!!((v72->f0x215_8 & 2) != 0 && (int32_t)v72->f0x208_32 <= 2), 0)) {
                        *(uint32_u *)v68 = 0x3f800000;
                    }
                }
            L_14067c51a:
                v74 = a1->f0x40_32;
                if (v74 != 0) {
                    v75 = *(uint32_u *)v15;
                    v76 = v74 - 1;
                    v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
                    v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                    v79 = (v78 >> 16) ^ v78;
                    v80 = (void *)a1->f0x48_64;
                    v81 = (uint8_t)v79 & 0x7f;
                    v82 = v79 >> 7;
                    for (;;) {
                        v83 = v82 & v76;
                        v84 = v80 + (uint64_t)v83 * 144;
                        v85 = *(uint128_t *)v84;
                        v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v86 != 0), 0)) {
                            v87 = (uint16_t)v86;
                            for (;;) {
                                v88 = ctz32(v87);
                                if (*(uint32_u *)(v84 + ((uint64_t)v88 << 3) + 16) == v75) {
                                    v89 = (v83 << 4) | v88;
                                    if (v89 == -1) goto break_b37;
                                    *(uint32_u *)(v14 + 112) = *(uint32_u *)(v80 + (uint64_t)(v89 >> 4) * 144 + ((uint64_t)(v88 & 0xf) << 3) + 20);
                                    goto break_b37;
                                }
                                v90 = (v87 - 1) & v87;
                                if (v90 == 0) break;
                                v87 = v90;
                            }
                        }
                        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
                        v82 = v83 + 1;
                    }
                }
            break_b37:
                if (__builtin_expect(!!((*(uint8_t *)v56 & 2) != 0), 0)) {
                    v91 = v14 + 112;
                    if (*(uint32_u *)v91 == 0) {
                        v92 = (struct s_14067cd10_0 *)sub_144edc640(a2->f0x9c_32);
                        if (__builtin_expect(!!((*(uint8_t *)v64 & 2) != 0), 0)) {
                            if (v92 == NULL) goto L_b38;
                            if ((uint8_t)sub_14067cd10(v92, 0.1f, 0, 0, 0) == 0) goto L_b38;
                        }
                        *(uint32_u *)v91 = *(uint32_u *)&g_14abbef40;
                        sub_14067dbb0((void *)a1 + 64, local_70, v15, v91);
                    }
                }
            L_b38:
                if (__builtin_expect(!!((*(uint8_t *)v56 & 2) != 0), 0)) {
                    local_d8 = *(uint128_t *)v50;
                    v93 = sub_145360210(&local_d8);
                    v94 = a1->f0xa0_f32;
                    if (__builtin_expect(!!((uint8_t)v93 != 0), 0)) {
                        if (__builtin_expect(!!(1.0f > v94), 0)) {
                            a1->f0xac_f32 = v94 + 1.0f;
                        }
                    } else if (2.0f > v94) {
                        a1->f0xa8_f32 = v94 + 2.0f;
                    }
                }
                sub_14067d580(a1->f0x8_64, v14);
                v95 = sub_14067c8f0(*(uint32_u *)v15);
                *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xfb) | ((uint8_t)v95 << 2);
                *(uint32_u *)(v14 + 84) = (uint32_t)sub_14067cb80(a1, v14);
                v96 = a1->f0x28_16;
                if (__builtin_expect(!!(v96 == a1->f0x2a_16), 0)) {
                    sub_1456cf170(local_e8, (uint64_t)v96 + 16, v96);
                    v97 = a1->f0x28_16;
                } else {
                    v97 = v96;
                }
                v98 = (void *)a1->f0x20_64;
                a1->f0x28_16 = v97 + 1;
                *(ptr_u *)(v98 + ((uint64_t)(uint16_t)v97 << 3)) = v14;
                return;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    v99 = (uint64_t)(uint32_t)v3 << 3;
    v100 = *(uint64_u *)(v2 + v99) + 145;
    *(uint8_t *)v100 = (*(uint8_t *)v100 & 0xf7) | (uint8_t)((uint32_t)a3 << 3);
    if ((uint8_t)a3 != 0) {
        v101 = sub_14067bf30(a1, a2, *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + v99) + 36));
        *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + v99) + 36) = v101;
    }
    return;
}

int8_t sub_14067c8b0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        return sub_140d29d60(a1);
    }
    return 1;
}

void sub_14067c8c0(struct s_14067c8c0_0 *a1, uint64_t a2)
{
    a1->f0x91_8 = (a1->f0x91_8 & 0xfd) | (uint8_t)(a2 << 1);
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        a1->f0x74_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int32_t sub_14067c8f0(uint32_t a1)
{
    struct s_14067c8f0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return sub_14534c870(v4 + v2 * v1->f0x8_32);
            }
        }
    }
    return 0;
}

void sub_14067c940(struct s_14067c940_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14067c940_32 *v2;
    void *v5;
    struct s_14067c940_33 *v6;
    float v7, v8;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14067c940_33 *)sub_144ef6280(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = -1.0f;
        v8 = *(float_u *)&g_1499aaad0;
    } else {
        v8 = v6->f0x174_f32;
        v7 = as_f32(v6->f0x178_32);
        if (__builtin_expect(!!(!(0.0f > v8)), 0)) {
            if ((a1->f0x92_8 & 2) != 0) {
                if ((a1->f0x91_8 & 8) != 0) {
                    v8 = *(float_u *)&g_1499aaad0;
                }
            }
        } else {
            v8 = *(float_u *)&g_1499aaad0;
        }
    }
    a1->f0x30_f32 = v8;
    if (__builtin_expect(!!(!(0.0f > v7)), 0)) {
        if ((a1->f0x92_8 & 2) == 0) {
            a1->f0x34_32 = as_u32(v7);
            return;
        }
        if ((a1->f0x91_8 & 8) == 0) {
            a1->f0x34_32 = as_u32(v7);
            return;
        }
    }
    v7 = *(float_u *)&g_1499aaad4;
    a1->f0x34_32 = as_u32(v7);
    return;
}

int32_t sub_14067ca20(struct s_14067ca20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    struct s_14067ca20_32 *v1;
    uint32_t v2, v3, v6, v8, v9, v11;
    void *v4, *v5;
    uint64_t v7, v13;
    struct s_14067ca20_33 *v10;
    struct s_14067ca20_34 *v12;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if ((((a3 & 2) == 0) & (a1 != NULL) & (v4 != NULL)) != 1) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = *(uint32_u *)(v5 + 156);
    if ((a3 & 1) != 0) {
        v7 = sub_144db7b20(v6);
        v8 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v8;
        }
        if ((uint8_t)sub_144eb1320(v6) != 0) {
            return v8;
        }
    }
    if ((uint8_t)sub_1452b2cb0(v6) == 0) {
        return sub_1453600b0(v5, a1);
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_14067ca20_33 *)sub_144f68b80(v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = v9;
        v12 = NULL;
    } else {
        sub_140019da0(v10->f0xcc00_32, &local_4c);
        v12 = (struct s_14067ca20_34 *)sub_140493a30(a1, local_4c, 1);
        v11 = a1->f0x9c_32;
    }
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_38);
    v13 = sub_1451ac800(0, v11, 0x1ffff, local_38);
    if (__builtin_expect(!!(v12 != NULL && (uint8_t)v13 == 0 && (v12->f0xb270_8 & 0x10) == 0), 0)) {
        return 0;
    }
    return sub_1453600b0(v5, a1);
}

float sub_14067cb80(void *a1, struct s_14067cb80_1 *a2)
{
    uint32_t v1, v3, v4, v10;
    struct s_14067cb80_32 *v2;
    void *v5, *v6;
    uint8_t v7;
    struct s_14067cb80_34 *v8;
    struct s_14067cb80_33 *v9, *v11, *v13;
    uint64_t v12;
    float v14;
    uint128_t local_38;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0.0f;
    }
    v3 = v1 & 0x1ffff;
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0.0f;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0.0f;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = a2->f0x90_8 == 1;
    local_38 = *(uint128_t *)(v6 + 112);
    if (__builtin_expect(!!((uint8_t)sub_145360210(&local_38) != 0), 0)) {
        v8 = (struct s_14067cb80_34 *)sub_145234a80(v6, 0, 0);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = (struct s_14067cb80_33 *)sub_144edc640(v8->f0x9c_32);
            if (v9 == NULL) goto L_b5;
            v10 = v9->f0x1c_32;
            v11 = (struct s_14067cb80_33 *)sub_144edc6e0(v10, 1);
            v12 = v10;
        } else {
            v13 = (struct s_14067cb80_33 *)sub_144edc640(*(uint32_u *)(v6 + 156));
            if (v13 == NULL) goto L_b5;
            v11 = (struct s_14067cb80_33 *)sub_14067cd10(v13, 0.1f, 0, 0, 0);
            v12 = __clobbered_rcx;
        }
        if (__builtin_expect(!!((uint8_t)(uint64_t)v11 != 0), 1)) {
            v7 = 1;
        } else if ((int8_t)a2->f0x92_8 < 0) {
            v7 = (uint8_t)sub_1401a7fc0((v12 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 231), *(uint8_t *)(a1 + 232));
        } else {
            v7 = 0;
        }
    }
L_b5:
    if (a2->f0x3c_f32 > 0.5f) {
        v14 = *(float_u *)&g_14abbef4c;
    } else {
        v14 = *(float_u *)&g_14abbef4c;
        if ((((a2->f0x91_8 >> 3) | v7) & 1) == 0) {
            return f32_max_x86(0.0f, f32_fma(v14, -10.0f, a2->f0x54_f32));
        }
    }
    return f32_min_x86(1.0f, f32_fma(v14, 10.0f, a2->f0x54_f32));
}

int8_t sub_14067cd10(struct s_14067cd10_0 *a1, float a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    int8_t v2, v4;
    uint128_t v3;
    struct s_14067cd10_32 *v5;
    int32_t v6;
    uint128_t local_98;
    uint8_t local_88[16];
    uint32_t local_78;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)(v1 + 40) != 0) {
        v2 = a5;
        ((void (*)(FD_ANYARGS))sub_145360260)(a1, a3, a4,   &v3);
        a1->f0x14_8 = (a1->f0x14_8 & 0xfb) | ((as_f32((uint32_t)v3) > a2) << 2);
        if ((!(as_f32((uint32_t)v3) > a2) | v2) == 0) {
            local_98 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_98, local_88);
            sub_14067d060(&local_78, local_88);
            a1->f0x14_8 = (a1->f0x14_8 & 0xfb) | ((as_f32((uint32_t)v3) * as_f32(local_78) > a2) << 2);
        }
    }
    if ((uint8_t)a3 == 0) {
        v4 = *(uint8_t *)(v1 + 48);
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)((v1 - v5->f0x0_64) / v5->f0x8_32) << 2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)), 0)) {
            a1->f0x14_8 = a1->f0x14_8 & 0xfb;
        }
    }
    return (a1->f0x14_8 & 4) >> 2;
}

float sub_14067ce30(uint64_t a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_14067ce30_32 *v2;
    struct s_144edf270_0 *v3;
    int32_t v4;
    uint32_t v5;
    uint128_t v6;
    float v7;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        return -1.0f;
    }
    v3 = (struct s_144edf270_0 *)sub_144edf280(v2->f0x16_16);
    if (v3 == NULL) {
        return -1.0f;
    }
    v4 = (uint32_t)sub_144edf270(v3);
    if (__builtin_expect(!!(v4 < 1), 0)) {
        if (a3 == NULL || v4 != -1) {
            v5 = 0;
        } else {
            *(uint8_t *)a3 = 0;
            v5 = 0;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_14067cee0)(v1, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1), ((uint8_t)a2 & 2) >> 1,   &v6);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > 0.0f)), 1)) {
            v5 = 0;
        } else {
            v7 = (float)v4 / as_f32((uint32_t)v6);
            if (v7 > 1.0f) {
                v5 = 0x3f800000;
            } else {
                v5 = as_u32(v7);
            }
        }
    }
    return as_f32(v5);
}

void sub_14067cee0(struct s_144fd49d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6, v8, v10;
    uint32_t v7;
    uint8_t v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(sub_144fd49d0(a1, &local_68, &local_78, a2, a3) + 112);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_c8);
    v2 = local_68;
    v3 = local_c8;
    local_98 = v1;
    sub_144dc3790(&local_98, &local_c8);
    v4 = local_78;
    v5 = local_c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    v10 = *(int32_u *)(g_14a210cb8 + v8);
    local_b8 = v_fadd32x4(v5, v4);
    local_a8 = v_fadd32x4(v3, v2);
    sub_1453602f0(&local_a8, &local_b8, g_14a94bbb0 + v10 * 1840);
    return;
}

void sub_14067d060(struct s_14067d060_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22;
    uint64_t v15, v18;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    sub_144f2b0e0(&local_378);
    a1->f0x0_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 4) = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    sub_1452dbab0();
    v1 = local_378;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v1)) & 7) == 0) {
        sub_1452dbab0();
        v2 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v2)) & 7) == 0) {
            local_2e8 = local_378;
            sub_14067d4e0(local_2b8, local_2c8, &local_2d8, &local_2e8);
            v3 = *(uint128_t *)local_2b8;
            v5 = *(uint32_u *)&local_2b8[4];
            v4 = local_2d8;
            v6 = v_shuffle32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 5, 2, 7);
            v7 = v_fadd32x4(v_fsub32x4(v4, v3), v4);
            v8 = v_shuffle32x4(v7, v7, 0, 1, 6, 5);
            v9 = rcpps(u128(0x4180000042000000, 0x4180000041800000));
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4180000042000000, 0x4180000041800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
            v11 = v_fmul32x4(v10, v_fsub32x4(v2, v3));
            v12 = v_fmuladd32x4(u128(0x4180000042000000, 0x4180000041800000), v_fround_rtz32x4(v11), v3);
            v13 = v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v8, v_fmax_x86_32x4(v6, v12)), v3), v10);
            v14 = v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v8, v_fmax_x86_32x4(v6, v_fadd32x4(v12, u128(0x4180000042000000, 0x4180000041800000)))), v3), v10);
            v15 = sub_14533ad50();
            v16 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
            v17 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v18 = ((uint32_t)v15 << 13) + (uint64_t)g_14848e070;
            local_2f8 = v13;
            sub_1453607e0(local_108, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_2f8) << 3)));
            local_308 = v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 6, -1, -1), v16, 0, 4, 1, 5);
            sub_1453607e0(local_288, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_308) << 3)));
            local_318 = v_shuffle32x4(v13, v14, 0, 1, 6, 6);
            sub_1453607e0(local_2a8, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_318) << 3)));
            local_328 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 2, 6, 7), v16, 0, 4, 1, 5);
            sub_1453607e0(local_128, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_328) << 3)));
            local_338 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 2, 6, 7), v17, 0, 4, 1, 5);
            sub_1453607e0(local_148, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_338) << 3)));
            local_348 = v_shuffle32x4(v14, v13, 0, 1, 6, 6);
            sub_1453607e0(local_168, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_348) << 3)));
            local_358 = v_shuffle32x4(v_shuffle32x4(v13, v14, 0, 6, -1, -1), v17, 0, 4, 1, 5);
            sub_1453607e0(local_188, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_358) << 3)));
            local_368 = v14;
            sub_1453607e0(local_1a8, *(uint64_u *)(v18 + ((int64_t)(int32_t)sub_145360810(&local_368) << 3)));
            v19 = v_fsub32x4(v14, v13);
            v20 = rcpps(v19);
            v21 = v_fcmp_une32x4(v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v_fsub32x4(v13, v11));
            sub_145360840(local_1c8, v21, local_108, local_288);
            sub_145360840(local_1e8, v21, local_2a8, local_128);
            sub_145360840(local_208, v21, local_148, local_168);
            sub_145360840(local_228, v21, local_188, local_1a8);
            v22 = v_shuffle32x4(v21, v21, 1, 1, 7, 7);
            sub_145360840(local_248, v22, local_1c8, local_208);
            sub_145360840(local_268, v22, local_1e8, local_228);
            sub_145360840(a1, v_shuffle32x4(v21, v21, 2, 3, 4, 5), local_248, local_268);
        }
    }
    return;
}

void sub_14067d4e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a4;
    sub_14067d540(&local_38, &local_48);
    *(uint128_t *)a3 = local_38;
    *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a3, u128(0xc2f00000c2400000, 0xc2f00000c2f00000));
    *(uint64_u *)a2 = 0x4180000041800000;
    *(uint64_u *)(a2 + 8) = 0x4180000042000000;
    return;
}

void sub_14067d540(void *a1, void *a2)
{
    uint128_t v1;

    v1 = rcpps(u128(0x4180000042000000, 0x4180000041800000));
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x4180000042000000, 0x4180000041800000), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4180000042000000, 0x4180000041800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), *(uint128_u *)a2)), u128(0x4100000041800000, 0x4100000041000000));
    return;
}

void sub_14067d580(struct s_14067d580_0 *a1, struct s_14067d580_1 *a2)
{
    int32_t v1, v4, v5, v10, v11;
    struct s_14067d580_33 *v2;
    struct s_14067d580_32 *v3;
    struct s_14067d580_34 *v6;
    uint8_t v7;
    uint64_t v8;
    struct s_14067d580_35 *v9;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14067d580_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_144eda060(v2->f0x9c_32) == 0) {
        a2->f0x90_8 = 2;
        return;
    }
    if (__builtin_expect(!!(a2->f0x2c_f32 > a2->f0x50_f32), 0)) {
        a2->f0x90_8 = 2;
        return;
    }
    v6 = (struct s_14067d580_34 *)sub_14067d720(v2, a1, 0x20000400, 0);
    if (v6 != NULL) {
        if ((uint8_t)sub_145225720(v2, a1->f0x30_8, a1->f0x9c_32, v6) != 0) {
            v7 = v6->f0x104_8;
            if (__builtin_expect(!!(((v7 == 2) | (v6->f0xfc_32 != 0)) == 0), 0)) {
                v6->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            if (v7 != 0) {
                if (v7 == 2) goto L_b13;
                v8 = v7;
            } else {
                v9 = (struct s_14067d580_35 *)sub_144edc640(v2->f0x9c_32);
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v8 = sub_144edc6e0(v9->f0x1c_32, 1);
                }
            }
            a2->f0x90_8 = v8;
            goto L_b13;
        }
    }
    v10 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (__builtin_expect(!!(v10 > 255), 1)) {
        v11 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        sub_14037cfd0(g_14a952bd0 + ((uint64_t)v10 << 5), v2, a1, 0x20000400);
    }
L_b13:
    if (a2->f0x90_8 != 1) {
        return;
    }
    a2->f0x40_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_14067d720(struct s_14067d720_0 *a1, struct s_14067d720_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7, v10, v11;
    uint64_t v2;
    struct s_14067d720_32 *v4;
    uint8_t v5, v8;
    struct s_14067d720_33 *v6;
    struct s_14067d720_34 *v9;
    void *v12;

    v1 = *(uint32_u *)&g_14a952398;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)a2 ^ a3 ^ ((uint64_t)a1 << 4);
    v3 = ((uint32_t)(v2 >> 32) ^ (uint32_t)v2) * 9;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v3 >> 11) ^ v3) * 0x8001 % v1) << 3));
    for (; v4 != NULL; v4 = v4->f0x130_64) {
        if (v4->f0x0_64 != (uint64_t)a1) continue;
        if (v4->f0x8_64 != (uint64_t)a2 || v4->f0x10_64 != a3) continue;
        v5 = a1->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000)) != v4->f0x100_32) break;
        v8 = a2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000)) != v4->f0x104_32) break;
        v11 = v4->f0x120_32;
        v12 = (void *)v4 + 32;
        if (v11 == 0) {
            return v12;
        }
        if (a4 == 0 || v11 <= a4) break;
        return v12;
    }
    return NULL;
}

float sub_14067d840(struct s_14067d840_0 *a1, struct s_14067d840_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_14067d840_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_14067d840_33 *v8;
    uint8_t v9, v10, v11;
    float v12;
    uint128_t v13;
    struct s_14067d840_34 *v14;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        return as_f32((uint32_t)0);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return as_f32((uint32_t)0);
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return as_f32((uint32_t)0);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return as_f32((uint32_t)0);
    }
    if (a1->f0x8_64 == 0) {
        return as_f32((uint32_t)0);
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_14067d840_33 *)sub_144ef6280(v7);
    if (v8 == NULL) {
        if ((uint8_t)sub_1420b0340(v7) != 0) {
            return as_f32((uint32_t)0);
        }
        v9 = 0;
        v10 = 0;
    } else {
        if ((v8->f0x74_8 & 0x10) != 0) {
            v9 = 1;
            if ((int8_t)v8->f0x85_8 < 0) {
                v10 = 1;
            } else {
                v10 = v8->f0x111_8 >> 7;
            }
        } else {
            v11 = v8->f0x100_32;
            if ((int8_t)v8->f0x85_8 < 0) {
                v10 = 1;
            } else {
                v10 = v8->f0x111_8 >> 7;
            }
            if ((v11 & 0x10) != 0) {
                v9 = 1;
            } else {
                if ((uint8_t)sub_1420b0340(v7) != 0) {
                    return as_f32((uint32_t)0);
                }
                v9 = 0;
            }
        }
        v12 = v8->f0x17c_f32;
        if (v12 >= 0.0f) {
            return as_f32((uint32_t)(uint128_t)as_u32(v12));
        }
    }
    if ((uint8_t)sub_1407dc440(*(uint32_u *)v6) == 0) {
        v13 = 0;
    } else {
        v13 = sub_140d29be0(a1, a2);
    }
    v14 = (struct s_14067d840_34 *)sub_144eda820(*(uint32_u *)v6);
    if (v14 == NULL) {
        if ((v10 | v9) != 1) {
            return as_f32((uint32_t)v13);
        }
    } else if (((v10 | (v9 | v14->f0x13_8)) & 1) == 0) {
        return as_f32((uint32_t)v13);
    }
    return as_f32((uint32_t)insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32));
}

void sub_14067d9f0(struct s_14067d9f0_0 *a1, struct s_14067d9f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b16;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b16:
        sub_14067df80(a1, v23 << 1);
    }
    return;
}

void sub_14067dbb0(struct s_14067dc00_0 *a1, struct s_14067dbb0_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_14067dc00(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a2->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint32_u *)(v2 + 20) = *(uint32_u *)a4;
    }
    return;
}

void sub_14067dc00(struct s_14067dc00_0 *a1, struct s_14067dc00_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v46, v47, v48, v49, v50, v55;
    void *v2, *v12, *v27, *v42, *v44, *v51, *v53;
    uint8_t v10;
    uint128_t v13, v54;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v52, v56;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v5) {
                            v18 = v16 | (v11 << 4);
                            v17 = v1 << 4;
                            if (__builtin_expect(!!(v18 != v17), 0)) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b24;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b24:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (__builtin_expect(!!(v28 == v30), 0)) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b37;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v51 = (void *)a1->f0x8_64;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = v51 + v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(v53 + (v56 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b37:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 144;
                if ((uint64_t)v42 == v41) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_14067df80(struct s_14067df80_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v19;
    uint32_t v2, v3, v12, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v25;
    uint128_t v20, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v13 + v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v13 + v18 * 144;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(v19 + (v25 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
