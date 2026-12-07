#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1439398d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/system/system_143935660.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_1439398d0(struct s_1439398d0_0 *a1)
{
    uint64_t rdi;
    struct s_1439398d0_32 *v1;
    uint64_t v2, v9, v11, v14, v25, v26;
    uint32_t v3, v5, v8, v19, v23, v27;
    struct s_1439398d0_34 *v4;
    uint8_t v6;
    uint16_t v7, v17, v20;
    struct s_1439398d0_36 *v10, *v13;
    void *v12, *v15;
    struct s_14256fe80_0 *v16;
    int64_t v18;
    int32_t v21, v22, v24;
    struct s_1439398d0_35 *v28;

    v1 = (struct s_1439398d0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v3;
    }
    sub_1453c3ab0(v1);
    v4 = (struct s_1439398d0_34 *)v1->f0x138_64;
    if (v4 != NULL) {
        ((fn_t)v4->f0x50_64)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
    }
    v5 = v1->f0x114_32;
    if (v5 != 1) {
        v6 = 1;
        if (v5 == 0 && v1->f0xe0_64 != 0) {
            v6 = v1->f0x150_64 == 0;
        }
    } else {
        v6 = 0;
    }
    v7 = v1->f0x18c_16;
    v8 = v1->f0x18e_16 + (uint32_t)v7;
    if (v8 < 2) {
        v9 = ((uint64_t)v8 & 0xffffffffffffff00) | ((v8 != 1) | (v1->f0x150_64 == 0));
    } else {
        v9 = 0;
    }
    if ((v6 | (uint8_t)v9) == 0) {
        v10 = (struct s_1439398d0_36 *)v1->f0xe0_64;
        v11 = v10->f0x40_64;
        v12 = (void *)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        if (v11 != 0) {
            ((fn_t)v11)(v12, v9);
        }
        if (v12 != NULL) {
            *(uint64_u *)v12 = v2;
            *(ptr_u *)(v12 + 16) = v1;
        }
        v10->f0x30_64 = (uint64_t)sub_143939b70;
        v10->f0x38_64 = (uint64_t)sub_141b7b630;
        v10->f0x40_64 = (uint64_t)sub_140004380;
        v13 = (struct s_1439398d0_36 *)v1->f0xe0_64;
        v14 = v13->f0x88_64;
        v15 = (void *)(((uint64_t)v13 + 87) & 0xfffffffffffffff0);
        if (v14 != 0) {
            ((fn_t)v14)(v15, sub_141b7b630);
        }
        if (v15 != NULL) {
            *(ptr_u *)v15 = v1;
        }
        v13->f0x78_64 = (uint64_t)sub_1421ded30;
        v13->f0x80_64 = (uint64_t)sub_1401167b0;
        v13->f0x88_64 = (uint64_t)sub_140004380;
        v16 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v16 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v16, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v3 = 0;
    } else {
        v17 = v1->f0x20_16;
        if (v7 != 0) {
            v18 = v1->f0x18a_16;
            v19 = 0;
            v20 = v7;
            do {
                v21 = v18 + 1;
                v22 = v21 >= v17 ? 0 : v21;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v18 << 5) + 8) != 0) {
                    sub_143939ca0(v1, v2, v18);
                    v20 = v1->f0x18c_16;
                }
                v23 = v19 + 1;
                v18 = (uint32_t)v22;
                v19 = v23;
            } while (v19 < v20);
        }
        v24 = v1->f0x2c_32;
        if (v24 >= 1) {
            v25 = (int64_t)v24 << 5;
            v26 = 0;
            v27 = v17;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v26 + 8) != 0) {
                    sub_143939ca0(v1, v2, v27);
                }
                v26 = v26 + 32;
                v27 = v27 + 1;
            } while (v25 != v26);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v28 = (struct s_1439398d0_35 *)v1->f0x140_64;
        if (v28 != NULL) {
            ((fn_t)v28->f0x50_64)(((uint64_t)v28 + 15) & 0xfffffffffffffff0);
        }
    }
    return v3;
}

