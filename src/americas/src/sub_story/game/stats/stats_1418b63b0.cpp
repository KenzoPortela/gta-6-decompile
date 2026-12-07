#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/network/network_1411968f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/task/ai_14136b2b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/control/control_141a22b10.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/peds/peds_142d597c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dda0f0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142defca0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797170.h"
#include "americas/src/sub_story/game/stats/stats_1457d60f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d6110.h"
#include "americas/src/sub_story/game/stats/stats_1457d6140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_1418b63b0(void)
{
    struct s_1418b63b0_32 *v1;
    uint32_t v2, v3, v5, v7, v16, v27, v30, v31;
    void *v4, *v6, *v10, *v18, *v25, *v26, *v32, *v35, *v36, *v39;
    uint16_t v8, v17, v24, v38;
    uint64_t v9, v11, v12, v19, v22, v23, v28, v34, v40, v41;
    struct s_1418b63b0_33 *v13;
    struct s_1418b63b0_34 *v14;
    struct s_1418b6d70_0 *v15;
    struct s_1418b63b0_35 *v20;
    int32_t v21, v33;
    struct s_1418b63b0_36 *v29;
    struct s_1418b63b0_37 *v37;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab1d0));
    v2 = v1->f0xc_32;
    v3 = 0;
    while (v3 != v2) {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((*(uint8_t *)sub_144da2350(((char *)(v6)) + 408) & 1) == 0) goto continue_b3;
        v7 = *(uint32_u *)(((char *)(v6)) + 316);
        v8 = *(uint16_u *)&g_14ab769b0;
        v9 = *(uint64_u *)(((char *)(v6)) + 8) & 0xfffffffffffffff0;
        if (v8 != 0) {
            v10 = *(ptr_u *)&g_14ab769a8;
            v11 = (uint32_t)v8 << 3;
            local_48 = (uint64_t)v10;
            v12 = 0;
            for (;;) {
                v13 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                local_50 = v12;
                if (__builtin_expect(!!(v13->f0x184_32 != v7), 0)) {
                    v14 = (struct s_1418b63b0_34 *)sub_1406e5ea0(((void *)(v13->f0xf0_64)), v13->f0xf8_16, ((void *)(v9)), 0);
                    if (v14 != NULL && (v14->f0x18_8 & 1) != 0) {
                        sub_1418b7030(v13, ((struct s_1400016d0_33 *)(v9)));
                        if (*(uint64_u *)&g_14ab56e38 != v9) break;
                        sub_1457d60f0(0);
                        break;
                    }
                }
                v12 = v12 + 8;
                if (v11 == v12) break;
            }
        }
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v15 = (struct s_1418b6d70_0 *)sub_144efb2c0(v7);
            if (v15 == NULL) goto continue_b3;
            sub_1457d6140(v15);
            sub_1418b6d70(v15, ((struct s_1400016d0_33 *)(v9)));
            if (*(uint64_u *)&g_14ab56e38 == v9) {
                sub_1457d60f0(v15);
            }
        }
        sub_1457d6110(v6);
    continue_b3:
        v16 = v3 + 1;
        v3 = v16;
    }
    v17 = *(uint16_u *)&g_14ab769b0;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = *(ptr_u *)&g_14ab769a8;
        v19 = (uint64_t)v17 + 1;
        for (;;) {
            v20 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3) - 16)));
            if ((uint8_t)sub_1413cd950(((void *)(v20->f0xf0_64)), v20->f0xf8_16, 0) == 0) {
                sub_14167f3f0(v20);
                v18 = *(ptr_u *)&g_14ab769a8;
            }
            v19 = v19 - 1;
            if (v19 < 2) break;
        }
    }
    v21 = *(uint32_u *)&g_14ab76970;
    if (v21 != 0) {
        v22 = (int64_t)v21 << 3;
        v23 = 0;
        do {
            sub_1418b66c0(((struct s_1418b66c0_0 *)(*(uint64_u *)(g_14ab767f0 + v23))));
            v23 = v23 + 8;
        } while (v22 != v23);
    }
    v24 = *(uint16_u *)&g_14ab76cc8;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = *(ptr_u *)&g_14ab76cc0;
        v26 = ((char *)(v25)) + ((uint64_t)v24 << 2);
        for (;;) {
            v27 = *(uint32_u *)v25;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 != 0x1ffff) {
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v29 != NULL), 1)) {
                    v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                    if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                        v31 = v29->f0x30_32;
                        if ((v30 & v31) == v31) {
                            v32 = (void *)v29->f0x0_64;
                            if (v32 != NULL) {
                                v33 = *(uint32_u *)&g_14ab76970;
                                if (v33 != 0) {
                                    v34 = ((int64_t)v33 << 3) + (uint64_t)g_14ab767f0;
                                    v35 = ((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32;
                                    v36 = (void *)g_14ab767f0;
                                    do {
                                        v37 = ((struct s_1401139d0_33 *)(*(ptr_u *)v36));
                                        v38 = v37->f0xe8_16;
                                        if (v38 == 0) goto continue_b42;
                                        v39 = (void *)v37->f0xe0_64;
                                        v40 = (uint32_t)v38 << 3;
                                        v41 = 0;
                                        do {
                                            sub_1418b6a10(((struct class_14637c510 *)(*(uint64_u *)(((char *)(v39)) + v41))), ((struct s_1418b6a10_1 *)(v35)));
                                            v41 = v41 + 8;
                                        } while (v40 != v41);
                                    continue_b42:
                                        v36 = ((char *)(v36)) + 8;
                                    } while ((uint64_t)v36 != v34);
                                }
                            }
                        }
                    }
                }
            }
            v25 = ((char *)(v25)) + 4;
            if (v25 == v26) break;
        }
    }
    *(uint16_u *)&g_14ab76cc8 = 0;
    if (*(int32_u *)&g_14ab76970 < 1) {
        sub_1418b6790();
    } else {
        sub_1418b67e0();
    }
    *(uint32_u *)&g_14ab76bbc = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1418b66c0(struct s_1418b66c0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_1418b66c0_32 *v5;
    uint32_t v6, v8, v9, v10;
    struct s_1418b66c0_33 *v7;
    void *v11;

    v1 = a1->f0xf8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)(a1->f0xf0_64 + v4)));
        v6 = v5->f0x10_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                    v2 = v2 + 1;
                    if (v2 >= v3) break;
                    continue;
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        v9 = a1->f0xf8_32;
        *(uint64_u *)(a1->f0xf0_64 + v4) = 0;
        v10 = v9 - 1;
        v11 = (void *)a1->f0xf0_64;
        a1->f0xf8_16 = v10;
        *(uint64_u *)(((char *)(v11)) + v4) = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3));
        if ((uint16_t)v10 <= (uint16_t)v2) break;
        v3 = v10;
    }
    return;
}

