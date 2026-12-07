#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145797290.h"
#include "americas/src/sub_story/game/frontend/frontend_1457972f0.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"

void sub_14168bd30(struct s_14168bd30_0 *a1, struct s_14168bd30_1 *a2)
{
    int16_t v1, v2, v19, v23;
    uint32_t v3, v4, v6, v11, v17, v22;
    struct s_14168bd30_1 *v5, *v10;
    uint64_t v7, v8, v9, v12, v14, v16, v21;
    struct class_146315c80 *v13;
    struct s_14168bd30_33 *v15;
    struct s_140788ba0_0 *v18;
    struct s_14168bd30_35 *v20;
    uint8_t local_110[8];
    uint8_t local_108[40];
    uint32_t local_dc;
    uint8_t local_d8[128];

    a1->f0x20_64 = (uint64_t)a2;
    v1 = a2->f0x10_16;
    *(uint32_u *)&local_108[16] = v1;
    if (v1 == 0xffff) {
        return;
    }
    if (a2->f0x0_32 == 0) {
        return;
    }
    v2 = a2->f0x12_16;
    if (v2 == 0xffff) {
        return;
    }
    sub_145507240(a1->f0x0_64);
    v3 = *(uint32_u *)&local_108[16];
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v4 = v2 * v3;
    sub_145797290(a1, v4);
    a1->f0x8_16 = v4;
    *(uint64_u *)local_110 = 0;
    v5 = (struct s_14168bd30_1 *)a1->f0x20_64;
    if (v3 != 0) {
        v6 = v5->f0x14_32;
        *(uint32_u *)&local_108[20] = v6;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            if (__builtin_expect(!!(v2 != 0), 1)) {
                *(uint64_u *)local_110 = 0;
                *(uint64_u *)&local_108[32] = (uint32_t)v2 << 3;
                v7 = 0;
                v8 = 0;
                do {
                    *(uint64_u *)local_110 = (uint32_t)*(uint64_u *)local_110;
                    v9 = 0;
                    do {
                        v10 = (struct s_14168bd30_1 *)a1->f0x20_64;
                        v11 = v10->f0x24_32;
                        if (__builtin_expect(!!(v11 != 1), 0)) {
                            if (v11 != 2) {
                                if (v11 != 0) {
                                    return;
                                }
                                v12 = sub_144f97130(40);
                                *(uint64_u *)&local_108[24] = v12;
                                if (v12 != 0) {
                                    v13 = *(ptr_u *)&local_108[24];
                                    v13->f0x8_64 = 0xfffffff00000000;
                                    *(uint128_u *)((void *)v13 + 16) = 0;
                                    v13->f0x20_32 = 0x3fffff;
                                    v13->vt = (void *)&g_146315c80;
                                }
                                sub_14168c1c0(v10, local_d8, 128, (uint16_t)v7, (uint16_t)v9);
                                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_d8,   &v14);
                                v15 = *(ptr_u *)&local_108[24];
                                goto continue_b12;
                            }
                            *(uint16_u *)&local_108[8] = 0;
                            *(uint64_u *)local_108 = 0;
                            sub_14168c1c0(v10, local_108, 10, (uint16_t)v7, (uint16_t)v9);
                            v15 = (struct s_14168bd30_33 *)sub_144f97130(72);
                            if (v15 != NULL) {
                                v15->f0x8_64 = 0xfffffff00000002;
                                *(uint128_u *)((void *)v15 + 16) = 0;
                                v15->f0x20_32 = 0x3fffff;
                                v15->f0x0_64 = (uint64_t)&g_146315cb0;
                                v15->f0x28_16 = v7;
                                v15->f0x2a_16 = v9;
                                v15->f0x2c_8 = 0;
                                *(uint128_u *)&v15->f0x30_64 = 0;
                                v15->f0x40_32 = 0;
                            }
                        } else {
                            *(uint16_u *)&local_108[8] = 0;
                            *(uint64_u *)local_108 = 0;
                            sub_14168c1c0(v10, local_108, 10, (uint16_t)v7, (uint16_t)v9);
                            v15 = (struct s_14168bd30_33 *)sub_144f97130(96);
                            if (__builtin_expect(!!(v15 != NULL), 0)) {
                                v15->f0x8_64 = 0xfffffff00000001;
                                *(uint128_u *)((void *)v15 + 16) = 0;
                                v15->f0x20_32 = 0x3fffff;
                                v15->f0x0_64 = (uint64_t)&g_146315c20;
                                v15->f0x28_16 = v7;
                                v15->f0x2a_16 = v9;
                                v15->f0x2c_8 = 0;
                                v15->f0x30_64 = 0;
                                v15->f0x38_32 = 0;
                            }
                        }
                        sub_144fcb2d0(local_d8, 128, "minimap_%s_%s", local_108, *(uint64_u *)(a1->f0x20_64 + 8));
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_d8,   &v14);
                    continue_b12:
                        VCALL(v15, 1)(v15, v14);
                        v16 = v9 + 1;
                        *(ptr_u *)(a1->f0x0_64 + v8 + (v9 << 3)) = v15;
                        v17 = *(uint64_u *)local_110 + v9 + 1;
                        v9 = v16;
                    } while (v9 < v2 && v17 < *(uint32_u *)&local_108[20]);
                    v7 = v7 + 1;
                    *(uint64_u *)local_110 = (uint32_t)*(uint64_u *)local_110 + (uint32_t)v16;
                    if ((uint32_t)v7 >= *(uint32_u *)&local_108[16]) break;
                    v8 = v8 + *(uint64_u *)&local_108[32];
                } while (v17 < *(uint32_u *)&local_108[20]);
                v5 = (struct s_14168bd30_1 *)a1->f0x20_64;
            }
        }
    }
    if (__builtin_expect(!!(v5->f0x24_32 != 2), 1)) {
        return;
    }
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    sub_144fcb2d0(local_d8, 128, "%s.%s", "platform:/data/ui/loose/map/data/map_buildings", "zmt");
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_dc = 8;
    v18 = (struct s_140788ba0_0 *)sub_1459fea40(local_d8, 1, &local_dc, 0);
    if (v18 == NULL) {
        return;
    }
    if ((uint8_t)sub_1457972f0(v18, local_108) != 0) {
        v19 = *(uint16_u *)&local_108[8];
        if (v19 != 0) {
            v20 = (struct s_14168bd30_35 *)(*(uint64_u *)local_108 + 16);
            v21 = (uint32_t)v19 << 5;
            do {
                v22 = *(uint32_u *)((void *)v20 - 16);
                if (v22 < *(uint32_u *)local_110 && v20->f0x8_16 != 0) {
                    sub_14168c2b0(*(uint64_u *)(a1->f0x0_64 + ((uint64_t)v22 << 3)), v20);
                }
                v20 = (void *)v20 + 32;
                v21 = v21 - 32;
            } while (v21 != 0);
        }
    }
    sub_140788ba0(v18);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 240);
    v23 = *(uint16_u *)&local_108[10];
    if (v23 != 0) {
        sub_14168c440(*(uint64_u *)local_108, v23);
    }
    return;
}

