#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e490.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc670.h"
#include "americas/src/sub_story/game/scene/scene_14213c2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_144aa0800.h"
#include "americas/src/sub_story/game/animation/animation_144aa08e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14192ce10(void *a1, struct s_14192da80_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v9, v10, v11, v12, v18;
    uint8_t v2, v6;
    v256_t v3, v4;
    uint16_t v5;
    uint64_t v7, v13, v19, v20;
    struct s_14192ce10_36 *v8;
    void *v14, *v15, *v16, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint8_t local_1c8[24];
    uint8_t local_1b0[32];
    uint8_t local_190[12];
    uint8_t local_180[115];
    uint8_t local_108[12];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[115];

    v1 = *(uint32_u *)&g_14ab3cd80;
    local_1d0 = a3;
    local_1d4 = 0xffffffff;
    *(uint8_t *)local_190 = 0;
    *(uint8_t *)&local_190[8] = 0;
    *(uint8_t *)&local_180[24] = 0;
    *(uint8_t *)&local_180[28] = 0;
    sub_1450e1440(&local_180[32], 0);
    sub_1450e1440(&local_180[48], 0);
    *(uint32_u *)&local_180[100] = 0;
    *(v256_u *)&local_180[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_180[104] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_180[112] = 0;
    }
    *(uint16_u *)&local_180[113] = 0;
    local_c8 = *(uint128_u *)a1;
    if ((uint8_t)sub_14192da80(&local_c8, a2, local_190) != 0) {
        v2 = *(uint8_t *)local_190;
        *(uint8_t *)local_b8 = v2;
        *(uint8_t *)&local_b8[8] = 0;
        if (v2 == 1) {
            *(uint32_u *)&local_b8[8] = *(uint32_u *)&local_190[8];
            *(uint128_u *)local_a8 = 0;
            sub_1403e1ac0(local_a8, local_180);
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_180[16];
        }
        v3 = *(v256_u *)&local_180[24];
        v4 = *(v256_u *)&local_180[56];
        v5 = *(uint16_u *)&local_180[113];
        v6 = *(uint8_t *)&local_180[112];
        *(v256_u *)&local_a8[80] = *(v256_u *)&local_180[80];
        *(v256_u *)&local_a8[56] = v4;
        *(v256_u *)&local_a8[24] = v3;
        *(uint8_t *)&local_a8[112] = v6;
        *(uint16_u *)&local_a8[113] = v5;
        local_d8 = *(uint128_u *)a1;
        sub_14192d2a0(local_1c8, &local_d8, &local_1d4, local_b8);
        v1 = *(uint32_u *)local_1c8;
    }
    sub_14192d3c0(local_1c8, &local_1d0, a4);
    if (v1 == *(uint32_u *)&g_14ab3cd80) {
        *(uint32_u *)local_108 = v1;
        sub_14192df70(local_1b0, local_108);
        v7 = *(uint64_u *)&local_1c8[16];
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        v9 = local_1d4;
        if (v8 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)(v8->f0x8_64 + 840);
        }
        *(uint32_u *)local_108 = v10;
        *(uint32_u *)&local_108[4] = v9;
        *(uint32_u *)&local_108[8] = v1;
        *(uint64_u *)local_f8 = 0;
        *(uint8_t *)&local_f8[8] = 0;
        *(uint128_u *)&local_f8[16] = 0;
        sub_14192d780(local_f8, local_1b0);
        sub_140004b40(&g_14a4a0280);
        v11 = *(uint32_u *)&g_14a4a0274;
        if (v11 == *(uint32_u *)&g_14a4a0270) {
            v12 = v11 >> 1;
            ((void (*)(FD_ANYARGS))sub_14192de80)((v11 > 1 ? v12 : 1) + v11, (uint8_t)v12);
            v13 = *(uint32_u *)&g_14a4a0274;
        } else {
            v13 = v11;
        }
        v14 = *(ptr_u *)&g_14a4a0278;
        *(uint32_u *)&g_14a4a0274 = v13 + 1;
        if (v14 != NULL) {
            v15 = v14 + (uint64_t)(uint32_t)v13 * 48;
            v16 = v15 + 16;
            *(uint64_u *)v15 = *(uint64_u *)local_108;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)&local_108[8];
            *(uint64_u *)v16 = 0;
            *(uint8_t *)(v15 + 24) = 0;
            *(uint128_u *)(v15 + 32) = 0;
            sub_14192d780(v16, local_f8);
        }
        v7 = *(uint64_u *)&local_1c8[16];
        sub_144d9dab0(&g_14a4a0280);
        sub_140d95680(local_f8);
    }
    sub_140d95680(local_1b0);
    if (*(uint64_u *)local_1c8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_1c8[8]);
    }
    if (*(uint8_t *)local_190 != 1) {
        return v7;
    }
    v17 = *(ptr_u *)&local_180[8];
    v18 = *(uint32_u *)local_180;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        v20 = 0;
        do {
            v21 = v17 + v20;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v21 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v21 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v21 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v21 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v21 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v21 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v21 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v21 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v21 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v21 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v21 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v21 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v21 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v21 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v21 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 80;
        } while (v19 != v20);
        v17 = *(ptr_u *)&local_180[8];
    }
    *(uint32_u *)&local_180[4] = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    return v7;
}

