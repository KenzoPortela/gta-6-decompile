#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/physics/physics_1413bd000.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/system/system_1416f6230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c30.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/vfx/vfx_1420760b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7cc0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1457bc810.h"

void sub_142c16750(struct s_142c16750_0 *a1, void *a2, float a3, float a4)
{
    uint32_t v1, v2, v4, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v14;
    struct s_142c16750_32 *v8;
    uint8_t v10;
    struct s_142c169c0_0 *v12;
    int64_t v18, v20, v22, v23, v24;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint8_t local_e0[104];

    v1 = *(uint32_u *)&g_147c22a00;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c22a00, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229ac;
            if (v4 == 0) {
                sub_140465670(&g_147c22a00);
                return;
            }
            v5 = *(ptr_u *)&g_147c229b0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x25_8;
                        if (v10 != 0) {
                            a1->f0x25_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229ac = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                } else {
                    local_f8 = *(uint128_u *)a2;
                    sub_140644b10(local_e8, v8->f0xc_32);
                    v12 = (struct s_142c169c0_0 *)sub_144f61f30(v8->f0x10_32);
                    *(uint128_u *)&local_e0[80] = 0;
                    v13 = v8->f0x8_32;
                    *(uint64_u *)&local_e0[96] = 0;
                    sub_142c169c0(v12, v13, local_e0, &local_f8, v9, a3, a4);
                    sub_140644920(local_e8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229b0;
                v6 = *(uint32_u *)&g_147c229ac;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a00);
            return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_147c22a00, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147c22a10 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147c22a10;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_147c22a10;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147c22a10, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147c22a10;
        do {
            *(uint64_u *)local_e0 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_e0) {
                if ((uint8_t)sub_140006180(&g_147c22a10, 1, local_e0) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_147c22a10, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_e0 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void sub_142c169c0(struct s_142c169c0_0 *a1, uint32_t a2, struct s_142c169c0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v8, v9, v10, v11;
    v256_t v7;
    uint8_t local_138[48];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint32_t local_98;
    uint8_t local_78[40];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint128_u *)a4;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    *(uint64_u *)&local_78[16] = v4;
    *(uint128_t *)local_78 = v1;
    *(uint32_u *)&local_78[24] = v3;
    *(uint32_u *)&local_78[32] = v2;
    *(uint32_u *)&local_78[28] = 0;
    *(uint32_u *)&local_78[36] = 0;
    sub_144f61f00(&local_98);
    if (local_98 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v6 = *(uint64_u *)(*(uint64_u *)(v5 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v5 + 5532)) & 0xffffffffffffff;
            } else {
                v6 = 0;
            }
            v7 = *(v256_u *)local_78;
            *(uint64_u *)local_138 = v6;
            v8 = *(uint64_u *)&local_78[32];
            *(ptr_u *)local_40 = local_138;
            *(ptr_u *)&local_40[8] = &local_98;
            *(uint64_u *)&local_138[40] = v8;
            *(uint64_u *)&local_40[16] = 0x400000006;
            *(v256_u *)&local_138[8] = v7;
            v9 = a3->f0x50_64;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v10 = a3->f0x58_64;
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_f1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0, v1);
    }
    *(uint64_u *)&local_f1[65] = a3->f0x50_64;
    *(uint64_u *)&local_f1[73] = v10;
    *(uint64_u *)&local_f1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_78, 5, 0, local_100);
L_b13:
    v11 = a3->f0x60_64;
    if (v11 != 0) {
        ((fn_t)v11)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142c16bc0(uint64_t a1, void *a2)
{
    struct s_142c16bc0_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c16bc0_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x26_8 = v1->f0x26_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a18;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_147c22a18, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229bc;
            if (v6 != *(uint32_u *)&g_147c229b8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229c0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229bc;
                v11 = *(ptr_u *)&g_147c229c0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229bc;
                }
                *(ptr_u *)&g_147c229c0 = v8;
                *(uint32_u *)&g_147c229b8 = v9;
            }
            *(uint32_u *)&g_147c229bc = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a18);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = atomic_cas32((uint64_t)&g_147c22a18, v3, v3 + 0x10000);
        v14 = v3 == v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a28 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147c22a28;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_147c22a28;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147c22a28, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b21;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147c22a28;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a28, 1, &local_58) != 0) goto L_b21;
            }
            v22 = atomic_cas64((uint64_t)&g_147c22a28, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b21:
        v3 = v12;
    }
    return;
}

void sub_142c16e10(uint64_t a1)
{
    sub_140bece60(a1, 0); return;
}

void sub_142c16e20(uint64_t a1, void *a2)
{
    struct s_142c16e20_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c16e20_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x27_8 = v1->f0x27_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a30;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_147c22a30, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229cc;
            if (v6 != *(uint32_u *)&g_147c229c8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229d0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229cc;
                v11 = *(ptr_u *)&g_147c229d0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229cc;
                }
                *(ptr_u *)&g_147c229d0 = v8;
                *(uint32_u *)&g_147c229c8 = v9;
            }
            *(uint32_u *)&g_147c229cc = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a30);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = atomic_cas32((uint64_t)&g_147c22a30, v3, v3 + 0x10000);
        v14 = v3 == v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a40 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147c22a40;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_147c22a40;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147c22a40, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b21;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147c22a40;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a40, 1, &local_58) != 0) goto L_b21;
            }
            v22 = atomic_cas64((uint64_t)&g_147c22a40, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b21:
        v3 = v12;
    }
    return;
}

void sub_142c17070(uint64_t a1)
{
    sub_140bed0c0(a1, 0); return;
}