void sub_143939b70(struct s_143939b70_0 *a1, struct s_143939b70_1 *a2)
{
    struct s_143939b70_32 *v1;
    uint64_t v2, v13, v15;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v16;
    bool v11;
    uint16_t v14;
    uint8_t local_50[16];
    uint8_t local_38[16];

    v1 = (struct s_143939b70_32 *)a1->f0x10_64;
    v2 = a1->f0x0_64;
    v3 = a2->f0x20_32;
    *(ptr_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    sub_143939ed0(v1, local_38, v3);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v4 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v4 != 0) break;
        } else {
            v5 = v1->f0x1a0_32;
            v6 = v5 - 1;
            do {
                v7 = v1->f0x1a4_32;
                v8 = v7 + 1;
                v9 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v7 & v6) << 2));
                if (v9 != v8) continue;
                v10 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v7, v8);
                v11 = v7 == v10;
                v12 = v11 ? (uint64_t)v7 : (uint64_t)v10;
                if (v11) {
                    v13 = v12 & v6;
                    v14 = *(uint16_u *)(v1->f0x1b8_64 + (v13 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v13 << 2)) = v7 + v5;
                    *(ptr_u *)local_50 = v1;
                    *(uint64_u *)&local_50[8] = v2;
                    sub_143939ed0(v1, local_50, v14);
                    v15 = v1->f0xe0_64 + 160;
                    v16 = atomic_add32(v15, 0xffffffff);
                    break;
                }
            } while (v8 <= v9);
        }
    }
    return;
}

void sub_143939ca0(struct s_143939ca0_0 *a1, fn_t a2, int32_t a3)
{
    uint64_t v1, v3, v8, v11, v20, v22;
    int32_t v2, v24;
    void *v4, *v5;
    uint16_t v6, v10, v14, v17;
    uint8_t v7, v19;
    struct s_143939ca0_33 *v9;
    struct s_144e7eea0_0 *v12, *v23, *v25;
    uint32_t v13, v16;
    uint128_t v15;
    struct s_143939ca0_32 *v18, *v21;
    uint8_t local_67;
    uint8_t local_66[14];

    v1 = (uint32_t)a3;
    v2 = a1->f0x20_16;
    v3 = (uint32_t)(a3 - v2);
    if (a3 >= v2) {
        v4 = (void *)a1->f0x30_64;
        v5 = v4 + (v3 << 5);
        v6 = *(uint16_u *)(v5 + 8);
        v7 = (int32_t)a1->f0x110_32 < 5;
        local_67 = v7;
        if (v6 == 0) {
            *(uint16_u *)(v4 + (v3 << 5) + 8) = 0;
            return;
        }
        *(uint64_u *)&local_66[6] = v1;
        *(uint32_u *)&local_66[2] = v2;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_1499aade0;
            v10 = *(uint16_u *)(*(uint64_u *)v5 + (v8 << 1));
            *(uint16_u *)local_66 = v10;
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) == 0) {
                v11 = v9->f0x0_64;
                if (v11 != 0) {
                    a2(v11 + v10 * v9->f0x8_32, v9);
                }
            }
            v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v12 == NULL) | v7) == 0) {
                sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_66, 1);
            }
            v8 = v8 + 1;
        } while (v6 != v8);
        v13 = v6;
        v1 = *(uint64_u *)&local_66[6];
    } else {
        v5 = (void *)(a1->f0x18_64 + (v1 << 5));
        v14 = *(uint16_u *)(v5 + 8);
        local_67 = (int32_t)a1->f0x110_32 < 5;
        if (v14 == 0) {
            return;
        }
        v15 = *(uint32_u *)(v5 + 16);
        *(uint32_u *)&local_66[2] = v2;
        v16 = 0;
        v13 = v14;
        do {
            v17 = *(uint16_u *)(*(uint64_u *)v5 + ((uint64_t)v16 << 1));
            v18 = *(ptr_u *)&g_1499aade0;
            *(uint16_u *)local_66 = v17;
            if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2)) & v18->f0x30_32) != 0) {
                v19 = local_67;
            } else {
                v20 = v18->f0x0_64;
                if (v20 == 0) {
                    v19 = local_67;
                } else {
                    v21 = (struct s_143939ca0_32 *)a2(v20 + v18->f0x8_32 * v17, v15);
                    if ((uint8_t)(uint64_t)v21 == 0) {
                        v22 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v17 >> 5) << 2);
                        *(uint32_u *)v22 = *(uint32_u *)v22 & rol32(0xfffffffe, (uint8_t)v17 & 0x1f);
                        sub_1450036f0(a1, v17);
                        v19 = 0;
                        v16 = v16 - 1;
                        v13 = v13 - 1;
                    } else {
                        v19 = local_67;
                    }
                }
            }
            v23 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v23 == NULL) | v19) == 0) {
                sub_144e7eea0(v23, (uint32_t)(int16_t)a1->f0x192_16, local_66, 1);
            }
            v24 = v16 + 1;
            v16 = v24;
        } while ((int32_t)v16 < (int32_t)v13);
    }
    v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v25 != NULL && local_67 != 0) {
        if (v13 != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v5, v13);
        }
    }
    if ((int32_t)v1 < *(int32_u *)&local_66[2]) {
        return;
    }
    v3 = (uint32_t)v1 - a1->f0x20_16;
    v4 = (void *)a1->f0x30_64;
    *(uint16_u *)(v4 + (v3 << 5) + 8) = 0;
    return;
}