void sub_14192d2a0(void *a1, struct s_14192d2a0_1 *a2, void *a3, struct s_14192d2a0_3 *a4)
{
    uint64_t v1, v2, v7, v8;
    struct s_14192d2a0_32 *v3;
    struct s_14192d2a0_33 *v4;
    uint32_t v5, v6;
    uint8_t local_1a0[16];
    uint8_t local_190[104];
    uint8_t local_128[15];
    uint8_t local_119[249];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_1a0 = v1;
    *(uint64_u *)&local_1a0[8] = v2;
    if (v1 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v3 = (struct s_14192d2a0_32 *)sub_14526e340(local_1a0);
        if (v3 == NULL) {
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v4 = (struct s_14192d2a0_33 *)sub_1404dd470(v3->f0x9c_32);
            if (v4 == NULL) {
                *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            } else {
                *(uint128_u *)&local_190[80] = 0;
                *(uint64_u *)&local_190[96] = 0;
                sub_142ee4c60((void *)v4 + 400, a1, a4, local_190);
                v5 = *(uint32_u *)a1;
                if (v5 != *(uint32_u *)&g_14ab3cd80) {
                    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4);
                    *(uint32_u *)a3 = v6;
                    v7 = (uint64_t)local_119 & 0xfffffffffffffff0;
                    if (v7 != 0) {
                        *(uint32_u *)v7 = v6;
                    }
                    *(ptr_u *)&local_119[225] = (void *)sub_141adc670;
                    *(ptr_u *)&local_119[233] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_119[241] = (void *)sub_140004380;
                    sub_1413b3e70(v4->f0x10_64, v5, local_128);
                }
            }
        }
    }
    if (a4->f0x0_8 == 1) {
        sub_140c99be0((void *)a4 + 16);
        v8 = a4->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a4->f0x18_64 = 0;
    }
    return;
}

