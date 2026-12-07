#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ff9d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/network/network_140550b30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143ff9d40(void *a1)
{
    uint64_t rdi;
    struct s_143ff9d40_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143ff9d40_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143ff9d40_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143ff9d40_35 *v27;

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
    v3 = (struct s_143ff9d40_34 *)v1->f0x138_64;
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
        v9 = (struct s_143ff9d40_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143ff9fd0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143ff9d40_36 *)v1->f0xe0_64;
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
                    sub_143ffa0d0(v1, v17);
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
                    sub_143ffa0d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143ff9d40_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143ff9fd0(struct s_143ff9fd0_0 *a1, struct s_143ff9fd0_1 *a2, uint32_t a3)
{
    struct s_143ff9fd0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143ff9fd0_32 *)a1->f0x8_64;
    sub_143ffa380(v1, a2->f0x20_32, a3);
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
                    sub_143ffa380(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143ffa0d0(struct s_143ffa0d0_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v8, v16, v22, v25;
    uint64_t v2, v6, v15, v27, v31;
    void *v3, *v4, *v9, *v10, *v11, *v17, *v18, *v19, *v28, *v29, *v30;
    struct s_143ffa0d0_34 *v7;
    struct s_144e7eea0_0 *v12, *v32, *v34;
    int32_t v13, v33;
    struct s_143ffa0d0_33 *v14;
    uint8_t v20;
    uint32_t v21, v24;
    bool v23;
    struct s_143ffa0d0_32 *v26;
    uint8_t local_47;
    uint8_t local_46[6];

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
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = *(ptr_u *)&g_1499ab210;
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v8 * v7->f0x8_32;
                        v11 = v10 + 2992;
                        if ((*(uint8_t *)v11 & 1) != 0) {
                            sub_140d60e40(v10 + 2192, v10);
                            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
                        }
                    }
                }
                v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v12 != NULL) {
                    sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v13 = v1;
                    goto L_b34;
                }
            }
        }
        v14 = *(ptr_u *)&g_1499ab210;
        v15 = 0;
        do {
            v16 = *(uint16_u *)(*(uint64_u *)v4 + (v15 << 1));
            if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & v14->f0x30_32) != 0) goto continue_b20;
            v17 = (void *)v14->f0x0_64;
            if (v17 == NULL) goto continue_b20;
            v18 = v17 + v16 * v14->f0x8_32;
            v19 = v18 + 2992;
            if ((*(uint8_t *)v19 & 1) != 0) {
                sub_140d60e40(v18 + 2192, v18);
                *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfe;
                v14 = *(ptr_u *)&g_1499ab210;
            }
        continue_b20:
            v15 = v15 + 1;
        } while (v5 != v15);
        v20 = 1;
        v21 = v5;
        v13 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v22 = *(uint16_u *)(v4 + 8);
        v23 = (int32_t)a1->f0x110_32 < 5;
        if (v22 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        local_47 = v23;
        v24 = 0;
        v21 = v22;
        do {
            v25 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v24 << 1));
            v26 = *(ptr_u *)&g_1499ab210;
            *(uint16_u *)local_46 = v25;
            if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) {
                v27 = ((uint64_t)v26 & 0xffffffffffffff00) | local_47;
            } else {
                v28 = (void *)v26->f0x0_64;
                if (v28 == NULL) {
                    v27 = ((uint64_t)v26 & 0xffffffffffffff00) | local_47;
                } else {
                    v29 = v28 + v26->f0x8_32 * v25;
                    v30 = v29 + 2992;
                    if ((*(uint8_t *)v30 & 1) != 0) {
                        sub_140d60e40(v29 + 2192, v29);
                        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfe;
                    }
                    v31 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v25 >> 5) << 2);
                    *(uint32_u *)v31 = *(uint32_u *)v31 & rol32(0xfffffffe, (uint8_t)v25 & 0x1f);
                    sub_1450036f0(a1, v25);
                    v27 = 0;
                    v24 = v24 - 1;
                    v21 = v21 - 1;
                }
            }
            v32 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v32 == NULL) | (uint8_t)v27) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v32, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1,   &v27);
            }
            v33 = v24 + 1;
            v24 = v33;
        } while ((int32_t)v24 < (int32_t)v21);
        v20 = local_47;
        v13 = *(uint32_u *)&local_46[2];
    }
    v34 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v34 != NULL && v20 != 0) {
        if (v21 != 0) {
            sub_144e7eea0(v34, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v21);
        }
    }
L_b34:
    if (a2 < v13) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
    return;
}