void sub_142c17080(struct s_142c17080_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v13, v14, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v15;
    struct s_142c17080_32 *v8;
    uint8_t v10;
    struct s_142c172c0_0 *v12;
    uint64_t v19, v21, v23, v24, v25;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_dc = a3;
    v1 = *(uint32_u *)&g_147c22a30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c22a30, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229cc;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                sub_140465670(&g_147c22a30);
                return;
            }
            v5 = *(ptr_u *)&g_147c229d0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x27_8;
                        if (v10 != 0) {
                            a1->f0x27_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229cc = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                } else {
                    local_d8 = *(uint128_u *)a2;
                    sub_140644b10(local_c8, v8->f0xc_32);
                    v12 = (struct s_142c172c0_0 *)sub_144f61f30(v8->f0x10_32);
                    v13 = local_dc;
                    v14 = v8->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_142c172c0(v12, v14, local_c0, &local_d8, v9, v13);
                    sub_140644920(local_c8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229d0;
                v6 = *(uint32_u *)&g_147c229cc;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a30);
            return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_147c22a30, v1, v1 + 0x10000);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_147c22a40 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_147c22a40;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = *(uint64_u *)&g_147c22a40;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_147c22a40, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_147c22a40;
        do {
            *(uint64_u *)local_c0 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c22a40, 1, local_c0) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_147c22a40, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_c0 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}

void sub_142c172c0(struct s_142c172c0_0 *a1, uint32_t a2, struct s_142c172c0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    v256_t v5;
    uint8_t local_128[40];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_68[32];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a6;
    v2 = a5;
    *(uint128_t *)local_68 = *(uint128_u *)a4;
    *(uint64_u *)&local_68[16] = v2;
    *(uint32_u *)&local_68[24] = v1;
    *(uint32_u *)&local_68[28] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            } else {
                v4 = 0;
            }
            v5 = *(v256_u *)local_68;
            *(uint64_u *)local_128 = v4;
            *(ptr_u *)local_40 = local_128;
            *(ptr_u *)&local_40[8] = &local_88;
            *(uint64_u *)&local_40[16] = 0x400000005;
            *(v256_u *)&local_128[8] = v5;
            v6 = a3->f0x50_64;
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v7 = a3->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v7;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_68, 4, 0, local_f0);
L_b13:
    v8 = a3->f0x60_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142c174a0(uint64_t a1, void *a2)
{
    struct s_142c174a0_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c174a0_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x28_8 = v1->f0x28_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a48;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_147c22a48, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229dc;
            if (v6 != *(uint32_u *)&g_147c229d8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229e0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229dc;
                v11 = *(ptr_u *)&g_147c229e0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229dc;
                }
                *(ptr_u *)&g_147c229e0 = v8;
                *(uint32_u *)&g_147c229d8 = v9;
            }
            *(uint32_u *)&g_147c229dc = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a48);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = atomic_cas32((uint64_t)&g_147c22a48, v3, v3 + 0x10000);
        v14 = v3 == v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a58 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147c22a58;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_147c22a58;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147c22a58, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b21;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147c22a58;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a58, 1, &local_58) != 0) goto L_b21;
            }
            v22 = atomic_cas64((uint64_t)&g_147c22a58, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b21:
        v3 = v12;
    }
    return;
}

void sub_142c176f0(uint64_t a1)
{
    struct s_142c176f0_32 *v1;
    uint32_t v2, v3, v6, v10, v13, v18, v20, v22;
    bool v4, v19, v24, v28;
    uint8_t v5;
    void *v7, *v11, *v12, *v14, *v16;
    struct s_142c176f0_33 *v8, *v15;
    struct s_142c176f0_34 *v9;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_142c176f0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a48;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_147c22a48, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x28_8;
            if (v5 != 0) {
                v1->f0x28_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229dc;
            if (v6 == 0) {
                sub_140465670(&g_147c22a48); return;
            }
            v7 = *(ptr_u *)&g_147c229e0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_142c176f0_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != 0) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229dc;
                        v11 = v7 + 8;
                        v12 = (void *)v8 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229e0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229dc = v10 - 1;
                        sub_14139b230(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229dc << 3) + *(uint64_u *)&g_147c229e0) {
                        sub_140465670(&g_147c22a48); return;
                    }
                }
            }
            v13 = v6;
            v14 = v7;
            do {
                v15 = *(ptr_u *)v7;
                if (v15->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v16 = v7 + 8;
                    memmove(v7, v16, v14 + ((uint64_t)v13 << 3) - (uint64_t)v16);
                    *(uint32_u *)&g_147c229dc = v13 - 1;
                    sub_14139b230((void *)v15 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                    v14 = *(ptr_u *)&g_147c229e0;
                    v13 = *(uint32_u *)&g_147c229dc;
                }
            } while ((uint64_t)v7 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            sub_140465670(&g_147c22a48); return;
        }
        v17 = v2;
        v18 = atomic_cas32((uint64_t)&g_147c22a48, v2, v2 + 0x10000);
        v19 = v2 == v18;
        if (v2 != v18) {
            v2 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_147c22a58 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_147c22a58;
            v22 = v20;
            for (;;) {
                if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                    pause();
                    v21 = *(uint64_u *)&g_147c22a58;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_147c22a58, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_147c22a58;
        do {
            local_50 = v26;
            for (; v26 <= 4294967295; v26 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a58, 1, &local_50) != 0) goto L_b18;
            }
            v27 = atomic_cas64((uint64_t)&g_147c22a58, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_50 != (uint64_t)v26);
    L_b18:
        v2 = v17;
    }
}