void sub_14192d3c0(struct s_14192d3c0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v10, *v21, *v24;
    struct s_14192d3c0_35 *v2;
    struct s_14192d3c0_38 *v3;
    uint64_t v4, v8, v9, v12, v16, v17, v18, v19, v23, v25, v26, v31, v32, v34, v41;
    struct s_14192d3c0_36 *v5, *v7;
    uint32_t v6, v11, v15, v22, v29, v33, v35, v36, v37, v38, v40, v42;
    struct s_1412d1d40_16 *v13;
    bool v14, v27, v39;
    struct s_14192d3c0_40 *v20;
    uint16_t v28;
    uint8_t v30;
    uint64_t local_68;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_14192d3c0_35 *)VCALL(v1, 4)(v1);
    if ((int32_t)a3 < 0) {
        if ((a3 >> 30) & 1) {
            v3 = (struct s_14192d3c0_38 *)sub_1414a2270(a3);
        } else {
            v4 = a3 & 0x3fffffff;
            v3 = (void *)&g_14abc3cb0 + ((v4 << 7) + (v4 << 3));
        }
    } else {
        v5 = (struct s_14192d3c0_36 *)v2->f0x148_64;
        v6 = v2->f0x144_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = (void *)v7 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(v10 + 20);
                v8 = v11 > a3 ? v9 : ~v9 + v8;
                v7 = (struct s_14192d3c0_36 *)(v11 <= a3 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24) {
            v3 = NULL;
        } else {
            v12 = a3 - v7->f0x10_32;
            v3 = (struct s_14192d3c0_38 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3)));
            if ((int32_t)v3->f0x6c_32 < 0) {
                v3 = *(ptr_u *)(sub_143345820(v3) + 8);
            }
        }
    }
    v13 = (struct s_1412d1d40_16 *)sub_1412d1d40(v3, 0);
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0xffffffff;
    } else {
        v15 = (uint32_t)sub_145171ec0(v13);
    }
    v16 = *(uint64_u *)&g_14abce178;
    local_68 = (uint64_t)v13;
    if (((v16 + 0x1fffff >= (uint64_t)v13) & (v16 <= (uint64_t)v13)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)&local_68 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)&local_68 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = local_68;
    v20 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v21 = (void *)v20->f0x1590_64;
    v22 = v20->f0x159c_32;
    v23 = v20->f0x1588_64;
    if ((~v23 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v24 = v21 + (uint16_t)(v23 >> 32) * v22;
        v25 = (uint32_t)(v23 + 1) | ((v23 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v24 << 32);
        v26 = atomic_cas64((uint64_t)&v20->f0x1588_64, v23, v25);
        v27 = v23 == v26;
        v23 = v27 ? v23 : v26;
        if (v27) break;
        if ((~v23 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v28 = ((uint32_t)(uint64_t)v24 - v20->f0x1590_32) / v20->f0x159c_32;
    *(uint64_u *)v24 = (v19 & 0xffffffffffffff) + 0x100000000000000;
    v29 = v28;
    v30 = (uint8_t)v28 & 0x1f;
    v31 = v29 >> 5 << 2;
    v32 = v20->f0x15a0_64 + v31;
    v33 = atomic_or32(v32, shl32(1, v30));
    v34 = v20->f0x15b0_64 + v31;
    v35 = atomic_and32(v34, rol32(0xfffffffe, v30));
    v36 = (uint64_t)v28 + 1;
    v37 = v20->f0x15c0_32;
    for (;;) {
        if (v37 > v29) break;
        v38 = atomic_cas32((uint64_t)&v20->f0x15c0_32, v37, v36);
        v39 = v37 == v38;
        v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
        if (v37 != v40) {
            v37 = v40;
        } else {
            break;
        }
    }
    if (v29 == v20->f0x1598_32) {
        __trap("bp");
    }
    sub_14192d8e0(local_60, (v29 << 4) | (v20->f0x17d0_32 << 28) | 0x80000000, *(uint64_u *)a2);
    if (v14) {
        a1->f0x0_64 = 0;
        v41 = 0xffffffff;
        v42 = 0xffffffff;
    } else {
        v42 = (uint32_t)sub_145171ec0(v13);
        a1->f0x0_64 = (uint64_t)v13;
        v41 = sub_145171ec0(v13);
    }
    a1->f0x8_32 = v41;
    a1->f0x10_64 = (uint64_t)v13;
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    sub_14192d780((void *)a1 + 24, local_60);
    if (v14) {
        sub_140d95680(local_60);
    } else {
        sub_145171ef0(v42);
        sub_140d95680(local_60);
        sub_145171ef0(v15);
    }
    return;
}

int8_t sub_14192d780(struct s_14192d780_0 *a1, struct s_14192d780_1 *a2)
{
    uint16_t v1, v8, v11;
    void *v2, *v5, *v7, *v12;
    uint64_t v3, v13, v19;
    uint32_t v4, v6, v9, v10, v14, v15, v16, v17;
    int32_t v18;
    uint8_t v20;

    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x18_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v2 + (v3 << 2));
                if (v4 != 0) break;
                v3 = v3 + 1;
                if (v1 == v3) goto L_b1;
            }
            v5 = *(ptr_u *)&g_14aad4518;
            v6 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
            for (;;) {
                do {
                    v7 = v5 + ((uint64_t)v6 << 1);
                    v8 = *(uint16_u *)v7;
                    v9 = (uint64_t)v8 - 1;
                    v10 = v9 & 0x7fff;
                    v11 = atomic_cas16((uint64_t)v7, v8, (uint16_t)(v10 != 0 ? v9 : v10));
                } while (v8 != v11);
                v12 = (void *)a1->f0x10_64;
                v13 = (uint32_t)((int32_t)v6 / 32);
                v14 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(v12 + (v13 << 2));
                if (v14 != 0) {
                    v15 = v14;
                    goto continue_b15;
                }
                v16 = (uint32_t)a1->f0x18_16 - 1;
                do {
                    if (v16 == (uint32_t)v13) goto L_b1;
                    v13 = (uint32_t)v13 + 1;
                    v17 = *(uint32_u *)(v12 + (v13 << 2));
                } while (v17 == 0);
                v15 = v17;
            continue_b15:
                v18 = ((uint32_t)v13 << 5) | ctz32(v15);
                if (((v18 < a1->f0x1a_16) & (v18 != -1)) == 0) break;
                v6 = v18;
            }
        }
    }
L_b1:
    if ((void *)a1 != a2) {
        v19 = a1->f0x10_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x18_32 = a2->f0x18_32;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    v20 = a2->f0x8_8;
    a1->f0x8_8 = v20;
    a2->f0x8_8 = 0;
    return v20;
}

struct s_14192d8e0_0 *sub_14192d8e0(struct s_14192d8e0_0 *a1, uint32_t a2, struct s_14192d8e0_2 *a3)
{
    uint16_t v1, v2, v10, v11;
    uint64_t v3, v5, v13;
    void *v4, *v7, *v9, *v12;
    uint32_t v6, v8, v14, v15, v16, v17;
    int32_t v18;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_8 = 0;
    if (a3 == NULL) {
        *(uint128_u *)&a1->f0x10_64 = 0;
    } else {
        v1 = a3->f0x18_16;
        a1->f0x18_16 = v1;
        v2 = a3->f0x1a_16;
        a1->f0x1a_16 = v2;
        if (v1 == 0) {
            a1->f0x10_64 = 0;
        } else {
            v3 = (uint64_t)v1 << 2;
            v4 = (void *)sub_144f97130(v3);
            a1->f0x10_64 = (uint64_t)v4;
            memcpy(v4, a3->f0x10_64, v3);
            if (v2 != 0) {
                v5 = 0;
                for (;;) {
                    v6 = *(uint32_u *)(v4 + (v5 << 2));
                    if (v6 != 0) break;
                    v5 = v5 + 1;
                    if (v1 == v5) goto L_b11;
                }
                v7 = *(ptr_u *)&g_14aad4518;
                v8 = ((uint32_t)(uint16_t)v5 << 5) | ctz32(v6);
                for (;;) {
                    do {
                        v9 = v7 + ((uint64_t)v8 << 1);
                        v10 = *(uint16_u *)v9;
                        v11 = atomic_cas16((uint64_t)v9, v10, (uint16_t)(v10 + 1));
                    } while (v10 != v11);
                    v12 = (void *)a1->f0x10_64;
                    v13 = (uint32_t)((int32_t)v8 / 32);
                    v14 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v8 & 0x1f) + 1)) & *(uint32_u *)(v12 + (v13 << 2));
                    if (v14 != 0) {
                        v15 = v14;
                        goto continue_b19;
                    }
                    v16 = (uint32_t)a1->f0x18_16 - 1;
                    do {
                        if (v16 == (uint32_t)v13) goto L_b11;
                        v13 = (uint32_t)v13 + 1;
                        v17 = *(uint32_u *)(v12 + (v13 << 2));
                    } while (v17 == 0);
                    v15 = v17;
                continue_b19:
                    v18 = ((uint32_t)v13 << 5) | ctz32(v15);
                    if (((v18 < a1->f0x1a_16) & (v18 != -1)) == 0) break;
                    v8 = v18;
                }
            }
        }
    }
