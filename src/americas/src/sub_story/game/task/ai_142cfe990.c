#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfe990.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_142cfe990(void *a1)
{
    uint64_t rdi;
    struct s_142cfe990_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142cfe990_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142cfe990_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142cfe990_35 *v27;

    v1 = *(ptr_u *)a1;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142cfe990_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142cfe990_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142cfec20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_142cfe990_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142cfeee0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142cfeee0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142cfe990_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142cfec20(struct s_142cfec20_0 *a1, struct s_142cfec20_1 *a2)
{
    struct s_142cfec20_32 *v1;
    int32_t v2, v3, v8;
    void *v4;
    bool v5, v18, v23, v27;
    uint64_t v6, v10, v20, v24, v28, v29;
    uint16_t v7, v21, v25;
    struct s_144e7eea0_0 *v9, *v26;
    uint32_t v11, v12, v13, v14, v15, v16, v17, v19, v22, v30;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142cfec20_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = (void *)v1 + 24;
    *(ptr_u *)&local_56[14] = (void *)v1 + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (v8 > 4) {
            if (v9 == NULL) goto L_b10;
            *(uint32_u *)&local_56[2] = v8;
            v10 = 0;
            do {
                *(uint16_u *)local_56 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                if (v9 != NULL) {
                    sub_144e7eea0(v9, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            *(uint32_u *)&local_56[2] = v8;
        }
        if (((v9 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v9, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v6, v7);
        }
    }
L_b10:
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v11 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v11 != 0) break;
        } else {
            v12 = v1->f0x1a0_32;
            v13 = v12 - 1;
            do {
                v14 = v1->f0x1a4_32;
                v15 = v14 + 1;
                v16 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v14 & v13) << 2));
                if (v16 != v15) continue;
                v17 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v14, v15);
                v18 = v14 == v17;
                v19 = v18 ? (uint64_t)v14 : (uint64_t)v17;
                if (!v18) continue;
                v20 = v19 & v13;
                v21 = *(uint16_u *)(v1->f0x1b8_64 + (v20 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v20 << 2)) = v14 + v12;
                v22 = v1->f0x20_32;
                v23 = (uint16_t)v22 > v21;
                v24 = *(uint64_u *)(v23 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v21 - (uint32_t)(uint16_t)(v23 ? 0 : v22)) << 5);
                v25 = *(uint16_u *)(v24 + 8);
                if (v25 != 0) {
                    v26 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    v27 = (int32_t)v1->f0x110_32 < 5;
                    if (!v27) {
                        if (v26 == NULL) goto L_b29;
                        v28 = 0;
                        do {
                            local_58 = *(uint16_u *)(*(uint64_u *)v24 + (v28 << 1));
                            if (v26 != NULL) {
                                sub_144e7eea0(v26, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v26 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            v28 = v28 + 1;
                        } while (v25 != v28);
                    }
                    if ((v27 & (v26 != NULL)) != 0) {
                        sub_144e7eea0(v26, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v24, v25);
                    }
                }
            L_b29:
                if (!v23) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v21 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v29 = v1->f0xe0_64 + 160;
                v30 = atomic_add32(v29, 0xffffffff);
                break;
            } while (v15 <= v16);
        }
    }
    return;
}

void sub_142cfeee0(struct s_142cfeee0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7;
    uint16_t v4;
    struct s_144e7eea0_0 *v6;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (v5 > 4) {
            if (v6 == NULL) goto L_b10;
            *(uint32_u *)&local_46[2] = v5;
            v7 = 0;
            do {
                *(uint16_u *)local_46 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                if (v6 != NULL) {
                    sub_144e7eea0(v6, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            *(uint32_u *)&local_46[2] = v5;
        }
        if (((v6 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v6, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v4);
        }
    }
L_b10:
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