void sub_14168c1c0(struct s_14168c1d0_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5)
{
    sub_14168c1d0(a1, a2, a3, a4, a5); return;
}

void sub_14168c1d0(struct s_14168c1d0_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1, v3, v4;
    uint32_t v2, v6;
    bool v5;

    v1 = a5;
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!(v2 - 1 > 1), 0)) {
        if (v2 == 0) {
            sub_144fcb2d0(a2, a3, "%s_%d_%d", sub_144da8040(1, a1->f0x0_32), a4, v1);
        }
    } else {
        v3 = a1->f0x2a_16;
        v4 = a1->f0x28_16;
        v5 = v3 > v1;
        v6 = a4;
        sub_144fcb2d0(a2, a3, "%c%02d%c%02d", (uint64_t)(v4 <= a4) * 5 + 110, v4 > a4 ? v4 - v6 : v6 - v4 + 1, v5 ? (uint32_t)119 : 101, v5 ? v3 - (uint32_t)v1 : v1 - (uint32_t)v3 + 1);
    }
    return;
}

uint64_t sub_14168c2b0(struct s_14168c2b0_0 *a1, struct s_14168c2b0_1 *a2)
{
    uint16_t v1, v2, v4, v17;
    struct s_14168c2b0_32 *v3;
    void *v5, *v7, *v9, *v18, *v19;
    uint64_t v6, v8, v10, v11, v13;
    uint32_t v12, v14;
    uint128_t v15, v16;
    uint8_t local_58[24];

    v1 = a2->f0x8_16;
    *(ptr_u *)&local_58[16] = a2;
    if (__builtin_expect(!!(a1->f0x42_16 >= v1), 0)) {
        v2 = v1;
        v3 = *(ptr_u *)&local_58[16];
    } else {
        v4 = a1->f0x40_16;
        v5 = (void *)a1->f0x38_64;
        v6 = (uint32_t)v1 << 6;
        sub_144fc9930(local_58, 0);
        v7 = (void *)sub_144d9c140(16, v6);
        sub_144fd9d80(*(uint64_u *)local_58);
        v8 = (uint32_t)v4 << 6;
        memcpy(v7, v5, v8);
        if (v4 != v1) {
            v9 = v7 + v8;
            v10 = v6 - v8;
            do {
                if (v9 != NULL) {
                    *(uint32_u *)v9 = 0;
                    *(uint32_u *)(v9 + 12) = 0;
                }
                v9 = v9 + 64;
                v10 = v10 - 64;
            } while (v10 != 0);
        }
        sub_144fc9930(local_58, 0);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(v5);
        }
        sub_144fd9d80(*(uint64_u *)local_58);
        a1->f0x42_16 = v1;
        a1->f0x38_64 = (uint64_t)v7;
        v3 = *(ptr_u *)&local_58[16];
        v2 = v3->f0x8_16;
    }
    if (v2 != 0) {
        v3 = (struct s_14168c2b0_32 *)v3->f0x0_64;
        v11 = ((uint32_t)v2 << 6) + (uint64_t)v3;
        do {
            v12 = *(uint32_u *)v3;
            v13 = *(uint64_u *)((void *)v3 + 4);
            v14 = *(uint32_u *)((void *)v3 + 12);
            *(uint32_u *)&local_58[8] = *(uint32_u *)((void *)v3 + 24);
            *(uint64_u *)local_58 = *(uint64_u *)((void *)v3 + 16);
            v15 = *(uint128_t *)((void *)v3 + 32);
            v16 = *(uint128_t *)((void *)v3 + 48);
            v17 = a1->f0x40_16;
            v18 = (void *)a1->f0x38_64;
            v3 = (void *)v3 + 64;
            a1->f0x40_16 = v17 + 1;
            v19 = v18 + ((uint32_t)v17 << 6);
            *(uint32_u *)v19 = v12;
            *(uint64_u *)(v19 + 4) = v13;
            *(uint32_u *)(v19 + 12) = v14;
            *(uint128_t *)(v19 + 16) = *(uint128_t *)local_58;
            *(uint128_t *)(v19 + 32) = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v15), v15);
            *(uint64_u *)(v19 + 48) = 0;
        } while ((uint64_t)v3 != v11);
    }
    return (uint64_t)v3;
}

struct s_144fd9d80_16 *sub_14168c440(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_30;

    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 26) == 0) goto continue_b4;
        v4 = *(uint64_u *)(v3 + 16);
        sub_144fc9930(&local_30, 0);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(local_30);
    continue_b4:
        sub_144fb0750(*(uint64_u *)(v3 + 8));
        v2 = v2 + 32;
    } while (v1 != v2);
    return (struct s_144fd9d80_16 *)sub_145507240(a1);
}
