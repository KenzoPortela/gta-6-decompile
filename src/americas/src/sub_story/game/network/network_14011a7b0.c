#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a0f0.h"
#include "americas/src/sub_story/game/network/network_14011a710.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/network/network_144f8dc40.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_145347860.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14011a7b0(struct s_14011a7b0_0 *a1, struct s_14011a7b0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    sub_14011a9e0(a1, a2);
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    if ((void *)a1 != a2) {
        v1 = a1->f0x30_16;
        v2 = a2->f0x30_16;
        if (v1 == v2 || a1->f0x32_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0x28_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x30_16;
                v4 = a2->f0x30_16;
            }
        }
        if (v3 == v4) {
            v6 = a1->f0x28_64;
        } else {
            a1->f0x30_16 = v4;
            a1->f0x32_16 = v4;
            if (v4 == 0) {
                a1->f0x28_64 = 0;
                goto L_b9;
            }
            v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
            a1->f0x28_64 = v6;
            v4 = a1->f0x30_16;
        }
        if (v4 != 0) {
            v7 = (void *)a2->f0x28_64;
            v8 = (uint32_t)v4 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(v6 + v9) = *(uint32_u *)(v7 + v9);
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
L_b9:
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_8 = a2->f0x44_8;
    a1->f0x45_8 = a2->f0x45_8;
    a1->f0x48_32 = a2->f0x48_32;
    return;
}

void sub_14011a8a0(struct s_14011a8a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v9, v15;
    struct s_14011a080_0 *v3, *v5;
    uint32_t v4;
    void *v6, *v8, *v10, *v11, *v12, *v13, *v14;
    uint8_t local_60[32];

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 5);
    sub_144fc9930(local_60, 0);
    v3 = (struct s_14011a080_0 *)sub_144d9c140(8, v2);
    sub_144fd9d80(*(uint64_u *)local_60);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (struct s_14011a080_0 *)a1->f0x8_64;
        v6 = (void *)v3 + 24;
        v7 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        *(ptr_u *)&local_60[16] = (void *)v3 + 4;
        v8 = (void *)v5 + 24;
        *(ptr_u *)&local_60[8] = (void *)v5 + v7;
        *(ptr_u *)&local_60[24] = (void *)v5 + 4;
        v9 = 0;
        do {
            if ((uint64_t)v3 + v9 != 0) {
                v10 = v8 + v9;
                v11 = (void *)(*(uint64_u *)&local_60[16] + v9);
                v12 = (void *)(*(uint64_u *)&local_60[24] + v9);
                v13 = v6 + v9;
                *(uint32_u *)(v13 - 24) = *(uint32_u *)(v10 - 24);
                sub_1454b5ec0(v11, v12);
                *(uint64_u *)(v13 - 16) = *(uint64_u *)(v10 - 16);
                *(uint64_u *)(v13 - 8) = *(uint64_u *)(v10 - 8);
                *(uint8_t *)(v13 + 8) = *(uint8_t *)(v10 + 8);
                *(uint64_u *)v13 = *(uint64_u *)v10;
            }
            v9 = v9 + 40;
        } while (v7 != v9);
        v14 = *(ptr_u *)&local_60[8];
        for (;;) {
            sub_14011a080(v5);
            sub_144fefc30((void *)v5 + 4);
            v5 = (void *)v5 + 40;
            if (v5 == v14) break;
        }
    }
    v15 = a1->f0x8_64;
    sub_144fc9930(local_60, 0);
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(*(uint64_u *)local_60);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}

struct s_14011a9e0_0 *sub_14011a9e0(struct s_14011a9e0_0 *a1, struct s_14011ad70_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 464;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 464;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    sub_14011ad70(a1, a2);
    return a1;
}

void sub_14011ab90(struct s_14011ab90_0 *a1)
{
    struct s_14011ab90_32 *v1;
    uint64_t v2, v4, v6, v7, v13, v15, v17, v18;
    uint16_t v3, v14;
    void *v5, *v16;
    uint32_t v8, v9, v19, v20;
    bool v10, v21;
    int32_t v11, v12, v22, v23;
    uint8_t local_58[32];
    uint8_t local_2c;

    *(uint128_u *)&a1->f0x8_64 = 0;
    if (a1->f0x1c_32 == -99) {
        return;
    }
    local_2c = 0;
    sub_140cad320(local_58);
    sub_145347860(local_58, &local_2c, 12);
    sub_14011ad00(local_58, "%02d", a1->f0x1c_32);
    v1 = *(ptr_u *)sub_14003b530(&g_14a92e700, a1->f0x0_32);
    if (v1 != NULL) {
        v2 = sub_144fc21d0(sub_1452d5b70(*(uint64_u *)local_58, *(uint32_u *)&local_58[28]), 0);
        v3 = v1->f0x28_16;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)v1->f0x20_64;
            v6 = (uint32_t)v3 - 1;
            v7 = 0;
            for (;;) {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = *(uint32_u *)(v5 + ((uint64_t)v8 << 2));
                if (v9 == (uint32_t)v2) break;
                v10 = v9 < (uint32_t)v2;
                v11 = v10 ? (uint32_t)v6 : v8 - 1;
                v12 = v10 ? v8 + 1 : (uint32_t)v7;
                if (v12 > v11) {
                    v4 = 0;
                    goto L_b8;
                }
                v6 = (uint32_t)v11;
                v7 = (uint32_t)v12;
            }
            v4 = *(uint64_u *)(v1->f0x30_64 + ((uint64_t)v8 << 3));
        }
    L_b8:
        a1->f0x8_64 = v4;
        sub_144f8dc40(local_58, "_alpha", 6);
        v13 = sub_144fc21d0(sub_1452d5b70(*(uint64_u *)local_58, *(uint32_u *)&local_58[28]), 0);
        v14 = v1->f0x28_16;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v16 = (void *)v1->f0x20_64;
            v17 = (uint32_t)v14 - 1;
            v18 = 0;
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = *(uint32_u *)(v16 + ((uint64_t)v19 << 2));
                if (v20 == (uint32_t)v13) break;
                v21 = v20 < (uint32_t)v13;
                v22 = v21 ? (uint32_t)v17 : v19 - 1;
                v23 = v21 ? v19 + 1 : (uint32_t)v18;
                if (v23 > v22) {
                    v15 = 0;
                    goto L_b14;
                }
                v17 = (uint32_t)v22;
                v18 = (uint32_t)v23;
            }
            v15 = *(uint64_u *)(v1->f0x30_64 + ((uint64_t)v19 << 3));
        }
    L_b14:
        a1->f0x10_64 = v15;
    }
    a1->f0x20_8 = 1;
    sub_1451c4210(local_58);
    return;
}

