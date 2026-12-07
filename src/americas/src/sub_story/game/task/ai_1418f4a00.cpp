#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418f4a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_14544edc0.h"
#include "americas/src/sub_story/game/physics/physics_14544ee10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1464caef0::vf78(void *a2)
{
    uint64_t v1;
    uint32_t v2, v6;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_1418f4d20(this);
    if (__builtin_expect(!!(this->f0xab8_8 != 0), 0)) {
        v2 = 14;
    } else if ((uint8_t)sub_1418f4b20(this->f0x9d4_16, this->f0x9d8_32) == 0) {
        v2 = 37;
    } else if ((uint8_t)sub_1418f4b10() == 0) {
        v2 = 10;
    } else {
        sub_144fa4390(((struct class_1464de9c0 *)(this)), &local_38);
        class_1462e6510__vf39((struct class_1462e6510 *)*(uint64_u *)a2, &local_48);
        ((void (*)(FD_ANYARGS))sub_1418f4b40)(this->f0x70_32, this->f0x9d4_16,   &v3);
        v4 = v_fsub32x4(local_48, local_38);
        v5 = v_fmul32x4(v4, v4);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > as_f32((uint32_t)v3) * as_f32((uint32_t)v3)) {
            v2 = 11;
        } else {
            sub_1418f52f0(this);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
            v6 = this->f0x9f8_32;
            if (v6 == 14) {
                return 30;
            }
            if (v6 == 13) {
                return 29;
            }
            if (v6 != 9) {
                return (uint32_t)((v6 == 12) | !(0.0f > this->f0xa88_f32)) + 27;
            }
            v2 = 30;
        }
    }
    return v2;
}

int8_t sub_1418f4b10(void)
{
    return *(uint64_u *)&g_14a94acc0 != 0;
}

int32_t sub_1418f4b20(uint16_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1418f4ba0(a1, a2)));
    if (v1 == 0) {
        return 0;
    }
    return sub_140b90c30(*(uint32_u *)v1);
}

void sub_1418f4b40(uint64_t a1, uint16_t a2)
{
    struct s_1418f4b40_32 *v1;
    struct s_1418f4b40_33 *v2;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_1418f4b40_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    return;
}

void *sub_1418f4ba0(uint16_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v22, v25;
    void *v6, *v10, *v13, *v20, *v21;
    uint128_t v7, v11;
    uint64_t v17, v23;
    struct s_1418f4ba0_32 *v18;
    struct s_1418f4ba0_33 *v19;
    bool v24;

    v1 = *(uint32_u *)&g_14a94add8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a1 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a94ade0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint16_u *)(((char *)(v13)) + (v15 << 6)) != a1) goto continue_1418f4c65;
                v16 = (v9 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    return NULL;
                }
                v17 = ((v15 & 0xf) << 6) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 1040);
                if ((int32_t)a2 <= -1 || *(uint32_u *)(v17 + 28) == a2) {
                    return (void *)(v17 + 44);
                }
                v18 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v19 = (struct s_1418f4ba0_33 *)sub_144f1ba00(v18->f0xc_32, ((void *)(v18->f0x10_64)), a1);
                if (v19 == NULL || v19->f0x78_16 <= a2) {
                    return NULL;
                }
                v20 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)a2 << 3));
                if (v20 == NULL) {
                    return NULL;
                }
                v21 = *(ptr_u *)(v17 + 72);
                v22 = (uint32_t)sub_1441bc860(*(uint32_u *)(v17 + 64), v21, *(uint32_u *)v20);
                v23 = v22 & 0xf;
                v24 = v22 == -1;
                return (void *)(v24 ? 0 : (v24 ? 0 : (v24 ? 0 : (uint64_t)(v22 >> 4) * 464 + (uint64_t)v21 + (v23 * 9 + v23 * 18 + v23) + 16) + 4) + 4);
            continue_1418f4c65:
                v25 = (v14 - 1) & v14;
                v14 = v25;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}

