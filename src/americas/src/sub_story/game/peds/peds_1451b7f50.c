#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b7f50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402efc20.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/peds/peds_1402f0620.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_145b60480.h"

void sub_1451b7f50(struct s_1451b7f50_0 *a1)
{
    int32_t v1, v3, v4, v6, v7, v16, v17, v18, v19, v20;
    uint64_t v2, v5, v8, v13, v22, v25, v27;
    bool v9;
    void *v10, *v12, *v26;
    uint32_t v11, v21, v23, v24;
    uint8_t v14, v15;
    uint8_t local_128[48];
    uint8_t local_f8[32];
    uint8_t local_d8[48];
    uint8_t local_a8[8];
    uint8_t local_88[36];

    if (a1->f0x3a4_32 == a1->f0x3a0_32) {
        return;
    }
    *(uint32_u *)&local_88[32] = 0;
    sub_1402f0510(a1, local_88);
    v1 = *(uint32_u *)&local_88[32];
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_d8[32] = (void *)a1 + 928;
    *(ptr_u *)&local_d8[24] = (void *)local_128 + ((int64_t)v1 << 4) + 160;
    *(ptr_u *)&local_d8[16] = (void *)a1 + 944;
    v2 = (uint64_t)local_88;
    do {
        v3 = a1->f0x38_32;
        v4 = *(uint32_u *)v2;
        v5 = a1->f0x10_32;
        v6 = a1->f0x3c_32;
        v7 = *(uint32_u *)(v2 + 4);
        v8 = a1->f0x14_32;
        *(uint64_u *)&local_d8[40] = v2;
        *(uint128_t *)local_f8 = 0;
        v9 = v4 > v3;
        *(uint8_t *)&local_128[45] = v7 > v6;
        *(uint8_t *)&local_128[46] = v4 < (int32_t)((uint32_t)v3 + v5 - 1);
        *(uint8_t *)&local_128[47] = v7 < (int32_t)((uint32_t)v6 + v8 - 1);
        v10 = (void *)sub_144d9c140(8, 72);
        v11 = *(uint32_u *)&local_f8[4];
        if (v11 != 0) {
            v12 = *(ptr_u *)&local_f8[8];
            *(ptr_u *)&local_f8[24] = v10;
            memcpy(v10, v12, (uint64_t)v11 << 3);
            v10 = *(ptr_u *)&local_f8[24];
        }
        v13 = *(uint64_u *)&local_f8[8];
        if (v13 != 0) {
            *(ptr_u *)&local_f8[24] = v10;
            sub_144d9c130(v13);
            v10 = *(ptr_u *)&local_f8[24];
        }
        v14 = *(uint8_t *)&local_128[45];
        v15 = *(uint8_t *)&local_128[46];
        *(ptr_u *)&local_f8[8] = v10;
        *(uint32_u *)local_f8 = 9;
        *(uint128_t *)local_d8 = 0;
        v16 = v4 - (uint32_t)v9;
        v17 = v7 - (uint32_t)v14;
        v18 = v15 + (uint32_t)v4;
        v19 = *(uint8_t *)&local_128[47] + (uint32_t)v7;
        v20 = v16 > v18 ? v16 : v18;
        v21 = (v17 > v19 ? v17 : v19) + 1;
        v22 = (uint32_t)v16;
        for (;;) {
            v23 = v17;
            do {
                sub_1451b81d0(local_a8);
                *(uint32_u *)local_a8 = v22;
                *(uint32_u *)&local_a8[4] = v23;
                if ((uint8_t)sub_1402efcb0(a1, a1->f0x40_8 != 0 ? (uint64_t)local_d8 : (uint64_t)local_f8, local_a8) == 0 || a1->f0x40_8 == 1) {
                    sub_1451b8240(a1, local_f8, local_a8);
                }
                v24 = v23 + 1;
                v23 = v24;
            } while (v21 != v23);
            if ((uint32_t)v22 != (uint32_t)v20) {
                v22 = (uint32_t)(v22 + 1);
            } else {
                break;
            }
        }
        sub_1451b81f0(a1, local_f8, *(uint64_u *)&local_d8[32]);
        sub_1451b81f0(a1, local_d8, *(uint64_u *)&local_d8[16]);
        *(uint32_u *)&local_d8[4] = 0;
        v25 = *(uint64_u *)&local_d8[8];
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(uint32_u *)&local_f8[4] = 0;
        v26 = *(ptr_u *)&local_d8[40];
        v27 = *(uint64_u *)&local_f8[8];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        v2 = (uint64_t)v26 + 16;
    } while (v2 != *(uint64_u *)&local_d8[24]);
    return;
}