void sub_143939ed0(struct s_143939ed0_0 *a1, struct s_143939ed0_1 *a2, int32_t a3)
{
    uint64_t v1, v3, v9, v12, v18, v21, v23, v26;
    int32_t v2, v17;
    void *v4, *v5;
    uint16_t v6, v11, v14, v15, v19, v24;
    uint8_t v7, v8;
    struct s_143939ed0_33 *v10;
    struct s_144e7eea0_0 *v13, *v22, *v27;
    uint128_t v16;
    struct s_143939ed0_34 *v20;
    struct s_143939ed0_32 *v25;
    uint8_t local_66[14];

    v1 = (uint32_t)a3;
    v2 = a1->f0x20_16;
    v3 = (uint32_t)(a3 - v2);
    if (a3 >= v2) {
        v4 = (void *)a1->f0x30_64;
        v5 = v4 + (v3 << 5);
        v6 = *(uint16_u *)(v5 + 8);
        v7 = (int32_t)a1->f0x110_32 < 5;
        v8 = v7;
        if (v6 == 0) {
            *(uint16_u *)(v4 + (v3 << 5) + 8) = 0;
            return;
        }
        *(uint64_u *)&local_66[6] = v1;
        *(uint32_u *)&local_66[2] = v2;
        v9 = 0;
        do {
            v10 = *(ptr_u *)&g_1499aade0;
            v11 = *(uint16_u *)(*(uint64_u *)v5 + (v9 << 1));
            *(uint16_u *)local_66 = v11;
            if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                v12 = v10->f0x0_64;
                if (v12 != 0) {
                    ((fn_t)a2->f0x8_64)(v12 + v11 * v10->f0x8_32, v10);
                }
            }
            v13 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v13 == NULL) | v7) == 0) {
                sub_144e7eea0(v13, (uint32_t)(int16_t)a1->f0x192_16, local_66, 1);
            }
            v9 = v9 + 1;
        } while (v6 != v9);
        v14 = v6;
        v1 = *(uint64_u *)&local_66[6];
    } else {
        v5 = (void *)(a1->f0x18_64 + (v1 << 5));
        v15 = *(uint16_u *)(v5 + 8);
        if (v15 == 0) {
            return;
        }
        v16 = *(uint32_u *)(v5 + 16);
        v17 = a1->f0x110_32;
        *(uint32_u *)&local_66[2] = v2;
        if (v17 > 4) {
            v18 = 0;
            for (;;) {
                v19 = *(uint16_u *)(*(uint64_u *)v5 + (v18 << 1));
                v20 = *(ptr_u *)&g_1499aade0;
                *(uint16_u *)local_66 = v19;
                if ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v19 << 2)) & v20->f0x30_32) == 0) {
                    v21 = v20->f0x0_64;
                    if (v21 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x8_64))(v21 + v20->f0x8_32 * v19, v16)   == 0) {
                            sub_140054d50(a1, v19, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                }
                v22 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v22 != NULL) {
                    sub_144e7eea0(v22, (uint32_t)(int16_t)a1->f0x192_16, local_66, 1);
                }
                v18 = v18 + 1;
                if (v15 == v18) goto L_b29;
            }
        }
        v23 = 0;
        do {
            v24 = *(uint16_u *)(*(uint64_u *)v5 + (v23 << 1));
            v25 = *(ptr_u *)&g_1499aade0;
            if ((~*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v24 << 2)) & v25->f0x30_32) != 0) goto continue_b8;
            v26 = v25->f0x0_64;
            if (v26 == 0) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x8_64))(v26 + v25->f0x8_32 * v24, v16)   == 0) {
                sub_140054d50(a1, v24, (__clobbered_r8 & 0xffffffffffffff00) | 4);
            }
        continue_b8:
            v23 = v23 + 1;
        } while (v15 != v23);
        v8 = 1;
        v14 = v15;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (((v8 ^ 1) | (v27 == NULL)) == 0) {
        sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v5, v14);
    }
L_b29:
    if ((int32_t)v1 < *(int32_u *)&local_66[2]) {
        return;
    }
    v3 = (uint32_t)v1 - a1->f0x20_16;
    v4 = (void *)a1->f0x30_64;
    *(uint16_u *)(v4 + (v3 << 5) + 8) = 0;
    return;
}