int8_t sub_1418f4d20(struct class_1464caef0 *a1)
{
    uint64_t v1, v29, v31, v36, v38, v39;
    struct s_1400d0320_1 *v2;
    float v3, v6, v24;
    void *v4, *v7, *v37;
    uint32_t v5, v15, v26, v27;
    uint128_t v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v33;
    uint8_t v14, v28, v30;
    struct s_1418f4d20_34 *v32;
    struct s_1418f4d20_32 *v34;
    struct s_1418f4d20_33 *v35;
    uint8_t local_1868[16];
    uint128_t local_1858;
    uint128_t local_1848;
    uint128_t local_1838;
    uint128_t local_1828;
    uint128_t local_1818;
    uint8_t local_1808[32];
    uint8_t local_17e8[1584];
    uint8_t local_11b8[572];
    uint8_t local_f78[3828];

    __chkstk();
    v1 = ((uint64_t)(sub_140b908e0(a1->f0x980_32)));
    if (__builtin_expect(!!(v1 != 0 && (*(uint8_t *)(v1 + 93) & 4) != 0), 0)) {
        return 1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((a1->f0xa84_8 & 4) == 0), 0)) {
        v3 = a1->f0xa88_f32;
        if (!(v3 >= 0.0f)) {
            return 0;
        }
        return 2.0f >= v3;
    }
    v4 = ((char *)((void *)a1)) + 2664;
    *(uint64_u *)local_f78 = 0xffffffff;
    *(uint32_u *)&local_f78[8] = 0;
    *(uint128_t *)&local_f78[16] = 0;
    *(uint32_u *)&local_f78[1568] = 64;
    *(v256_u *)&local_f78[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f78[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f78[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f78[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f78[1584] = 1;
    *(uint32_u *)&local_f78[1716] = 0;
    *(uint32_u *)&local_f78[3824] = 0;
    v1 = sub_1411dd820(((struct s_1403fb050_0 *)(v4)), ((struct s_1411dd820_1 *)(local_f78)));
    v5 = *(uint32_u *)&local_f78[4];
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v5 != 1), 0)) {
        if (v5 == 2) {
            a1->f0x9f8_32 = 11;
            a1->f0xa88_32 = 0x7f7fffff;
            sub_140c47c80(((struct s_1403fb050_0 *)(v4)));
            ((void (*)(FD_ANYARGS))sub_144e710b0)(((char *)((void *)a1)) + 2624,   &v1);
        }
    } else {
        v6 = *(float_u *)&local_f78[8];
        a1->f0xa88_f32 = v6;
        if (v6 > 2.0f) {
            a1->f0x9f8_32 = 12;
        }
        v7 = *(ptr_u *)&g_14a94ae30;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = *(uint128_t *)(((char *)(v7)) + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = *(uint128_t *)(((char *)(v7)) + 64);
            v11 = *(uint128_t *)(((char *)(v7)) + 80);
            v12 = *(uint128_t *)(((char *)(v7)) + 96);
            v13 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        } else {
            v10 = 0x3f800000;
            v11 = 0x3f80000000000000;
            v12 = u128(0x3f800000, 0x0);
            v13 = 0;
        }
        v14 = 1;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0x3f800000)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0x3f80000000000000)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, u128(0x3f800000, 0x0))) & 7) == 0), 1)) {
            v15 = movemask32x4(v_fcmp_oeq32x4(v13, 0));
            v14 = (~(uint8_t)v15 & 7) != 0;
        }
        if (__builtin_expect(!!(*(int32_u *)&local_f78[1568] >= 1), 0)) {
            v16 = *(uint128_t *)&local_f78[32];
            if (v14 != 0) {
                v17 = (uint32_t)v16;
                v16 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10, v13)));
            }
            v18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            local_1838 = v18;
            sub_144dc3790(&local_1838, local_17e8);
            v19 = v_fsub32x4(*(uint128_t *)local_17e8, v16);
            v20 = v_fmul32x4(v19, v19);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.25f) {
                local_1848 = v18;
                sub_144dc3790(&local_1848, &local_1828);
                v21 = v_fsub32x4(v16, local_1828);
                local_1858 = v18;
                sub_144dc3790(&local_1858, local_1868);
                v22 = v_fmuladd32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_shuffle32x4(v21, 0, 0, 1, 6, 3), *(uint128_u *)local_1868);
                v23 = v_shuffle64x2(v22, v22, 1, 2);
                v24 = as_f32((uint32_t)v23) + -0.25f;
                v25 = insert128(v23, as_u32(v24), 0, 32);
                *(float_u *)&local_1868[8] = v24;
                *(uint128_t *)local_1868 = v22;
                v26 = a1->f0xab0_32;
                if (__builtin_expect(!!(v26 == 3), 0)) {
                    v27 = 13;
                } else if (v26 == 4) {
                    if (a1->f0xaae_16 == 0) {
                        v28 = 0;
                    } else {
                        v29 = 32;
                        v30 = 0;
                        v31 = 0;
                        for (;;) {
                            v32 = (struct s_1418f4d20_34 *)sub_14540d1f0(*(uint32_u *)(a1->f0xa90_64 + v29));
                            if (v32 == NULL) {
                                v30 = 1;
                                break;
                            }
                            if (v32->f0x30_8 == 4) {
                                v30 = (uint8_t)sub_140ddcd00(v32);
                            }
                            if ((v30 & 1) != 0) break;
                            v31 = v31 + 1;
                            if (v31 >= a1->f0xaae_16) break;
                            v29 = v29 + 64;
                        }
                        v28 = v30 & 1;
                    }
                    a1->f0xa8c_8 = v28;
                    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 2704)));
                    v27 = 14;
                } else {
                    *(uint32_u *)&local_17e8[1552] = 0;
                    *(uint128_u *)&local_17e8[1560] = 0;
                    *(ptr_u *)&local_17e8[1576] = local_11b8;
                    *(uint32_u *)&local_17e8[1568] = 6;
                    *(uint64_u *)&local_11b8[48] = 128;
                    *(uint32_u *)&local_11b8[568] = 0;
                    sub_1415c8a40(((struct s_14129fec0_0 *)(local_17e8)));
                    v33 = *(uint128_t *)local_1868;
                    v34 = (struct s_1418f4d20_32 *)sub_144febb80(local_17e8);
                    *(uint128_t *)local_1808 = v33;
                    local_1818 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
                    *(uint128_t *)&local_1808[16] = v_shuffle32x4(v16, v25, 0, 1, 4, 3);
                    sub_1453159b0(v34, local_1808, &local_1818);
                    v34->f0x60_8 = 1;
                    sub_1400d0320(((struct s_140095710_0 *)(local_17e8)), v2, 0);
                    sub_1400d0320(((struct s_140095710_0 *)(local_17e8)), ((struct s_1400016d0_33 *)(sub_1404e2c40(a1->f0x984_32))), 0);
                    *(uint32_u *)&local_11b8[568] = 256;
                    v35 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_17e8));
                    v35->f0x1f_8 = (v35->f0x1f_8 & 0xfc) | 2;
                    v35->f0x8_64 = sub_1452b3730(256);
                    sub_144f65410(((struct s_140095710_0 *)(local_17e8)), ((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 2704)));
                    sub_1400d0610(((struct s_140095710_0 *)(local_17e8)), 1);
                    *(uint64_u *)&local_11b8[48] = 128;
                    *(uint32_u *)&local_17e8[1572] = 0;
                    v36 = *(uint64_u *)&local_17e8[1576];
                    if (__builtin_expect(!!((uint64_t)local_11b8 != v36 && v36 != 0), 1)) {
                        sub_144d9c130(v36);
                    }
                    *(uint32_u *)&local_17e8[1568] = 6;
                    *(uint64_u *)&local_17e8[1576] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_17e8)));
                    v27 = 13;
                }
                if (a1->f0xa8c_8 != 0) {
                    a1->f0x9f8_32 = v27;
                    return 0;
                }
            }
        }
        sub_140c47c80(((struct s_1403fb050_0 *)(v4)));
        ((void (*)(FD_ANYARGS))sub_144e71130)(a1->f0xa58_32,   &v1);
        a1->f0xa5e_16 = 0;
        a1->f0xa60_32 = 0;
        v37 = (void *)a1->f0xa40_64;
        if (v37 == NULL) {
            v3 = a1->f0xa88_f32;
            if (__builtin_expect(!!(!(v3 >= 0.0f)), 0)) {
                return 0;
            }
            return 2.0f >= v3;
        }
        ((void * (*)(FD_ANYARGS))memset)(v37, 0, (uint32_t)a1->f0xa5c_16 << 6,   &v1);
        if (a1->f0xa5c_16 != 0) {
            v38 = 0;
            v1 = 42;
            do {
                v38 = v38 + 1;
                v39 = a1->f0xa40_64 + v1;
                *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                *(uint8_t *)v39 = 0;
                *(uint16_u *)(v39 - 2) = 0xffff;
                v1 = v1 + 64;
            } while (v38 < a1->f0xa5c_16);
        }
    }
    v3 = a1->f0xa88_f32;
    if (!(v3 >= 0.0f)) {
        return 0;
    }
    return 2.0f >= v3;
}