void sub_142c17950(uint64_t a1)
{
    sub_142c176f0(a1); return;
}

void sub_142c17960(struct s_142c17960_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v14, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v15;
    struct s_142c17960_32 *v8;
    uint8_t v10, v13;
    struct s_1416f6230_0 *v12;
    int64_t v19, v21, v23, v24, v25;
    uint8_t local_d9;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_d9 = a3;
    v1 = *(uint32_u *)&g_147c22a48;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c22a48, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229dc;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                sub_140465670(&g_147c22a48);
                return;
            }
            v5 = *(ptr_u *)&g_147c229e0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x28_8;
                        if (v10 != 0) {
                            a1->f0x28_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229dc = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                } else {
                    local_d8 = *(uint128_u *)a2;
                    sub_140644b10(local_c8, v8->f0xc_32);
                    v12 = (struct s_1416f6230_0 *)sub_144f61f30(v8->f0x10_32);
                    v13 = local_d9;
                    v14 = v8->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_1416f6230(v12, v14, local_c0, &local_d8, v9, v13);
                    sub_140644920(local_c8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229e0;
                v6 = *(uint32_u *)&g_147c229dc;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a48);
            return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_147c22a48, v1, v1 + 0x10000);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_147c22a58 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_147c22a58;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = *(uint64_u *)&g_147c22a58;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_147c22a58, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_147c22a58;
        do {
            *(uint64_u *)local_c0 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c22a58, 1, local_c0) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_147c22a58, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_c0 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}

void sub_142c17ba0(void)
{
    uint32_t v1, v8;
    void *v2, *v5, *v12, *v20, *v21;
    uint64_t v3, v4, v10, v11;
    struct s_142c17ba0_32 *v6;
    struct s_142c17ba0_33 *v7;
    struct s_142c17ba0_34 *v9;
    uint8_t v13, v14, v15, v16, v17, v18, v19;

    sub_140004b40(&g_147c22d70);
    v1 = *(uint32_u *)&g_147c22a64;
    if (v1 == 0) {
        *(uint32_u *)&g_147c22a64 = 0;
        sub_144d9dab0(&g_147c22d70); return;
    }
    v2 = *(ptr_u *)&g_147c22a68;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = (struct s_142c17ba0_32 *)sub_140686700(*(uint64_u *)v5);
        if (v6 == NULL) goto continue_b15;
        v7 = (struct s_142c17ba0_33 *)sub_1454aa3e0(v6->f0x2c_32);
        if (v7 == NULL) goto continue_b15;
        v8 = v7->f0x9c_32;
        v9 = (struct s_142c17ba0_34 *)sub_144fbbe70(v8);
        if (v9 != NULL) {
            if ((uint8_t)sub_14036d3f0(v9->f0x64_32) != 0) goto continue_b15;
        }
        v10 = sub_144d9fa40(v8);
        if (v10 == 0) goto continue_b15;
        v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v12 = (void *)(v10 + v11);
        v13 = *(uint8_t *)(v12 + 24);
        if (v13 != 30) {
            v14 = v13;
        } else {
            v15 = *(uint8_t *)(v12 + 25);
            if (v15 != 30) {
                v14 = v15;
            } else {
                v16 = *(uint8_t *)(v12 + 26);
                if (v16 != 30) {
                    v14 = v16;
                } else {
                    v17 = *(uint8_t *)(v12 + 27);
                    if (v17 != 30) {
                        v14 = v17;
                    } else {
                        v18 = *(uint8_t *)(v12 + 28);
                        if (v18 != 30) {
                            v14 = v18;
                        } else {
                            v19 = *(uint8_t *)(v12 + 29);
                            if (v19 == 30) goto continue_b15;
                            v14 = v19;
                        }
                    }
                }
            }
        }
        v20 = *(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 160);
        if (v20 != NULL) {
            v21 = v20 + 168;
            sub_144f82240(v21, 0x2deefadd68bad4b2, *(uint32_u *)(v5 + 8), 2);
            sub_144f82240(v21, 0x2deefadd012714ae, *(uint32_u *)(v5 + 12), 2);
            sub_144f7bd40(v21, 0x2deefadd267d2908, *(uint8_t *)(v5 + 16), 2);
        }
    continue_b15:
        v4 = v4 + 24;
    } while (v3 != v4);
    *(uint32_u *)&g_147c22a64 = 0;
    sub_144d9dab0(&g_147c22d70); return;
}

int32_t sub_142c17d20(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if ((a1 >> 21) & 1) {
        return 0;
    }
    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1 & 0x3e000) == 0) {
        return (a1 >> 18) & 1;
    }
    return v1;
}