L_b11:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x0_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
    return a1;
}

int8_t sub_14192da80(struct s_14192da80_0 *a1, struct s_14192da80_1 *a2, struct s_14192da80_2 *a3)
{
    uint64_t v1, v2, v6, v11, v12, v13, v20, v21, v26, v27, v31, v32, v36, v37, v39, v40, v42;
    struct s_14192da80_32 *v3;
    void *v4, *v18, *v19, *v24, *v25;
    uint32_t v5, v7, v9, v14, v17, v22, v28, v29, v30, v33, v34, v35, v38, v41, v43;
    bool v8;
    struct s_14192da80_35 *v10;
    struct s_14192da80_34 *v15;
    struct s_14192da80_33 *v16;
    int32_t v23;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[424];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_218 = v1;
    *(uint64_u *)&local_218[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14192da80_32 *)sub_14526e340(local_218);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_1404dd470(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    a3->f0x70_32 = a2->f0x24_32;
    a3->f0x5c_32 = a2->f0x20_32;
    v5 = a3->f0x6c_32;
    if (v5 == ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)) {
        v6 = VCALL(v4, 1)(v4);
        if ((uint8_t)sub_1413f4a10((uint32_t)v6) != 0) {
            return 0;
        }
    }
    v7 = a2->f0x14_32;
    v8 = v7 == 0;
    if (v8) {
        v9 = a2->f0x10_32;
        if (v9 == 0) {
            return 0;
        }
        a3->f0x64_32 = v9;
        v10 = (struct s_14192da80_35 *)sub_140081790(v9);
        if (v10 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14213c2a0(v3) == 0) {
            return 0;
        }
        sub_1450e1570(local_218, v10, 0);
        v11 = sub_140bff460(local_218);
        *(uint32_u *)&local_218[412] = 0;
        local_23c = v11;
        v12 = *(uint64_u *)&local_218[416];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)&local_218[408] = 0;
        *(uint64_u *)&local_218[416] = 0;
        *(uint32_u *)&local_218[380] = 0;
        v13 = *(uint64_u *)&local_218[384];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v14 = v9;
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)&g_14aae38b8;
        if (v16 == NULL) {
            return 0;
        }
        if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
            v17 = v16->f0x14_32;
            if (v17 == 0) {
                return 0;
            }
            v18 = (void *)v16->f0x18_64;
            v19 = *(ptr_u *)&g_14ab83ec0;
            v20 = (uint64_t)v17 << 2;
            v21 = 0;
            for (;;) {
                v22 = *(uint32_u *)(v18 + v21);
                v15 = v19 + v22;
                if (*(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32) == v7) break;
                v21 = v21 + 4;
                if (v20 == v21) {
                    return 0;
                }
            }
        } else {
            v23 = v16->f0x14_32 - 1;
            if (v23 < 0) {
                return 0;
            }
            v24 = (void *)v16->f0x18_64;
            v25 = *(ptr_u *)&g_14ab83ec0;
            v26 = 0;
            v27 = (uint32_t)v23;
            for (;;) {
                v28 = (uint32_t)(v26 + v27) >> 1;
                v29 = *(uint32_u *)(v24 + ((uint64_t)v28 << 2));
                v15 = v25 + v29;
                v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v15 : (uint64_t)v29) + 32);
                if (v30 == v7) break;
                if (v30 > v7) {
                    v27 = v28 - 1;
                } else {
                    v26 = v28 + 1;
                }
                if ((int32_t)v26 > (int32_t)v27) {
                    return 0;
                }
            }
        }
        if (v15 == NULL) {
            return 0;
        }
        if (v15->f0x19_8 == 0) {
            return 0;
        }
        v10 = (struct s_14192da80_35 *)v15->f0x28_64;
        v14 = v10->f0x20_32;
        a3->f0x60_32 = v7;
        if ((uint8_t)sub_14213c2a0(v3) == 0) {
            return 0;
        }
        sub_141899960(local_218, v15, 0);
        local_23c = (uint32_t)sub_140bff460(local_218);
        *(uint32_u *)&local_218[412] = 0;
        v31 = *(uint64_u *)&local_218[416];
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint32_u *)&local_218[408] = 0;
        *(uint64_u *)&local_218[416] = 0;
        *(uint32_u *)&local_218[380] = 0;
        v32 = *(uint64_u *)&local_218[384];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v33 = a2->f0x18_32;
    if (v33 <= 4) {
        switch ((uint64_t)v33) {
        case 0:
            v34 = local_23c * a2->f0x1c_32;
            a3->f0x74_32 = v34;
            break;
        case 1:
            v35 = a2->f0x1c_32;
            a3->f0x74_32 = v35;
            break;
        case 2:
            if (v8) {
                sub_1450e1570(local_218, v10, v3);
                v36 = sub_14149e490(local_218);
                *(uint32_u *)&local_218[412] = 0;
                v37 = *(uint64_u *)&local_218[416];
                v38 = v36;
            } else {
                sub_141899960(local_218, v15, v3);
                v39 = sub_14149e490(local_218);
                *(uint32_u *)&local_218[412] = 0;
                v37 = *(uint64_u *)&local_218[416];
                v38 = v39;
            }
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)&local_218[408] = 0;
            *(uint64_u *)&local_218[416] = 0;
            *(uint32_u *)&local_218[380] = 0;
            v40 = *(uint64_u *)&local_218[384];
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a3->f0x74_32 = v38;
            break;
        case 3:
            a3->f0x74_32 = local_23c;
            local_238 = *(uint128_u *)a1;
            sub_144aa08e0(&local_238, 1, v14);
            break;
        case 4:
            local_228 = *(uint128_u *)a1;
            sub_144aa0800(&local_228, 1);
            break;
        default:
            __unreachable();
        }
    }
    v41 = a2->f0x28_32;
    if (v41 == 2) {
        a3->f0x81_8 = 1;
    } else {
        if (v41 == 1) {
            v42 = 0x200000001;
        } else {
            if (v41 != 0) {
                v43 = a2->f0x2c_32;
                a3->f0x7c_32 = v43;
                return 1;
            }
            v42 = 0x100000001;
        }
        a3->f0x28_64 = v42;
    }
    v43 = a2->f0x2c_32;
    a3->f0x7c_32 = v43;
    return 1;
}

void sub_14192de80(uint32_t a1)
{
    uint64_t v1, v2, v4, v8, v9;
    uint32_t v3;
    struct s_140d95680_0 *v5, *v7;
    struct s_14192de80_32 *v6;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_14a4a0274;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v5 = (struct s_140d95680_0 *)(*(uint64_u *)&g_14a4a0278 + 16);
        v6 = (struct s_14192de80_32 *)(v2 + 16);
        v7 = v5;
        v8 = v4;
        do {
            if ((uint64_t)v6 != 16) {
                *(uint64_u *)((void *)v6 - 16) = *(uint64_u *)((void *)v7 - 16);
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)((void *)v7 - 8);
                v6->f0x0_64 = 0;
                v6->f0x8_8 = 0;
                *(uint128_u *)((void *)v6 + 16) = 0;
                sub_14192d780(v6, v7);
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        do {
            sub_140d95680(v5);
            v5 = (void *)v5 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    v9 = *(uint64_u *)&g_14a4a0278;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_14a4a0278 = v2;
    *(uint32_u *)&g_14a4a0270 = a1;
    return;
}