void sub_1418b6790(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab769e8 == 1), 0)) {
        *(uint8_t *)&g_14ab769e8 = 0;
        sub_1418b6940(((struct s_1409a1c30_44 *)(&g_147c36288)), ((struct s_1418b6940_1 *)(&g_14ab769f0)));
        sub_1418b6940(((struct s_1409a1c30_44 *)(&g_147c362a8)), ((struct s_1418b6940_1 *)(&g_14ab76a18))); return;
    }
    return;
}

void sub_1418b67e0(void)
{
    uint64_t v1, v3;
    struct s_1418b67e0_32 *v2;
    struct s_1418b67e0_33 *v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab769e8 != 0), 1)) {
        return;
    }
    *(uint8_t *)&g_14ab769e8 = 1;
    *(uint128_t *)&g_14ab769f0 = 0;
    sub_1418b6930(&g_14ab769f8);
    *(ptr_u *)&g_14ab769f0 = (void *)&g_14ab767f0;
    v1 = atomic_cas64((uint64_t)&g_14ab76a10, 0, (uint64_t)&g_147c36288);
    if (-v1 == 0) {
        v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_147c36290));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->f0x10_64 = (uint64_t)&g_14ab769f0;
            *(ptr_u *)&g_147c36290 = (void *)&g_14ab769f0;
            *(ptr_u *)&g_14ab76a08 = v2;
            if (*(uint64_u *)&g_147c36288 != 0) goto L_1418b6861;
        } else {
            *(ptr_u *)&g_147c36290 = (void *)&g_14ab769f0;
        }
        *(ptr_u *)&g_147c36288 = (void *)&g_14ab769f0;
    L_1418b6861:
        *(uint64_u *)&g_147c36298 = *(uint64_u *)&g_147c36298 + 1;
    }
    *(uint64_u *)&g_14ab76a20 = 0;
    sub_1418b6930(&g_14ab76a20);
    *(ptr_u *)&g_14ab76a18 = (void *)&g_14ab767f0;
    v3 = atomic_cas64((uint64_t)&g_14ab76a38, 0, (uint64_t)&g_147c362a8);
    if (-v3 != 0) {
        return;
    }
    v4 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_147c362b0));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->f0x10_64 = (uint64_t)&g_14ab76a18;
        *(ptr_u *)&g_147c362b0 = (void *)&g_14ab76a18;
        *(ptr_u *)&g_14ab76a30 = v4;
        if (*(uint64_u *)&g_147c362a8 != 0) {
            *(uint64_u *)&g_147c362b8 = *(uint64_u *)&g_147c362b8 + 1;
            return;
        }
    } else {
        *(ptr_u *)&g_147c362b0 = (void *)&g_14ab76a18;
    }
    *(ptr_u *)&g_147c362a8 = (void *)&g_14ab76a18;
    *(uint64_u *)&g_147c362b8 = *(uint64_u *)&g_147c362b8 + 1;
    return;
}