int8_t sub_142c17d40(struct s_142c17d40_0 *a1)
{
    uint64_t v1;
    struct s_142c17d40_33 *v2;
    uint128_t v3, v4, v5;
    uint8_t v6;

    v1 = a1->f0x78_64;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (__builtin_expect(!!(v2->f0x8_8 == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v2->f0x8_8 != 0) {
            v3 = a1->f0x80_64;
        } else {
            sub_1455db994();
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v2->f0x8_8 != 0) {
                v3 = a1->f0x80_64;
            } else {
                sub_1455db994();
                v3 = a1->f0x80_64;
                v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v2->f0x8_8 == 0) {
                    sub_1455db994();
                    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v2->f0x8_8 == 0) {
                        sub_1455db994();
                        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v2->f0x8_8 == 0) {
                            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
                        }
                    }
                }
            }
        }
    } else {
        v3 = a1->f0x80_64;
    }
    v4 = v_eq32x4(v3 & u128(0x100000001, 0x100000001), 0);
    v5 = v_sext32to64x2((uint64_t)v4);
    if ((v5 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v6 = 1;
    } else {
        v6 = ((~v_shl64x2(v_zext32to64x2(v1), 63) & v_eq32x4(v5, v5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) & (uint8_t)v4;
    }
    return v6;
}

void sub_142c17eb0(struct s_142c17eb0_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = VCALL(a2, 0)(a2, a1);
    __unknown("unlifted vcvtph2ps",   a1->f0xe0_32,   &v2);
    sub_1457bc870(a1, insert128(v2, (uint32_t)-(int32_t)!(as_f32((uint32_t)v2) <= as_f32((uint32_t)v1)), 0, 32) & insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v1)), 0, 32)); return;
}

void sub_142c17ef0(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + 35;
    if (*(uint8_t *)v1 != a2) {
        *(uint8_t *)v1 = a2;
        v2 = a1 + 36;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    return;
}

int8_t sub_142c17f00(uint32_t a1)
{
    return ((a1 & 0x200400) == 1024) | (((a1 & 0x280000) == 0x80000) | (((uint8_t)a1 & 1) == 0));
}

int8_t sub_142c17f30(uint32_t a1, float a2, float a3, uint8_t a4)
{
    bool v1;
    uint32_t v2;
    uint128_t v3;
    float v4;
    uint8_t v5;

    v1 = (a1 & 0x280000) == 0x80000;
    if (__builtin_expect(!!(!v1), 0)) {
        v2 = a1 & 0x300001;
        if (v2 == 0) {
            return 1;
        }
    }
    if (v1) {
        return 0;
    }
    if ((a1 & 0x300000) != 0) {
        return 0;
    }
    if (((uint8_t)a1 & 1) == 0) {
        return 1;
    }
    if (((a4 ^ 1) | !(1e-6f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))) != 0) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v3);
    if (!(0.0f > as_f32((uint32_t)v3))) {
        v4 = as_f32((uint32_t)v3);
    } else {
        v4 = as_f32((uint32_t)v3 ^ 0x80000000);
    }
    v5 = 1;
    if (!(0.005f > v4)) {
        return v5;
    }
    return 0;
}

void sub_142c17fc0(struct s_142c17fc0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t v1, v2;
    struct s_142c17fc0_32 *v3;
    struct s_143ae9580_0 *v4;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v1,   &v2);
    a1->f0xee_16 = v2;
    a1->f0xf0_16 = v2;
    a1->f0x100_8 = 3;
    a1->f0x101_8 = a4;
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    v3 = (struct s_142c17fc0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v3 != NULL) {
        v4 = (struct s_143ae9580_0 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_143ae9580(v4, v1, a3, a4); return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v1);
    a1->f0xea_16 = v2;
    return;
}

void sub_142c180c0(struct s_142c180c0_0 *a1, uint128_t a2, uint8_t a3, struct s_142c180c0_3 *a4, uint8_t a5)
{
    uint128_t xmm0;
    uint8_t v1;
    uint128_t v2, v3;
    struct s_142c180c0_32 *v4;
    struct s_143ae9720_0 *v5;
    uint128_t local_48;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = a5;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v2,   &v3);
    a1->f0xee_16 = v3;
    a1->f0xf0_16 = v3;
    a1->f0x100_8 = 5;
    a1->f0x101_8 = v1;
    a1->f0xf4_32 = a4->f0x0_32;
    a1->f0xf8_32 = a4->f0x4_32;
    a1->f0xfc_32 = a4->f0x8_32;
    v4 = (struct s_142c180c0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v4 != NULL) {
        v5 = (struct s_143ae9720_0 *)sub_144fbbe70(v4->f0x9c_32);
        if (v5 != NULL) {
            local_48 = *(uint128_t *)a4;
            sub_143ae9720(v5, v2, a3, &local_48, v1);
            return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v2);
    a1->f0xea_16 = v3;
    return;
}

void sub_142c181f0(struct s_142c181f0_0 *a1, uint128_t a2, uint8_t a3, struct s_142c181f0_3 *a4, uint8_t a5)
{
    uint128_t xmm0;
    uint8_t v1;
    uint128_t v2, v3;
    struct s_142c181f0_32 *v4;
    struct s_140688910_0 *v5;
    uint128_t local_48;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = a5;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v2,   &v3);
    a1->f0xee_16 = v3;
    a1->f0xf0_16 = v3;
    a1->f0x100_8 = 6;
    a1->f0x101_8 = v1;
    a1->f0xf4_32 = a4->f0x0_32;
    a1->f0xf8_32 = a4->f0x4_32;
    a1->f0xfc_32 = a4->f0x8_32;
    v4 = (struct s_142c181f0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v4 != NULL) {
        v5 = (struct s_140688910_0 *)sub_144fbbe70(v4->f0x9c_32);
        if (v5 != NULL) {
            local_48 = *(uint128_t *)a4;
            sub_140688910(v5, v2, a3, &local_48, v1);
            return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v2);
    a1->f0xea_16 = v3;
    return;
}