void sub_143ffa380(struct s_143ffa380_0 *a1, int32_t a2, uint64_t a3)
{
    uint16_t v1, v4, v9, v15, v23, v28;
    bool v2;
    uint64_t v3, v7, v14, v22, v27;
    int32_t v5, v6;
    struct s_143ffa380_33 *v8;
    void *v10, *v11, *v12, *v17, *v18, *v19, *v24, *v25, *v26, *v29, *v30, *v31;
    struct s_144e7eea0_0 *v13, *v20, *v32;
    struct s_143ffa380_32 *v16, *v21;
    int64_t v33;
    uint8_t local_4e[14];

    v1 = a1->f0x20_16;
    v2 = v1 <= a2;
    v3 = *(uint64_u *)(v1 > a2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(a2 - (v2 ? (uint32_t)v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4e[6] = v4;
        *(uint32_u *)&local_4e[10] = v1;
        *(uint32_u *)&local_4e[2] = v6;
        if (v6 > 4) {
            if (v2) {
                v7 = 0;
                do {
                    v8 = *(ptr_u *)&g_1499ab210;
                    v9 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                    *(uint16_u *)local_4e = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = v10 + v9 * v8->f0x8_32;
                            v12 = v11 + 2992;
                            if ((*(uint8_t *)v12 & 1) != 0) {
                                sub_140d60e40(v11 + 2192, v11);
                                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfe;
                            }
                        }
                    }
                    v13 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v13 != NULL) {
                        sub_144e7eea0(v13, (uint32_t)(int16_t)a1->f0x192_16, local_4e, 1);
                    }
                    v7 = v7 + 1;
                } while (v4 != v7);
            } else {
                v14 = 0;
                do {
                    v15 = *(uint16_u *)(*(uint64_u *)v3 + (v14 << 1));
                    v16 = *(ptr_u *)&g_1499ab210;
                    *(uint16_u *)local_4e = v15;
                    if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v15 << 2)) & v16->f0x30_32) == 0) {
                        v17 = (void *)v16->f0x0_64;
                        if (v17 != NULL) {
                            v18 = v17 + v15 * v16->f0x8_32;
                            v19 = v18 + 2992;
                            if ((*(uint8_t *)v19 & 1) != 0) {
                                sub_140d60e40(v18 + 2192, v18);
                                *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfe;
                                a3 = __clobbered_r8;
                            }
                            sub_140054d50(a1, v15, (a3 & 0xffffffffffffff00) | 4);
                            a3 = __clobbered_r8;
                        }
                    }
                    v20 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v20 != NULL) {
                        sub_144e7eea0(v20, (uint32_t)(int16_t)a1->f0x192_16, local_4e, 1);
                        a3 = __clobbered_r8;
                    }
                    v14 = v14 + 1;
                } while (v4 != v14);
            }
        } else {
            v21 = *(ptr_u *)&g_1499ab210;
            if (v2) {
                v22 = 0;
                do {
                    v23 = *(uint16_u *)(*(uint64_u *)v3 + (v22 << 1));
                    if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2)) & v21->f0x30_32) != 0) goto continue_b27;
                    v24 = (void *)v21->f0x0_64;
                    if (v24 == NULL) goto continue_b27;
                    v25 = v24 + v23 * v21->f0x8_32;
                    v26 = v25 + 2992;
                    if ((*(uint8_t *)v26 & 1) != 0) {
                        sub_140d60e40(v25 + 2192, v25);
                        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfe;
                        v21 = *(ptr_u *)&g_1499ab210;
                    }
                continue_b27:
                    v22 = v22 + 1;
                } while (v4 != v22);
            } else {
                v27 = 0;
                do {
                    v28 = *(uint16_u *)(*(uint64_u *)v3 + (v27 << 1));
                    if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v28 << 2)) & v21->f0x30_32) != 0) goto continue_b9;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) goto continue_b9;
                    v30 = v29 + v21->f0x8_32 * v28;
                    v31 = v30 + 2992;
                    if ((*(uint8_t *)v31 & 1) != 0) {
                        sub_140d60e40(v30 + 2192, v30);
                        *(uint8_t *)v31 = *(uint8_t *)v31 & 0xfe;
                        a3 = __clobbered_r8;
                    }
                    sub_140054d50(a1, v28, (a3 & 0xffffffffffffff00) | 4);
                    v21 = *(ptr_u *)&g_1499ab210;
                    a3 = __clobbered_r8;
                continue_b9:
                    v27 = v27 + 1;
                } while (v4 != v27);
            }
        }
        v32 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v5 = *(uint32_u *)&local_4e[10];
        v33 = *(uint32_u *)&local_4e[6];
        if (((v32 != NULL) & (*(int32_u *)&local_4e[2] < 5)) != 0) {
            sub_144e7eea0(v32, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v33);
        }
    }
    if (v5 <= a2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