struct s_1451b81d0_0 *sub_1451b81d0(struct s_1451b81d0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_1451b81f0(struct s_1451b8430_0 *a1, struct s_1451b81f0_1 *a2, struct s_1451b8430_2 *a3)
{
    uint64_t v1;

    if (a2->f0x4_32 != 0) {
        v1 = 0;
        do {
            if ((uint8_t)sub_1451b8430(a1, *(uint64_u *)(a2->f0x8_64 + (v1 << 3)), a3) == 0) break;
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    return;
}

void sub_1451b8240(struct s_1451b8240_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v7, v9, v15, v18;
    uint32_t v2, v11;
    uint64_t v3, v5, v6, v8, v12, v13, v14, v16;
    void *v4, *v20;
    struct s_1451b8240_33 *v10;
    struct s_1451b8240_34 *v17;
    struct s_1451b8240_35 *v19;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    local_c0 = a3;
    local_b0 = a2;
    local_b8 = (uint64_t)a1;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = *(uint64_u *)local_c0;
        v4 = *(ptr_u *)(local_b8 + 160);
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint64_u *)(v4 + ((uint64_t)v7 << 5));
            local_88 = v3;
            local_78 = v8;
            if (__builtin_expect(!!((uint8_t)sub_1451b8410(&local_78, &local_88) != 0), 0)) {
                v9 = v7;
                goto L_b15;
            }
            if ((uint8_t)sub_1451b83f0((uint32_t)v8, (uint32_t)(v8 >> 32), (uint32_t)v3, (uint32_t)(v3 >> 32)) == 0) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    v10 = (struct s_1451b8240_33 *)local_b8;
    v11 = v10->f0x8c_32 - 1;
    if (v11 < 0) {
        return;
    }
    v4 = (void *)v10->f0x90_64;
    v12 = *(uint64_u *)local_c0;
    v13 = 0;
    v14 = (uint32_t)v11;
    for (;;) {
        v15 = (uint32_t)(v13 + v14) >> 1;
        v16 = *(uint64_u *)(v4 + ((uint64_t)v15 << 5));
        local_a8 = v12;
        local_98 = v16;
        if ((uint8_t)sub_1451b8410(&local_98, &local_a8) != 0) {
            v9 = v15;
            break;
        }
        if ((uint8_t)sub_1451b83f0((uint32_t)v16, (uint32_t)(v16 >> 32), (uint32_t)v12, (uint32_t)(v12 >> 32)) != 0) {
            v13 = v15 + 1;
        } else {
            v14 = v15 - 1;
        }
        if ((int32_t)v13 > (int32_t)v14) {
            return;
        }
    }
L_b15:
    v17 = (struct s_1451b8240_34 *)local_b0;
    v18 = v17->f0x4_32;
    if (v18 == v17->f0x0_32) {
        return;
    }
    v19 = (struct s_1451b8240_35 *)local_b0;
    v20 = (void *)v19->f0x8_64;
    v19->f0x4_32 = v18 + 1;
    *(ptr_u *)(v20 + ((uint64_t)v18 << 3)) = v4 + ((uint64_t)v9 << 5);
    return;
}

int8_t sub_1451b83f0(int32_t a1, int32_t a2, int32_t a3, int32_t a4)
{
    bool v1;

    v1 = a1 == a3;
    if (__builtin_expect(!!(a1 >= a3), 0)) {
        return (a2 < a4) & v1;
    }
    return 1;
}

int8_t sub_1451b8410(void *a1, void *a2)
{
    uint128_t xmm1;

    return (~v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_t *)a2, *(uint128_u *)a1)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

int32_t sub_1451b8430(struct s_1451b8430_0 *a1, struct s_1451b8430_1 *a2, struct s_1451b8430_2 *a3)
{
    uint64_t rsi;
    uint64_t v1, v12, v13, v23, v32, v35;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v14, v15, v19, v21, v22, v26, v27, v28, v30, v34;
    uint128_t v3;
    void *v7, *v9, *v16, *v17, *v18, *v20, *v24, *v25, *v29, *v31, *v33, *v36;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_1451b8810(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_1451b87c0(a1, a2) != 0) {
        return v2;
    }
    v3 = VCALL(a1, 14)(a1, a2);
    if (as_f32((uint32_t)v3) > a1->f0x5c_f32) {
        return v2;
    }
    if (__builtin_expect(!!((a2->f0x18_64 != 0 && a1->f0x40_8 != 0) || a3->f0x4_32 != a3->f0x0_32), 1)) {
        v4 = a2->f0xc_32;
        v5 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v4 % *(uint32_u *)&g_14abcc550) << 2));
        if (v5 == -1) {
            v6 = 0x3fffff;
        } else {
            v7 = *(ptr_u *)&g_14abcc538;
            v8 = v5;
            for (;;) {
                v9 = v7 + (uint64_t)v8 * 12;
                if (*(uint32_u *)v9 == v4) break;
                v10 = *(uint32_u *)(v9 + 8);
                if (v10 == -1) {
                    v6 = 0x3fffff;
                    goto L_b13;
                }
                v8 = v10;
            }
            v11 = *(uint32_u *)(v9 + 4);
            if (__builtin_expect(!!(v11 == -1), 1)) {
                v6 = 0x3fffff;
            } else {
                v6 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v11 & 0x3fffff);
            }
        }
    L_b13:
        if (__builtin_expect(!!(a3->f0x4_32 != 0), 0)) {
            v12 = 16;
            v13 = 0;
            do {
                sub_144f16940(a3->f0x8_64 + v12, &local_48);
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_4c, v6);
                v14 = local_4c & 0xfffffff;
                v15 = local_48 & 0xfffffff;
                if ((uint8_t)(v15 != 0xfffffff ? (uint32_t)((v14 == v15) & (v14 != 0xfffffff)) : (uint32_t)(v14 == 0xfffffff)) != 1) goto continue_1451b856c;
                v16 = (void *)a3->f0x8_64;
                if (v16 == NULL) break;
                v17 = v16 + v13 * 24;
                v18 = v17 + 4;
                v19 = *(uint32_u *)v18;
                if (v19 == *(uint32_u *)v17) {
                    return v2;
                }
                v20 = *(ptr_u *)(v17 + 8);
                *(uint32_u *)v18 = v19 + 1;
                *(ptr_u *)(v20 + ((uint64_t)v19 << 3)) = a2;
                return v2;
            continue_1451b856c:
                v13 = v13 + 1;
                v12 = v12 + 24;
            } while (v13 < a3->f0x4_32);
        }
        local_4c = 0xfffffff;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1, v6, &local_4c)   == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1404fff40(&g_14abcc4b8, v6) == 0), 1)) {
                sub_144fefc30(&local_4c);
                return v2;
            }
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v6);
            if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_48) == 0) {
                sub_144fefc30(&local_4c);
                return v2;
            }
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v6);
            sub_144fefc40(&local_4c, local_44, (__clobbered_r8 & 0xffffffffffff0000) | 46);
            sub_144f16940(&local_4c, &local_48);
            if ((~local_48 & 0xfffffff) == 0) {
                sub_144fefc30(&local_4c);
                return v2;
            }
        }
        sub_144f16940(&local_4c, &local_48);
        if ((~local_48 & 0xfffffff) == 0) {
            sub_144fefc30(&local_4c);
            return v2;
        }
        v22 = a3->f0x4_32;
        v21 = a3->f0x0_32;
        if (__builtin_expect(!!((v22 == v21 || v22 > 1) && v22 == v21), 0)) {
            sub_145b60770(a3, (v22 > 1 ? v22 >> 1 : 1) + v22);
            v23 = a3->f0x4_32;
        } else {
            v23 = v22;
        }
        v24 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v23 + 1;
        v25 = v24 + (uint64_t)(uint32_t)v23 * 24;
        if (v24 != NULL) {
            *(uint128_u *)v25 = 0;
            *(uint32_u *)(v25 + 16) = 0xfffffff;
            sub_1402f0620(v25);
        }
        v26 = a1->f0x64_32;
        v27 = *(uint32_u *)v25;
        if (v27 >= v26) {
            v28 = v27;
        } else {
            v29 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
            v30 = *(uint32_u *)(v25 + 4);
            if (v30 != 0) {
                memcpy(v29, *(uint64_u *)(v25 + 8), (uint64_t)v30 << 3);
            }
            v31 = v25 + 8;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(ptr_u *)v31 = v29;
            *(uint32_u *)v25 = v26;
            v28 = v26;
        }
        v33 = v25 + 4;
        v34 = *(uint32_u *)v33;
        if (__builtin_expect(!!(v34 == v28), 0)) {
            sub_140fdaec0(v25, (v28 > 1 ? v28 >> 1 : 1) + v28);
            v35 = *(uint32_u *)v33;
        } else {
            v35 = v34;
        }
        v36 = *(ptr_u *)(v25 + 8);
        *(uint32_u *)v33 = v35 + 1;
        *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = a2;
        sub_144fefc00(v25 + 16, &local_4c);
        sub_144fefc30(&local_4c);
        return v2;
    }
    return 0;
}