void sub_1418f52f0(struct class_1464caef0 *a1)
{
    struct s_1418f52f0_33 *v1;
    struct s_1400d0320_1 *v2;
    uint32_t v3, v4, v6, v29;
    void *v5, *v7, *v28, *v31;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v32, v33, v34, v37, v38, v39, v40;
    v256_t v13, v21;
    struct s_1418f52f0_38 *v17;
    struct s_1418f52f0_39 *v20;
    struct s_144f65410_1 *v22;
    uint64_t v23, v25, v26, v27, v30;
    uint16_t v24;
    struct s_1418f52f0_36 *v35;
    struct s_1418f52f0_37 *v36;
    uint64_t local_9f0;
    uint8_t local_9e8[64];
    uint128_t local_9a8;
    uint128_t local_998;
    uint8_t local_988[16];
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint8_t local_928[16];
    uint128_t local_918;
    uint8_t local_908[16];
    uint8_t local_8f8[1584];
    uint8_t local_2c8[572];

    if ((a1->f0xa84_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1418f52f0_33 *)sub_140b908e0(a1->f0x980_32);
    if (v1 == NULL || (v1->f0x5d_8 & 4) != 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = v3 - a1->f0xac0_32;
    if (v4 <= 499) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 2664;
    if (__builtin_expect(!!(sub_144f92180(((uint64_t)v4 & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64) != 0), 0)) {
        v6 = a1->f0xa60_32;
        if (v6 == 3) {
            return;
        }
        local_9f0 = (uint64_t)a1 + 2624;
        if (__builtin_expect(!!(v6 != 4), 0)) {
            v7 = ((char *)((void *)v2)) + 112;
            local_948 = *(uint128_t *)v7;
            sub_144dc3790(&local_948, local_988);
            sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(local_908)));
            v8 = *(uint128_t *)v7;
            *(uint32_u *)&local_908[8] = *(uint32_u *)&local_988[8];
            local_958 = v8;
            sub_144dc3790(&local_958, &local_918);
            v9 = *(uint128_t *)local_908;
            v10 = v_fsub32x4(v9, local_918);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 12.25f) {
                return;
            }
            v13 = *(v256_u *)(((char *)((void *)v2)) + 64);
            *(v256_u *)&local_9e8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)local_9e8 = v13;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_9e8[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v8);
            sub_140135d00(&local_9e8[16], &local_9e8[32]);
            v15 = *(uint128_u *)&local_9e8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = *(uint128_t *)local_988;
            *(uint32_u *)&local_8f8[1552] = 0;
            *(uint128_u *)&local_8f8[1560] = 0;
            *(ptr_u *)&local_8f8[1576] = local_2c8;
            *(uint32_u *)&local_8f8[1568] = 6;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_2c8[568] = 0;
            *(uint128_t *)&local_9e8[16] = v15;
            *(uint128_t *)&local_9e8[48] = v16;
            sub_14544ee10(((struct s_14544ee10_0 *)(local_8f8)));
            *(uint32_u *)&local_2c8[568] = 256;
            v17 = ((struct s_1418f52f0_38 *)(*(ptr_u *)local_8f8));
            v17->f0x1f_8 = (v17->f0x1f_8 & 0xfc) | 2;
            v17->f0x8_64 = sub_1452b3730(256);
            sub_14544edc0(((uint64_t)(local_8f8)), ((struct class_14667af70 *)(a1->f0xa38_64)));
            v18 = *(uint128_t *)local_9e8;
            v19 = *(uint128_t *)&local_9e8[32];
            v20 = (struct s_1418f52f0_39 *)sub_144febb80(local_8f8);
            v21 = *(v256_u *)&local_9e8[32];
            *(v256_u *)(((char *)((void *)v20)) + 112) = *(v256_u *)local_9e8;
            *(v256_u *)(((char *)((void *)v20)) + 144) = v21;
            *(uint128_t *)(((char *)((void *)v20)) + 48) = v18;
            *(uint128_t *)(((char *)((void *)v20)) + 64) = v15;
            *(uint128_t *)(((char *)((void *)v20)) + 80) = v19;
            *(uint128_t *)(((char *)((void *)v20)) + 96) = v9;
            v20->f0x15c_32 = 1;
            sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v2, 0);
            v22 = (struct s_144f65410_1 *)local_9f0;
            *(uint64_u *)&local_8f8[1136] = 2564;
            *(uint64_u *)&local_8f8[1144] = 0xa00000;
            sub_144f65410(((struct s_140095710_0 *)(local_8f8)), v22);
            sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_8f8[1572] = 0;
            v23 = *(uint64_u *)&local_8f8[1576];
            if (__builtin_expect(!!((uint64_t)local_2c8 != v23 && v23 != 0), 0)) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)&local_8f8[1568] = 6;
            *(uint64_u *)&local_8f8[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
            return;
        }
        v24 = a1->f0xa5c_16;
        if (v24 != 0) {
            v25 = (uint32_t)v24 << 6;
            v26 = 0;
            do {
                v27 = *(uint64_u *)local_9f0 + v26;
                v28 = (void *)(v27 + 32);
                v29 = *(uint32_u *)v28;
                v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
                if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16) || *(uint64_u *)v30 == 0) goto continue_b19;
                v31 = ((char *)((void *)v2)) + 112;
                local_998 = *(uint128_t *)v31;
                v32 = *(uint128_t *)v27;
                sub_144dc3790(&local_998, &local_968);
                v33 = v_fsub32x4(v32, local_968);
                sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(local_8f8)));
                local_9a8 = *(uint128_t *)v31;
                sub_144dc3790(&local_9a8, &local_978);
                v34 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_8f8, local_978), v33);
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) goto continue_b19;
                v35 = (struct s_1418f52f0_36 *)sub_14540d1f0(*(uint32_u *)v28);
                if (__builtin_expect(!!(v35 != NULL && v35->f0x30_8 == 3), 0)) {
                    v36 = (struct s_1418f52f0_37 *)sub_144e23bb0(v35->f0x9c_32);
                    if (v36 != NULL && (v36->f0x10_8 & 1) != 0) goto continue_b19;
                }
                a1->f0xac0_32 = v3;
                a1->f0x9f8_32 = 9;
                a1->f0xa88_32 = 0x7f7fffff;
                sub_140c47c80(((struct s_1403fb050_0 *)(v5)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(local_9f0))); return;
            continue_b19:
                v26 = v26 + 64;
            } while (v25 != v26);
        }
    }
    a1->f0xac0_32 = v3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_9e8[7] = 0;
        *(uint64_u *)&local_9e8[1] = 0;
    }
    v37 = *(uint128_t *)&g_14a945740;
    *(uint8_t *)&local_9e8[13] = 64;
    *(uint8_t *)local_9e8 = 22;
    *(uint8_t *)&local_9e8[6] = 1;
    *(uint8_t *)&local_9e8[4] = 25;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0), 0)) {
        v38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
    }
    sub_140b90790(((char *)((void *)a1)) + 2432, ((struct s_1401a1ca0_37 *)(local_928)));
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v1,   &v40);
    sub_1415da6c0(v2, v1, a1->f0x9d4_16, local_928, (uint32_t)v40);
    local_938 = v37;
    sub_140eda650(((struct s_140eda650_0 *)(local_8f8)), v2, &local_938, local_928);
    *(uint32_u *)&local_8f8[48] = 0x3f000000;
    *(ptr_u *)&local_8f8[56] = local_9e8;
    a1->f0xa70_32 = 0x41200000;
    sub_140edb250(((struct s_1403fb050_0 *)(v5)), ((struct s_140edb250_1 *)(local_8f8)));
    return;
}