void sub_14011ad00(struct s_144f8dc50_0 *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    sub_14011ad30(a1, a2, shadow_2);
    return;
}

void sub_14011ad30(struct s_144f8dc50_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_418[1032];

    v1 = sub_144e4cc60(local_418, 1024, a2, a3);
    sub_144f8dc40(a1, local_418, (uint32_t)v1);
    return;
}

void sub_14011ad70(struct s_14011ad70_0 *a1, struct s_14011ad70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v15, v21, v22, v23, v24, v25, v29, v31, v32;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v17, v26, v33;
    void *v12, *v16, *v18, *v19, *v20, *v27, *v34;
    uint128_t v28, v30;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = (uint64_t)v1 * 464;
            v12 = (void *)a1->f0x8_64;
        } else {
            v13 = a1->f0x8_64;
            sub_144fc9930(&local_40, 0);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            sub_144fd9d80(local_40);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v11 = (uint64_t)v4 * 464;
            sub_144fc9930(&local_40, 0);
            v12 = (void *)sub_144d9c140(16, v11);
            sub_144fd9d80(local_40);
            a1->f0x8_64 = (uint64_t)v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 + (uint64_t)v12;
        do {
            *(uint64_u *)v12 = 0x8080808080808080;
            *(uint64_u *)(v12 + 8) = 0x8080808080808080;
            v12 = v12 + 464;
        } while ((uint64_t)v12 != v14);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v15 = 0;
    } else {
        v16 = (void *)a2->f0x8_64;
        do {
            v17 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v16 + v17))) goto continue_b14;
                v18 = (void *)a1->f0x8_64;
                v19 = v16 + (v17 * 9 + v17 * 18 + v17);
                v20 = v19 + 16;
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (v25 >> 7) & v22;
                v27 = v18 + v26 * 464;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 == 0) {
                    for (;;) {
                        v26 = ((uint32_t)v26 + 1) & v22;
                        v27 = v18 + v26 * 464;
                        v30 = *(uint128_t *)v27;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) {
                            v32 = v31;
                            break;
                        }
                    }
                } else {
                    v32 = v29;
                }
                v33 = ctz32(v32);
                *(uint8_t *)(v27 + v33) = (uint8_t)v25 & 0x7f;
                v34 = v27 + (v33 * 9 + v33 * 18 + v33);
                *(uint32_u *)(v34 + 16) = *(uint32_u *)v20;
                *(uint64_u *)(v34 + 20) = *(uint64_u *)(v19 + 20);
                *(uint32_u *)(v34 + 28) = *(uint32_u *)(v19 + 28);
                *(uint64_u *)(v34 + 32) = *(uint64_u *)(v19 + 32);
                *(uint32_u *)(v34 + 40) = *(uint32_u *)(v19 + 40);
                v3 = v3 - 1;
            continue_b14:
                v17 = v17 + 1;
            } while (v17 != 16);
            v16 = v16 + 464;
        } while (v3 != 0);
        v15 = a2->f0x4_32;
    }
    a1->f0x4_32 = v15;
    return;
}

void *sub_14011b010(struct s_14011b010_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v8;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14011a8a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 == NULL) {
        return v4;
    }
    v5 = *(uint32_u *)a2;
    *(uint64_u *)v4 = 0xfffffff003fffff;
    v6 = v4 + 8;
    *(uint128_u *)v6 = 0;
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        if (*(uint64_u *)v6 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v8;
            }
            sub_140324ef0(*(uint64_u *)v9, v6);
        }
    } else {
        *(uint64_u *)v6 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v8;
    if (v10 != NULL) {
        v11 = v4 + 16;
        if (*(uint64_u *)v11 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)v8;
            }
            sub_140324ef0(*(uint64_u *)v10, v11);
        }
    }
    *(uint32_u *)(v4 + 24) = 0;
    *(uint32_u *)(v4 + 28) = v5;
    *(uint8_t *)(v4 + 32) = 0;
    *(uint128_u *)v6 = 0;
    return v4;
}
