#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143951c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_143d53e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143951c60(void *a1)
{
    uint64_t rdi;
    struct s_143951c60_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143951c60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143951c60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143951c60_35 *v27;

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
    v3 = (struct s_143951c60_34 *)v1->f0x138_64;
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
        v9 = (struct s_143951c60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143951ef0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143951c60_36 *)v1->f0xe0_64;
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
                    sub_143951ff0(v1, v17);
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
                    sub_143951ff0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143951c60_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143951ef0(struct s_143951ef0_0 *a1, struct s_143951ef0_1 *a2, uint32_t a3)
{
    struct s_143951ef0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143951ef0_32 *)a1->f0x8_64;
    sub_143952250(v1, a2->f0x20_32, a3);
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
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143952250(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143951ff0(struct s_143951ff0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v9, v14, v18, v21;
    uint64_t v2, v8, v13, v25;
    void *v3, *v4, *v10, *v15, *v24;
    uint128_t v6, v19;
    struct s_143951ff0_33 *v7;
    struct s_144e7eea0_0 *v11, *v26, *v28;
    int32_t v12, v27;
    uint32_t v16, v17, v20;
    struct s_143951ff0_32 *v22;
    uint8_t v23;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = v3 + (v2 << 5);
        v5 = *(uint16_u *)(v4 + 8);
        if (v5 == 0) {
            *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
            return;
        }
        v6 = *(uint32_u *)(v4 + 16);
        v7 = *(ptr_u *)&g_1499aad98;
        if ((int32_t)a1->f0x110_32 > 4) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(*(uint64_u *)v4 + (v8 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & v7->f0x30_32) == 0) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        sub_143d53e70(v10 + v9 * v7->f0x8_32, v6);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                    v7 = *(ptr_u *)&g_1499aad98;
                }
                v8 = v8 + 1;
                if (v5 == v8) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = 0;
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
            if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v14 << 2)) & v7->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v7->f0x0_64;
            if (v15 != NULL) {
                sub_143d53e70(v15 + v14 * v7->f0x8_32, v6);
                v7 = *(ptr_u *)&g_1499aad98;
            }
        continue_b18:
            v13 = v13 + 1;
        } while (v5 != v13);
        v16 = (v13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(v4 + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        v19 = *(uint32_u *)(v4 + 16);
        *(uint32_u *)&local_5e[2] = v1;
        v20 = 0;
        v17 = v18;
        do {
            v21 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v20 << 1));
            v22 = *(ptr_u *)&g_1499aad98;
            *(uint16_u *)local_5e = v21;
            if ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v21 << 2)) & v22->f0x30_32) != 0) {
                v23 = v16;
            } else {
                v24 = (void *)v22->f0x0_64;
                if (v24 == NULL) {
                    v23 = v16;
                } else if ((uint8_t)sub_143d53e70(v24 + v22->f0x8_32 * v21, v19) == 0) {
                    v25 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v21 >> 5) << 2);
                    *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, (uint8_t)v21 & 0x1f);
                    sub_1450036f0(a1, v21);
                    v23 = 0;
                    v20 = v20 - 1;
                    v17 = v17 - 1;
                } else {
                    v23 = v16;
                }
            }
            v26 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v26 == NULL) | v23) == 0) {
                sub_144e7eea0(v26, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
            }
            v27 = v20 + 1;
            v20 = v27;
        } while ((int32_t)v20 < (int32_t)v17);
        v12 = *(uint32_u *)&local_5e[2];
    }
    v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v28 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v17);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
    return;
}

void sub_143952250(struct s_143952250_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v7;
    bool v2, v3;
    uint64_t v4, v8, v13, v19, v22;
    uint16_t v5, v10, v14, v20, v23;
    uint128_t v6;
    struct s_143952250_34 *v9;
    void *v11, *v16, *v21, *v24;
    struct s_144e7eea0_0 *v12, *v17, *v25;
    struct s_143952250_33 *v15;
    struct s_143952250_32 *v18;
    int64_t v26;
    uint8_t local_62[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = *(uint32_u *)(v4 + 16);
        v7 = a1->f0x110_32;
        *(uint32_u *)&local_62[6] = v5;
        *(uint32_u *)&local_62[2] = v7;
        if (v7 > 4) {
            if (v3) {
                v8 = 0;
                v9 = *(ptr_u *)&g_1499aad98;
                do {
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v8 << 1));
                    *(uint16_u *)local_62 = v10;
                    if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) == 0) {
                        v11 = (void *)v9->f0x0_64;
                        if (v11 != NULL) {
                            sub_143d53e70(v11 + v10 * v9->f0x8_32, v6);
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                        v9 = *(ptr_u *)&g_1499aad98;
                    }
                    v8 = v8 + 1;
                } while (v5 != v8);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = *(ptr_u *)&g_1499aad98;
                    *(uint16_u *)local_62 = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            if ((uint8_t)sub_143d53e70(v16 + v15->f0x8_32 * v14, v6) == 0) {
                                sub_140054d50(a1, v14, (a3 & 0xffffffffffffff00) | 4);
                                a3 = __clobbered_r8;
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                        a3 = __clobbered_r8;
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else {
            v18 = *(ptr_u *)&g_1499aad98;
            if (v3) {
                v19 = 0;
                do {
                    v20 = *(uint16_u *)(*(uint64_u *)v4 + (v19 << 1));
                    if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2)) & v18->f0x30_32) != 0) goto continue_b12;
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        sub_143d53e70(v21 + v20 * v18->f0x8_32, v6);
                        v18 = *(ptr_u *)&g_1499aad98;
                    }
                continue_b12:
                    v19 = v19 + 1;
                } while (v5 != v19);
            } else {
                v22 = 0;
                do {
                    v23 = *(uint16_u *)(*(uint64_u *)v4 + (v22 << 1));
                    if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v23 << 2)) & v18->f0x30_32) != 0) goto continue_b7;
                    v24 = (void *)v18->f0x0_64;
                    if (v24 == NULL) goto continue_b7;
                    if ((uint8_t)sub_143d53e70(v24 + v18->f0x8_32 * v23, v6) == 0) {
                        sub_140054d50(a1, v23, (a3 & 0xffffffffffffff00) | 4);
                        v18 = *(ptr_u *)&g_1499aad98;
                        a3 = __clobbered_r8;
                    }
                continue_b7:
                    v22 = v22 + 1;
                } while (v5 != v22);
            }
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_62[6];
        if (((v25 != NULL) & (*(int32_u *)&local_62[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