void sub_1418b6930(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142e02610;
    return;
}

void sub_1418b6940(struct s_1418b6940_0 *a1, struct s_1418b6940_1 *a2)
{
    struct s_1418b6940_0 *v1;
    bool v2;
    struct s_1421c2490_0 *v3;
    struct s_1418b6940_32 *v4, *v8;
    struct s_1418b6940_33 *v5, *v6;
    struct s_1418b6940_34 *v7;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1418b6940_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) != (uint64_t)a1) {
        return;
    }
    v3 = (struct s_1421c2490_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1421c2490(v3, &local_18);
    }
    v4 = (struct s_1418b6940_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v4 != a2), 0)) {
        v5 = (struct s_1418b6940_33 *)a1->f0x8_64;
        if ((void *)v5 == a2) {
            a1->f0x8_64 = v5->f0x18_64;
            a2->f0x18_64 = 0;
            v6 = (struct s_1418b6940_33 *)a1->f0x8_64;
            if (v6 != NULL) {
                v6->f0x10_64 = 0;
            }
        } else {
            v7 = (struct s_1418b6940_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v7;
            v7->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    } else {
        a1->f0x0_64 = v4->f0x10_64;
        a2->f0x10_64 = 0;
        v8 = (struct s_1418b6940_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v8->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}

void sub_1418b6a10(struct s_1418b6a10_0 *a1, struct s_1418b6a10_1 *a2)
{
    struct s_142de19f0_2 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v20, v21;
    float v11, v12, v14, v15;
    bool v13, v27;
    struct s_1418b6a10_32 *v16;
    uint32_t v17, v28, v33, v36, v37, v41;
    void *v18, *v30, *v31, *v32, *v35;
    uint64_t v19, v23, v24, v25, v26, v29, v34, v38;
    struct s_1418b6a10_33 *v22;
    uint8_t v39;
    struct s_1418b6a10_34 *v40;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[8];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_142de19f0_2 *)VCALL(a1, 71)(a1);
    if (v1 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    sub_142de19f0(a1, local_a8, v1);
    sub_142de1a80(a1, local_78);
    v11 = *(float_u *)local_78;
    v12 = *(float_u *)&local_78[4];
    v13 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v13) {
        if (v12 == 1.0f) goto L_b6;
    }
    v14 = *(float_u *)&local_a8[8];
    v15 = *(float_u *)&local_a8[24] - v14;
    *(float_u *)&local_a8[8] = f32_fma(v15, v11, v14);
    *(float_u *)&local_a8[24] = f32_fma(v15, v12, v14);
L_b6:
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)&local_a8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_a8, v10)) & 7) != 0) {
        return;
    }
    v16 = (struct s_1418b6a10_32 *)sub_142ddfa70(a1);
    if (v16 != NULL) {
        v17 = v16->f0x14_32;
        if (v17 != 0) {
            v18 = (void *)v16->f0x18_64;
            v19 = ((uint64_t)v17 << 5) + (uint64_t)v18;
            do {
                v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)v18), *(uint128_u *)(((char *)(v18)) + 16)), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f) {
                    return;
                }
                v18 = ((char *)(v18)) + 32;
            } while ((uint64_t)v18 != v19);
        }
    }
    if ((uint8_t)sub_142de1bf0(a1->f0x11c_32, ((void *)(a1->f0x120_64)), a2) != 0) {
        return;
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34278));
    v23 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0xfffffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0xffffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (__builtin_expect(!!(v23 == v26), 0)) {
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v31);
            }
            sub_142dddda0(((struct s_1400fd960_32 *)(v31)), a2);
            if (a2->f0x30_8 == 4) {
                a2->f0x100_8 = a2->f0x100_8 | 1;
                v32 = ((char *)(v31)) + 24;
                *(uint8_t *)v32 = *(uint8_t *)v32 | 2;
            }
            v33 = a1->f0x11c_32;
            if (__builtin_expect(!!(v33 != a1->f0x118_32), 0)) {
                v34 = v33;
                v35 = (void *)a1->f0x120_64;
            } else {
                v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
                v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
                v37 = a1->f0x11c_32;
                if (v37 != 0) {
                    memcpy(v35, ((void *)(a1->f0x120_64)), (uint64_t)v37 << 3);
                }
                v38 = a1->f0x120_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                a1->f0x120_64 = (uint64_t)v35;
                a1->f0x118_32 = v36;
                v34 = a1->f0x11c_32;
            }
            a1->f0x11c_32 = v34 + 1;
            *(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = v31;
            v39 = a2->f0x30_8;
            v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
            v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
            local_ac = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_58 = &local_ac;
            *(ptr_u *)&local_58[8] = (void *)sub_142de1c70;
            *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
            return;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}

