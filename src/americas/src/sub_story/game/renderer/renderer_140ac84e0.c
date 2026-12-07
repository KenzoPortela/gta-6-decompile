#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb840.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/audio/audio_141feff90.h"
#include "americas/src/sub_story/game/physics/physics_14300cf50.h"
#include "americas/src/sub_story/game/peds/peds_14302ed40.h"
#include "americas/src/sub_story/game/peds/peds_14302fba0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7ea0.h"
#include "americas/src/sub_story/game/physics/physics_14383afe0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140ac84e0(struct s_140ac84e0_0 *a1, struct s_140ac84e0_1 *a2, struct s_140ac8600_0 *a3, uint32_t a4)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v4, v7;
    uint8_t v3;
    uint8_t local_58[36];
    uint8_t local_34[8];

    *(uint64_u *)local_34 = 3;
    if (__builtin_expect(!!(a3 != NULL && ((uint8_t)a4 & 0x10) == 0), 1)) {
        sub_140ac8600(a3, local_34);
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140ac85e0(a2, a1->f0x0_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140ac85c0(a1) != 0) {
        if ((uint8_t)sub_141feff90(a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140ac8650(a2, a1) == 0) {
        return 0;
    }
    v1 = sub_140ac86d0(a2, a3, a1, a4);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (((uint8_t)a4 & 0x20) != 0) {
        v1 = sub_14302fba0(a2, a1->f0x0_32);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    v2 = *(uint32_u *)&local_34[4];
    v3 = 1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v3;
    }
    v4 = a1->f0x0_32;
    v5 = (uint64_t)v2 - 1;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(local_58 + (v6 << 2) + 44);
        v3 = v4 != v7;
        if (__builtin_expect(!!(v4 == v7), 1)) {
            return v3;
        }
        if (v5 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return v3;
}

int8_t sub_140ac85c0(struct s_140ac85c0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x0_32 == 0xc1b661a1), 0)) {
        v1 = 1;
        if ((a1->f0xb1_8 & 8) == 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_140ac85e0(struct s_144f3efe0_0 *a1, uint32_t a2)
{
    struct s_140ac85e0_32 *v1;

    v1 = (struct s_140ac85e0_32 *)sub_144f3efe0(a1);
    return sub_14300cf50(v1->f0x28_32, v1->f0x30_64, a2);
}

void sub_140ac8600(struct s_140ac8600_0 *a1, struct s_140ac8600_1 *a2)
{
    struct s_1440b8d30_0 *v1;

    a2->f0x0_64 = 3;
    v1 = (struct s_1440b8d30_0 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_140f981e0(*(uint64_u *)&g_14ab7f988, a1, a2); return;
    }
    sub_1440b8d30(v1, a2); return;
}

int32_t sub_140ac8650(struct s_140ac8650_0 *a1, struct s_140ac8650_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140ac8650_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 3) {
        return v1;
    }
    v2 = a2->f0x0_32;
    if (v2 == 0xc1b661a1) {
        if ((uint8_t)sub_14383afe0(a1->f0x20_64) != 0) {
            return 0;
        }
    } else if (v2 == 0xe61d511f || v2 == 0xe260ae2a) {
        if ((uint8_t)sub_140329f40(a1, *(uint32_u *)&g_1499f7654) == 0) {
            return 0;
        }
    }
    v3 = (struct s_140ac8650_32 *)sub_144eda820(a1->f0x9c_32);
    if (v3 != NULL) {
        if (__builtin_expect(!!((v3->f0x10_8 & 8) != 0 && (a2->f0xb6_8 & 1) == 0), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_140ac86d0(struct s_140ac86d0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint8_t v1, v2, v11, v18;
    uint64_t v3, v5, v12, v16, v20, v27;
    uint32_t v4, v6, v8, v10, v14, v15, v19, v23, v24;
    uint128_t v7, v13;
    struct s_140ac86d0_43 *v9;
    struct s_140ac86d0_36 *v17;
    struct s_140ac86d0_37 *v21;
    void *v22, *v25;
    struct s_140ac86d0_38 *v26;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[44];
    uint8_t local_d8[32];
    uint8_t local_b8[12];
    uint8_t local_a0[44];
    uint8_t local_70[48];

    sub_144f3ef00(local_70, a1);
    sub_1400b2e00(local_70, local_a0, *(uint32_u *)a3, 1, 1);
    *(uint64_u *)&local_a0[32] = a2;
    *(uint128_t *)local_108 = *(uint128_u *)local_a0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_a0[16];
        if (v1 != 0) {
            *(uint32_u *)&local_108[24] = *(uint32_u *)&local_a0[24];
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_108[24] = *(uint32_u *)&local_a0[24];
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_a0[16];
        *(uint32_u *)&local_108[24] = *(uint32_u *)&local_a0[24];
    }
    v3 = *(uint64_u *)&local_a0[32];
    v4 = *(uint32_u *)&local_a0[40];
    *(uint32_u *)&local_108[28] = *(uint32_u *)&local_a0[28];
    *(uint32_u *)&local_108[40] = v4;
    *(uint64_u *)&local_108[32] = v3;
    sub_140ac8b90(local_108, local_d8, *(uint32_u *)a3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)&local_d8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = *(uint32_u *)&local_d8[24];
        } else {
            sub_1455db994();
            v6 = *(uint32_u *)&local_d8[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint128_u *)local_d8;
                v8 = *(uint32_u *)&local_d8[28];
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = *(uint32_u *)&local_b8[8];
                local_118 = *(uint64_u *)local_b8;
                v11 = v9->f0x8_8;
                local_110 = v10;
                *(uint128_t *)local_108 = v7;
                if (v11 != 0) {
                    v12 = (uint64_t)local_b8;
                    goto L_b7;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v12 = (uint64_t)local_b8;
                    goto L_b7;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v12 = (uint64_t)local_b8;
                    goto L_b7;
                }
                sub_1455db994();
                v12 = (uint64_t)local_b8;
                goto L_b7;
            }
        }
    } else {
        v5 = *(uint64_u *)&local_d8[16];
        v6 = *(uint32_u *)&local_d8[24];
    }
    v13 = *(uint128_u *)local_d8;
    v14 = *(uint32_u *)&local_b8[8];
    v8 = *(uint32_u *)&local_d8[28];
    local_118 = *(uint64_u *)local_b8;
    local_110 = v14;
    *(uint128_t *)local_108 = v13;
    v12 = (uint64_t)local_b8;
L_b7:
    v15 = local_110;
    v16 = local_118;
    *(uint128_t *)local_d8 = *(uint128_t *)local_108;
    *(uint64_u *)&local_d8[16] = v5;
    *(uint32_u *)&local_d8[24] = v6;
    *(uint32_u *)&local_d8[28] = v8 & 0xffffffdf;
    *(uint32_u *)(v12 + 8) = v15;
    *(uint64_u *)v12 = v16;
    sub_14522d530(local_d8, local_108);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_108[40] == -1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)a4 & 4) != 0), 1)) {
        for (;;) {
            v17 = (struct s_140ac86d0_36 *)sub_144f3f250(local_108);
            if ((v17->f0x34_8 & 0xa) == 0) {
                return 1;
            }
            sub_144eb0f20(local_108);
            if (*(uint32_u *)&local_108[40] == -1) {
                return 0;
            }
        }
    }
    for (;;) {
        v17 = (struct s_140ac86d0_36 *)sub_144f3f250(local_108);
        v18 = v17->f0x34_32;
        if ((v18 & 0xa) == 0) {
            return 1;
        }
        v19 = v17->f0x8_32;
        v17 = (struct s_140ac86d0_36 *)(((uint64_t)v17 & 0xffffffffffffff00) | 1);
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v23 >> 17) & 0x3ff) != v19 >> 22) {
                    v22 = NULL;
                } else {
                    v24 = v21->f0x30_32;
                    if ((v23 & v24) != v24) {
                        v22 = NULL;
                    } else {
                        v25 = (void *)v21->f0x0_64;
                        if (v25 == NULL) {
                            v22 = NULL;
                        } else {
                            v22 = v25 + (uint32_t)v20 * v21->f0x8_32;
                            v26 = (struct s_140ac86d0_38 *)((void * (*)(FD_ANYARGS))sub_14038fb50)(*(uint32_u *)(v22 + 156), 0);
                            v27 = sub_1408fe800(v26->f0x40_32, v26->f0x58_8);
                            if (v27 != 0) {
                                v17 = (struct s_140ac86d0_36 *)sub_1417bb840(a3, v27, a2, a4);
                                goto L_b44;
                            }
                            v17 = NULL;
                        }
                    }
                }
            }
        } else {
            v22 = NULL;
        }
        if ((v18 & 8) == 0 || ((uint8_t)a4 & 8) == 0 || a1->f0x30_8 != 3) {
            return 1;
        }
        if ((uint8_t)(uint64_t)v17 == 0) {
            v17 = (struct s_140ac86d0_36 *)sub_14302edd0(a1, v22, 1, 0);
        L_b44:
            if ((uint8_t)(uint64_t)v17 == 0) {
                return 1;
            }
        }
        sub_144eb0f20(local_108);
        if (*(uint32_u *)&local_108[40] == -1) break;
    }
    return 0;
}

void sub_140ac8b90(struct s_1437e7ea0_0 *a1, struct s_1437e7ea0_1 *a2, uint32_t a3)
{
    uint64_t local_c;
    uint32_t local_4;

    local_c = 0x100000001;
    local_4 = a3;
    sub_1437e7ea0(a1, a2, &local_4, 1);
    return;
}