int8_t sub_1451b87c0(struct s_1451b87c0_0 *a1, struct s_1451b87c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    bool v5;

    v1 = a2->f0xc_32;
    v2 = a2->f0x10_32;
    if (a2->f0x18_64 != 0 && a1->f0x40_8 != 0) {
        v3 = 244;
        v4 = 248;
    } else {
        v3 = 228;
        v4 = 232;
    }
    v5 = sub_1402efc20(*(uint32_u *)((void *)a1 + v3), *(uint64_u *)((void *)a1 + v4), v1, v2) != 0;
    return v5;
}

int8_t sub_1451b8810(struct s_1451b8810_0 *a1, struct s_1451b8810_1 *a2)
{
    uint64_t v1, v5, v11;
    void *v2, *v4, *v7, *v10;
    uint32_t v3, v8, v9;
    uint8_t v6;
    struct s_1451b8810_32 *v12;

    if (__builtin_expect(!!(a2->f0x18_64 != 0), 0)) {
        if (a1->f0x40_8 != 0) {
            v1 = 944;
        } else {
            v1 = 928;
        }
    } else {
        v1 = 928;
    }
    v2 = (void *)a1 + v1;
    v3 = *(uint32_u *)(v2 + 4);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = 0;
        v6 = 1;
        for (;;) {
            v7 = v4 + v5 * 24;
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 != 0) {
                v9 = a2->f0xc_32;
                v10 = *(ptr_u *)(v7 + 8);
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(v10 + (v11 << 3));
                    if (v12->f0xc_32 == v9 && v12->f0x10_32 == a2->f0x10_32) {
                        return v6 & 1;
                    }
                    v11 = v11 + 1;
                    if (v8 == v11) break;
                }
            }
            v5 = v5 + 1;
            v6 = v5 < v3;
            if (v5 == v3) {
                return v6 & 1;
            }
        }
    }
    return 0 & 1;
}