void sub_1418b6d70(struct s_1418b6d70_0 *a1, struct s_1418b6d70_1 *a2)
{
    uint64_t v1, v6, v7, v9;
    void *v2, *v5, *v8;
    struct class_1462b03e0 *v3;
    uint16_t v4;
    uint8_t local_e8[192];

    if (a2 != NULL) {
        if ((uint8_t)sub_1414087e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 0) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1414087e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 5) != 0), 0)) {
            sub_142defca0(a1, a2, 5);
            sub_1419ceba0(a1, a2, 11, 0);
        } else {
            v1 = sub_144f3aef0(a2->f0x9c_32);
            if (v1 != 0) {
                v2 = (void *)(v1 + 1232);
                sub_141a5ce40(((struct s_141a5ce40_0 *)(v2)), 109);
                sub_141a5ce40(((struct s_141a5ce40_0 *)(v2)), 110);
            }
        }
        sub_1419ceba0(a1, a2, 0, 0);
    }
    if (!(a1->f0x3a8_f32 >= a1->f0x3b0_f32)) {
        a1->f0x3bc_8 = 0;
    }
    sub_1418b6f40(((void *)(a1->f0x10_64)), a1->f0x18_16, 1, 0);
    if ((a1->f0x21c_8 & 1) == 0) {
        sub_1457d6270(a1);
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146382050 *)((struct class_146382050 *)local_e8))->ctor(a2, a1->f0x184_32);
    v3->vt->vf1(v3, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    v4 = a1->f0x18_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x10_64;
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v8 != NULL) {
                VCALL(v8, 69)(v8, a2);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    if (__builtin_expect(!!(a1->f0x18c_32 != 3), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411968f0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 0) == 0), 1)) {
        v9 = 2;
    } else {
        v9 = ((uint64_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_14136b2b0)(a1, 2)   << 1) + 4;
    }
    sub_141d6e4c0(a1, v9);
    return;
}