void sub_142c18320(struct s_142c18320_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    struct s_142c18320_33 *v1;
    uint8_t v2, v36, v37, v43, v44, v56, v57, v61, v62, v107, v138, v139, v146, v147, v160, v161, v166,
        v167;
    struct s_142c18320_36 *v3;
    int64_t v4, v23, v25, v33, v34, v92, v94, v96, v97, v98, v125, v127, v135, v136, v196, v198, v200,
        v201, v202;
    uint16_t v5, v40, v45, v48, v49, v59, v64, v78, v80, v143, v149, v152, v153, v164, v169, v184, v205;
    uint32_t v6, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v85, v86, v89, v91, v93,
        v115, v116, v118, v119, v120, v122, v123, v131, v140, v141, v142, v148, v162, v163, v172, v182,
        v189, v190, v193, v195, v197;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63, v66,
        v68, v69, v70, v72, v73, v74, v75, v79, v82, v83, v88, v100, v101, v103, v108, v112, v113, v114,
        v126, v130, v133, v145, v151, v154, v155, v156, v157, v158, v168, v171, v173, v174, v175, v177,
        v178, v179, v180, v183, v186, v187, v192, v204;
    struct s_142c18320_35 *v10, *v102;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v87, v90, v95, v99, v117, v121,
        v128, v132, v134, v137, v144, v150, v159, v165, v170, v176, v181, v185, v191, v194, v199, v203;
    void *v22, *v27, *v84, *v104, *v105, *v106, *v109, *v110, *v111, *v124, *v129, *v188;
    uint128_t v206, v207;
    struct s_1420760b0_0 *v208;
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = (struct s_142c18320_33 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_142c18320_36 *)sub_1401b01d0(v1->f0x9c_32);
    if (v3 == NULL || v2 == 0) {
        if (v3 != NULL) {
            sub_141722c30(v3->f0x10_64);
            v4 = __clobbered_r8;
        } else {
            v4 = __clobbered_r8;
        }
    } else {
        v5 = v3->f0x1e_16;
        v6 = (rsi & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_88[16] = a1;
        v7 = (uint64_t)v5 & 0xff;
        if (v7 != 255) {
            v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                sub_141722c30(v3->f0x10_64);
                v4 = __clobbered_r8;
                goto L_b118;
            }
            v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)((void *)v10 + v8 + 5016);
            if ((v11 & v9) != 0) {
                *(uint64_u *)&local_88[8] = a2;
                *(uint64_u *)((void *)v10 + 5016 + v8) = ~v9 & v11;
                v12 = (uint8_t)v3->f0x1e_16;
                v13 = v12 * 24;
                v14 = v13 + (uint64_t)g_14a9b3708;
                v15 = atomic_add32(v14, 0xffffffff);
                v16 = v15 - 1;
                if ((uint8_t)v16 == 0) {
                    if ((v16 & 0xff0000) == 0) {
                        if ((v16 & 0xff00) != 0) {
                            v17 = *(uint32_u *)v14;
                            for (;;) {
                                v18 = atomic_cas32(v14, v17, v17 & 0xffff00ff);
                                v19 = v17 == v18;
                                v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                if (v17 != v18) {
                                    v17 = v20;
                                } else {
                                    break;
                                }
                            }
                            v21 = (v20 >> 8) & 0xff;
                            if (v21 != 0) {
                                v22 = (void *)g_14a9b3710 + v13;
                                v23 = *(uint64_u *)v22;
                                v24 = (uint64_t)v21 << 32;
                                *(uint64_u *)local_88 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_88) != 0) break;
                                        v23 = *(uint64_u *)local_88;
                                    } else {
                                        v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                        v26 = v23 == v25;
                                        v23 = v26 ? v23 : v25;
                                        if (*(uint64_u *)local_88 == (uint64_t)v23) break;
                                        *(uint64_u *)local_88 = v23;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = (void *)g_14a9b3718 + v13;
                        v28 = v16;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                            v30 = (uint32_t)v28 == v29;
                            v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            v32 = (uint32_t)v28 != v29;
                            if (v32) {
                                v28 = v31;
                            } else {
                                v33 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_88 = v33;
                                    for (;;) {
                                        if (v33 > -1) {
                                            v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                            v35 = v33 == v34;
                                            v33 = v35 ? v33 : v34;
                                            if (*(uint64_u *)local_88 == (uint64_t)v33) goto break_b136;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_88) != 0) goto break_b136;
                                        v33 = *(uint64_u *)local_88;
                                    }
                                }
                            }
                        break_b136:
                            if (!v32) break;
                        }
                    }
                }
                v36 = v3->f0x1f_8;
                v37 = v3->f0x1e_8;
                v38 = (uint64_t)v36 - 1;
                v39 = ((uint32_t)v36 << 8) | v37;
                v40 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
                v41 = (uint16_t)v39 == v40;
                v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                if (__builtin_expect(!!(v41), 0)) {
                    v43 = v38;
                } else {
                    for (;;) {
                        v44 = (uint8_t)(v42 >> 8) - 1;
                        v45 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                        v46 = (uint16_t)v42 == v45;
                        if ((uint16_t)v42 != v45) {
                            v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                        } else {
                            v43 = v44;
                            break;
                        }
                    }
                }
                a2 = *(uint64_u *)&local_88[8];
                if (v43 == 0) {
                    v47 = v12 << 32;
                    v48 = *(uint16_u *)&g_14a9b3dac;
                    v49 = *(uint16_u *)&g_14a9b3dae;
                    v50 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v51 = v48;
                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v48;
                        v52 = (uint32_t)v50;
                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                        v54 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, (v51 << 48) | v47 | v52);
                        v55 = v53 == v54;
                        v50 = v55 ? v53 : v54;
                        v48 = v50 >> 32;
                        v49 = v50 >> 48;
                    } while (v53 != v54);
                }
                v6 = 0;
            }
        }
        v56 = v3->f0x1f_8;
        v57 = v3->f0x1e_8;
        v58 = ((uint32_t)v56 << 8) | v57;
        v59 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
        v60 = (uint16_t)v58 == v59;
        if (__builtin_expect(!!(v60), 0)) {
            v61 = v56;
            v62 = v57;
        } else {
            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
            for (;;) {
                v64 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
                v65 = (uint16_t)v63 == v64;
                if (__builtin_expect(!!((uint16_t)v63 != v64), 1)) {
                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                } else {
                    break;
                }
            }
            v61 = (uint32_t)v63 >> 8;
            v62 = v63;
        }
        *(ptr_u *)&local_88[40] = v1;
        *(uint64_u *)&local_88[8] = a2;
        *(uint32_u *)&local_88[28] = v6;
        if (v61 == 0) {
            for (;;) {
            continue_142c1845f:
                v66 = *(uint64_u *)&g_14a9b3da8;
                v67 = v66 >> 32;
                if ((uint16_t)(v66 >> 32) == 64) continue;
                v68 = v66 >> 48;
                v69 = (uint32_t)(v66 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48));
                v70 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, v69);
                v71 = v66 == v70;
                if (!v71) {
                    v72 = v71 ? v66 : v70;
                    for (;;) {
                        v67 = v72 >> 32;
                        if ((uint16_t)(v72 >> 32) == 64) goto continue_142c1845f;
                        v73 = v72 >> 48;
                        v74 = (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                        v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, v74);
                        v76 = v72 == v75;
                        if (v72 != v75) {
                            v72 = v76 ? v72 : v75;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v67 <= 63) break;
            }
            v77 = (uint8_t)v67;
            v79 = (uint32_t)v62 | 0x100;
            v78 = v77 | 0x100;
            for (;;) {
                v80 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v79, v78);
                v81 = (uint16_t)v79 == v80;
                v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                if (v81) break;
                v78 = ((uint32_t)v79 & 0xffffff00) | v77;
            }
            v62 = v67;
        } else {
            for (; v62 == 255; v62 = v3->f0x1e_16) {
            }
        }
        v82 = (uint64_t)v62 * 24;
        v83 = v82 + (uint64_t)g_14a9b3708;
        v84 = (void *)g_14a9b3718 + v82;
        v85 = *(uint32_u *)v83;
        for (;;) {
        continue_b27:
            if ((v85 & 0x10000ff) == 0) {
                v86 = atomic_cas32(v83, v85, v85 | 0x1000000);
                v87 = v85 == v86;
                if (v85 == v86) break;
                v85 = v87 ? (uint64_t)v85 : (uint64_t)v86;
            } else {
                v88 = v85;
                v89 = atomic_cas32(v83, v85, v85 + 0x10000);
                v90 = v85 == v89;
                if (v85 != v89) {
                    v85 = v90 ? v88 : (uint64_t)v89;
                    continue;
                }
                v91 = ((uint32_t)*(uint64_u *)v84 >> 7) & 0xffffff;
                v92 = *(uint64_u *)v84;
                v93 = v91;
                while (v93 != 0) {
                    if (__builtin_expect(!!(v92 < 4294967296), 0)) {
                        pause();
                        v92 = *(uint64_u *)v84;
                    } else {
                        v94 = atomic_cas64((uint64_t)v84, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                        v95 = v92 == v94;
                        v96 = v95 ? v92 : v94;
                        if (__builtin_expect(!!(v92 == v96), 1)) {
                            v85 = v88;
                            goto continue_b27;
                        }
                        v92 = v96;
                    }
                    v93 = v93 - 1;
                }
                v97 = *(uint64_u *)v84;
                do {
                    *(uint64_u *)local_88 = v97;
                    for (; v97 <= 4294967295; v97 = *(uint64_u *)local_88) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v84, 1, local_88) != 0), 1)) {
                            v85 = v88;
                            goto continue_b27;
                        }
                    }
                    v98 = atomic_cas64((uint64_t)v84, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                    v99 = v97 == v98;
                    v97 = v99 ? v97 : v98;
                } while (*(uint64_u *)local_88 != (uint64_t)v97);
                v85 = v88;
            }
        }
        v100 = *(uint64_u *)&local_88[16];
        v101 = *(uint64_u *)&local_88[8];
        v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v103 = (uint64_t)1 << (v62 & 0x3f);
        v104 = (void *)v102 + ((uint32_t)v62 >> 6 << 3);
        v105 = v104 + 5016;
        *(uint64_u *)v105 = *(uint64_u *)v105 | v103;
        v106 = v104 + 5008;
        *(uint64_u *)v106 = *(uint64_u *)v106 | v103;
        *(ptr_u *)&local_88[32] = (void *)v102 + 5016;
        ((void (*)(FD_ANYARGS))sub_141722c30)(v3->f0x10_64, v100, v101);
        v107 = v3->f0x1e_16;
        v108 = rol64(0xfffffffffffffffe, v107 & 0x3f);
        v109 = (void *)v102 + ((uint32_t)v107 >> 6 << 3);
        v110 = v109 + 5016;
        *(uint64_u *)v110 = *(uint64_u *)v110 & v108;
        v111 = v109 + 5008;
        v112 = (uint8_t)v3->f0x1e_16;
        *(uint64_u *)v111 = *(uint64_u *)v111 & v108;
        v113 = v112 * 24;
        v114 = v113 + (uint64_t)g_14a9b3708;
        v115 = *(uint32_u *)v114;
        for (;;) {
            v116 = atomic_cas32(v114, v115, v115 & 0xfeffffff);
            v117 = v115 == v116;
            v118 = v117 ? (uint64_t)v115 : (uint64_t)v116;
            if (v115 != v116) {
                v115 = v118;
            } else {
                break;
            }
        }
        if ((v118 & 0xff0000) == 0) {
            if ((v118 & 0xff00) != 0) {
                v119 = *(uint32_u *)v114;
                for (;;) {
                    v120 = atomic_cas32(v114, v119, v119 & 0xffff00ff);
                    v121 = v119 == v120;
                    v122 = v121 ? (uint64_t)v119 : (uint64_t)v120;
                    if (__builtin_expect(!!(v119 != v120), 1)) {
                        v119 = v122;
                    } else {
                        break;
                    }
                }
                v123 = (v122 >> 8) & 0xff;
                if (v123 != 0) {
                    v124 = (void *)g_14a9b3710 + v113;
                    v125 = *(uint64_u *)v124;
                    v126 = (uint64_t)v123 << 32;
                    *(uint64_u *)local_88 = v125;
                    for (;;) {
                        if (v125 < 0) {
                            if ((uint8_t)sub_1400062d0(v124, v123, local_88) != 0) break;
                            v125 = *(uint64_u *)local_88;
                        } else {
                            v127 = atomic_cas64((uint64_t)v124, (uint64_t)v125, v125 + v126);
                            v128 = v125 == v127;
                            v125 = v128 ? v125 : v127;
                            if (*(uint64_u *)local_88 == (uint64_t)v125) break;
                            *(uint64_u *)local_88 = v125;
                        }
                    }
                }
            }
        } else {
            v129 = (void *)g_14a9b3718 + v113;
            v130 = v118 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v130 & 0xff0000) == 0) break;
                v131 = atomic_cas32(v114, (uint32_t)v130, (uint32_t)(v130 - 0x10000));
                v132 = (uint32_t)v130 == v131;
                v133 = v132 ? (uint64_t)(uint32_t)v130 : (uint64_t)v131;
                v134 = (uint32_t)v130 != v131;
                if (v134) {
                    v130 = v133;
                } else {
                    v135 = *(uint64_u *)v129;
                    for (;;) {
                        *(uint64_u *)local_88 = v135;
                        for (;;) {
                            if (v135 > -1) {
                                v136 = atomic_cas64((uint64_t)v129, (uint64_t)v135, (uint64_t)(v135 + 4294967296));
                                v137 = v135 == v136;
                                v135 = v137 ? v135 : v136;
                                if (*(uint64_u *)local_88 == (uint64_t)v135) goto break_b56;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v129, 1, local_88) != 0) goto break_b56;
                            v135 = *(uint64_u *)local_88;
                        }
                    }
                }
            break_b56:
                if (!v134) break;
            }
        }
        v138 = v3->f0x1f_8;
        v139 = v3->f0x1e_8;
        v140 = (uint64_t)v138 - 1;
        v141 = ((uint32_t)v138 << 8) | v139;
        v142 = (uint8_t)(-(int32_t)((uint8_t)v140 == 0) | v139) | ((uint32_t)(uint8_t)v140 << 8);
        v143 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v141, (uint16_t)v142);
        v144 = (uint16_t)v141 == v143;
        v145 = v144 ? (uint64_t)v141 : ((uint64_t)v141 & 0xffffffffffff0000) | v143;
        if (__builtin_expect(!!(v144), 0)) {
            v146 = v140;
            v4 = v142;
        } else {
            for (;;) {
                v147 = (uint8_t)(v145 >> 8) - 1;
                v148 = ((uint8_t)(v145 >> 8) == 1 ? 255 : (uint32_t)v145 & 0xff) | ((uint32_t)v147 << 8);
                v149 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v145, (uint16_t)v148);
                v150 = (uint16_t)v145 == v149;
                if ((uint16_t)v145 != v149) {
                    v145 = v150 ? v145 : (v145 & 0xffffffffffff0000) | v149;
                } else {
                    v146 = v147;
                    v4 = v148;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_88[16];
        if (v146 == 0) {
            v151 = v112 << 32;
            v152 = *(uint16_u *)&g_14a9b3dac;
            v153 = *(uint16_u *)&g_14a9b3dae;
            v154 = *(uint32_u *)&g_14a9b3da8;
            do {
                v155 = v152;
                *(uint16_u *)(g_14a9b3d20 + (v112 << 1)) = v152;
                v156 = (uint32_t)v154;
                v157 = (v155 << 32) | ((uint64_t)v153 << 48) | v156;
                v158 = atomic_cas64((uint64_t)&g_14a9b3da8, v157, (v155 << 48) | v151 | v156);
                v159 = v157 == v158;
                v154 = v159 ? v157 : v158;
                v152 = v154 >> 32;
                v153 = v154 >> 48;
            } while (v157 != v158);
            v4 = (uint64_t)g_14a9b3d20;
        }
        v1 = *(ptr_u *)&local_88[40];
        if (*(uint8_t *)&local_88[28] == 0) {
            v160 = v3->f0x1f_8;
            v161 = v3->f0x1e_8;
            v162 = ((uint32_t)v160 << 8) | v161;
            v163 = ((uint32_t)(uint8_t)(v160 + 1) << 8) | v161;
            v164 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v162, (uint16_t)v163);
            v165 = (uint16_t)v162 == v164;
            if (v165) {
                v166 = v160;
                v167 = v161;
            } else {
                v168 = v165 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v164;
                for (;;) {
                    v169 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v168, (uint16_t)((uint32_t)v168 + 256));
                    v170 = (uint16_t)v168 == v169;
                    if ((uint16_t)v168 != v169) {
                        v168 = v170 ? v168 : (v168 & 0xffffffffffff0000) | v169;
                    } else {
                        break;
                    }
                }
                v166 = (uint32_t)v168 >> 8;
                v167 = v168;
            }
            if (v166 == 0) {
                for (;;) {
                continue_142c18a17:
                    v171 = *(uint64_u *)&g_14a9b3da8;
                    v172 = v171 >> 32;
                    if ((uint16_t)(v171 >> 32) == 64) continue;
                    v173 = v171 >> 48;
                    v174 = (uint32_t)(v171 + 1) | ((v173 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v173 << 1)) << 48));
                    v175 = atomic_cas64((uint64_t)&g_14a9b3da8, v171, v174);
                    v176 = v171 == v175;
                    if (!v176) {
                        v177 = v176 ? v171 : v175;
                        for (;;) {
                            v172 = v177 >> 32;
                            if ((uint16_t)(v177 >> 32) == 64) goto continue_142c18a17;
                            v178 = v177 >> 48;
                            v179 = (uint32_t)(v177 + 1) | ((v178 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v178 << 1)) << 48));
                            v180 = atomic_cas64((uint64_t)&g_14a9b3da8, v177, v179);
                            v181 = v177 == v180;
                            if (v177 != v180) {
                                v177 = v181 ? v177 : v180;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v172 <= 63) break;
                }
                v182 = (uint8_t)v172;
                v4 = v182 | 0x100;
                v183 = (uint32_t)v167 | 0x100;
                for (;;) {
                    v184 = atomic_cas16((uint64_t)&v3->f0x1e_8, (uint16_t)v183, (uint16_t)v4);
                    v185 = (uint16_t)v183 == v184;
                    v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
                    if (v185) break;
                    v4 = ((uint32_t)v183 & 0xffffff00) | v182;
                }
                v167 = v172;
            } else {
                for (; v167 == 255; v167 = v3->f0x1e_16) {
                }
                v4 = v163;
            }
            v186 = (uint64_t)v167 * 24;
            v187 = v186 + (uint64_t)g_14a9b3708;
            v189 = *(uint32_u *)v187;
            v188 = (void *)g_14a9b3710 + v186;
            for (;;) {
            continue_b101:
                if ((v189 & 0x1ff0000) == 0) {
                    v190 = atomic_cas32(v187, v189, v189 + 1);
                    v191 = v189 == v190;
                    if (v189 == v190) break;
                    v189 = v191 ? (uint64_t)v189 : (uint64_t)v190;
                } else {
                    v192 = v189;
                    v193 = atomic_cas32(v187, v189, v189 + 256);
                    v194 = v189 == v193;
                    if (v189 != v193) {
                        v189 = v194 ? v192 : (uint64_t)v193;
                        continue;
                    }
                    v195 = ((uint32_t)*(uint64_u *)v188 >> 7) & 0xffffff;
                    v196 = *(uint64_u *)v188;
                    v197 = v195;
                    while (v197 != 0) {
                        if (__builtin_expect(!!(v196 < 4294967296), 0)) {
                            pause();
                            v196 = *(uint64_u *)v188;
                        } else {
                            v4 = v196 + -4294967296;
                            v198 = atomic_cas64((uint64_t)v188, (uint64_t)v196, (uint64_t)v4);
                            v199 = v196 == v198;
                            v200 = v199 ? v196 : v198;
                            if (v196 == v200) {
                                v189 = v192;
                                goto continue_b101;
                            }
                            v196 = v200;
                        }
                        v197 = v197 - 1;
                    }
                    v201 = *(uint64_u *)v188;
                    do {
                        *(uint64_u *)local_88 = v201;
                        for (; v201 <= 4294967295; v201 = *(uint64_u *)local_88, v4 = __clobbered_r8) {
                            if ((uint8_t)sub_140006180(v188, 1, local_88) != 0) {
                                v4 = __clobbered_r8;
                                v189 = v192;
                                goto continue_b101;
                            }
                        }
                        v202 = atomic_cas64((uint64_t)v188, (uint64_t)v201, (uint64_t)(v201 + -4294967296));
                        v203 = v201 == v202;
                        v201 = v203 ? v201 : v202;
                    } while (*(uint64_u *)local_88 != (uint64_t)v201);
                    v189 = v192;
                }
            }
            a1 = *(ptr_u *)&local_88[16];
            v204 = *(uint64_u *)&local_88[32] + ((uint64_t)((uint32_t)v167 >> 6) << 3);
            *(uint64_u *)v204 = *(uint64_u *)v204 | ((uint64_t)1 << (v167 & 0x3f));
        }
    }
L_b118:
    if (a1->f0x25_8 != 0) {
        local_58 = 0;
        sub_1402a6520(v1, &local_58, 0);
        v205 = a1->f0xe6_16;
        __unknown("unlifted vcvtph2ps",   a1->f0xea_16,   &v206);
        __unknown("unlifted vcvtph2ps",   v205,   &v207);
        sub_142c16750(a1, &local_58, v207, v206);
        v4 = __clobbered_r8;
    }
    v208 = (struct s_1420760b0_0 *)sub_144fbbe70(v1->f0x9c_32);
    if (v208 != NULL) {
        if ((uint8_t)sub_1420760b0(v208, local_88) != 0) {
            sub_14509c650(3, v1, ((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)local_88, 1);
        }
    }
    return;
}