void sub_1418b6f40(void *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    struct s_1418b6f40_32 *v4;
    struct s_1418b6f40_33 *v5;
    uint32_t v6;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v2 = 0;
        for (;;) {
            sub_140ae3280(((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(a1)) + v2))), a3);
            v2 = v2 + 8;
            if (v1 == v2) {
                return;
            }
        }
    }
    v3 = 0;
    do {
        v4 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(a1)) + v3)));
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 5)   == 0), 0)) {
            v5 = (struct s_1418b6f40_33 *)VCALL(v4, 71)(v4);
            if (v5 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 4)   == 0) goto continue_b9;
            }
            if ((~v5->f0xa4_32 & 0x7ffe) == 0) goto continue_b9;
            v6 = v5->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) goto continue_b9;
        } else if ((*(uint8_t *)VCALL(&v4->f0xf0_64, 1)(((char *)((void *)v4)) + 240)   & 8) == 0) goto continue_b9;
        sub_140ae3280(v4, a3);
    continue_b9:
        v3 = v3 + 8;
    } while (v1 != v3);
    return;
}

void sub_1418b7030(struct s_1418b7030_0 *a1, struct s_1418b7030_1 *a2)
{
    uint32_t v1, v3, v5, v8, v17, v22, v26, v28;
    struct s_1457970f0_0 *v2;
    uint64_t v4, v13, v14, v18, v31, v32;
    void *v6, *v15, *v20, *v30, *v33;
    uint128_t v7, v9, v24;
    struct s_1418b7030_34 *v10;
    struct s_1418b7030_35 *v11;
    int32_t v12, v16;
    uint16_t v19, v21, v29;
    struct s_1418b7030_37 *v23;
    struct class_1462b03e0 *v25;
    struct s_1418b7030_36 *v27;
    uint32_t local_11c;
    uint8_t local_118[188];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_118 = 2049;
        sub_145d10860(a1, a2, local_118);
        if ((uint8_t)sub_140083270(a1->f0x18c_32) != 0) {
            v1 = a2->f0x9c_32;
            v2 = (struct s_1457970f0_0 *)sub_141680e70(v1);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_1457970f0(v2);
                sub_145797170(v2);
                v3 = a2->f0x9c_32;
            } else {
                v3 = v1;
            }
            v4 = sub_144f3aef0(v3);
            if (v4 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                v6 = (void *)(v4 + 1232);
                v7 = sub_145d10590(a1, 1, 1, 1);
                sub_1414a6cf0(v6, 109, v5, 0, f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v7)));
                v8 = (uint32_t)sub_1401b0db0(a1, 2);
                if (v8 == 0) {
                    v9 = 0;
                } else {
                    v10 = (struct s_1418b7030_34 *)((void * (*)(FD_ANYARGS))sub_1451e6790)(a2->f0x9c_32, 2);
                    if (v10 == NULL) {
                        v9 = 0;
                    } else {
                        v11 = (struct s_1418b7030_35 *)v10->f0x10_64;
                        if (v11 == NULL) {
                            v9 = 0;
                        } else {
                            v12 = v11->f0x370_32;
                            if (v12 < 1) {
                                v9 = 0;
                            } else {
                                v13 = (int64_t)v12 * 88;
                                v14 = 0;
                                v9 = 0;
                                do {
                                    v15 = ((char *)((void *)v11)) + v14;
                                    if (*(uint32_u *)(((char *)(v15)) + 48) >= v8) {
                                        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + *(float_u *)(((char *)(v15)) + 52)), 0, 32);
                                    }
                                    v14 = v14 + 88;
                                } while (v13 != v14);
                            }
                        }
                    }
                }
                v16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v9));
                v17 = (uint32_t)sub_14068e110(v6, 110) + v16;
                sub_1414a6cf0(v6, 110, v5, 0, v17);
            }
        }
        v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_1406e5e60(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 1, 0) != 0), 0)) {
            sub_1419ceba0(a1, a2, 5, 0);
            if ((a1->f0x217_8 & 2) == 0) {
                if ((uint8_t)sub_1452e9060(95) != 0) {
                    v20 = (void *)a1->f0xf0_64;
                    v19 = a1->f0xf8_16;
                    if ((uint8_t)sub_1413cd950(v20, v19, 29) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v21 = v19;
                        } else {
                            sub_1455db994();
                            v20 = (void *)a1->f0xf0_64;
                            v21 = a1->f0xf8_16;
                        }
                        if ((uint8_t)sub_141a22b10(v20, v21, 0x800008) != 0 && a1->f0x18c_32 == 2) {
                            local_11c = 0xa5e35766;
                            if ((uint8_t)sub_142d597c0(a2, 0, &local_11c, v18) != 0) {
                                sub_1419ceba0(a1, a2, 29, 0);
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_145d10310(((void *)(a1->f0xf0_64)), a1->f0xf8_16) != 0) {
                v22 = a1->f0x18c_32;
                if ((((v22 & 0xfffffffe) == 4) | ((uint8_t)sub_140083270(v22) ^ 1)) == 0) {
                    sub_141d6e4c0(a1, 3);
                }
                if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                    v23 = (struct s_1418b7030_37 *)sub_14099e5d0(a1->f0x184_32);
                    if (v23 != NULL && v23->f0x217_8 == 1) {
                        v24 = sub_142dda0f0(((struct s_140959d90_33 *)(a1->f0x228_64)), a1->f0x294_32);
                        if (as_f32((uint32_t)v24) >= 0.0f) {
                            sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 936)), v24);
                        }
                    }
                }
            }
        }
        v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v26 = a1->f0x184_32;
        ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        *(uint128_u *)&local_118[164] = 0;
        *(uint32_u *)&local_118[16] = 352;
        *(ptr_u *)local_118 = (void *)&g_146382930;
        *(uint32_u *)&local_118[184] = 0x1ffff;
        v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_118[184] = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    } else {
        v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v26 = a1->f0x184_32;
        ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
        *(uint128_u *)&local_118[164] = 0;
        *(uint32_u *)&local_118[16] = 352;
        *(ptr_u *)local_118 = (void *)&g_146382930;
        *(uint32_u *)&local_118[184] = 0x1ffff;
    }
    *(uint32_u *)&local_118[160] = v26;
    *(uint8_t *)&local_118[32] = *(uint8_t *)&local_118[32] | 8;
    v25->vt->vf1(v25, local_118, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    v29 = a1->f0x18_16;
    if (v29 == 0) {
        return;
    }
    v30 = (void *)a1->f0x10_64;
    v31 = (uint32_t)v29 << 3;
    v32 = 0;
    do {
        v33 = *(ptr_u *)(((char *)(v30)) + v32);
        if (v33 != NULL) {
            VCALL(v33, 70)(v33, a2);
        }
        v32 = v32 + 8;
    } while (v31 != v32);
    return;
}
