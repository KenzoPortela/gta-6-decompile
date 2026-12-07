#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f6570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510b20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/scene/scene_145584940.h"

int32_t sub_1421f6570(void *a1)
{
    uint64_t rdi;
    struct s_1421f6570_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1421f6570_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1421f6570_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1421f6570_35 *v27;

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
    v3 = (struct s_1421f6570_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421f6570_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421f6800;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_1421f6570_36 *)v1->f0xe0_64;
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
                    sub_1421f6bc0(v1, v17);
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
                    sub_1421f6bc0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1421f6570_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421f6800(struct s_1421f6800_0 *a1, struct s_1421f6800_1 *a2)
{
    struct s_1421f6800_32 *v1;
    int32_t v2, v3, v9, v36;
    void *v4, *v13, *v17, *v40, *v44;
    bool v5, v27, v32;
    uint64_t v6, v11, v15, v29, v33, v38, v42, v46;
    uint16_t v7, v12, v16, v30, v34, v39, v43;
    uint128_t v8, v35;
    struct s_1421f6800_33 *v10;
    struct s_144e7eea0_0 *v14, *v18, *v41, *v45;
    int64_t v19;
    uint32_t v20, v21, v22, v23, v24, v25, v26, v28, v31, v47;
    struct s_1421f6800_34 *v37;
    uint32_t local_74;
    uint16_t local_70;
    uint8_t local_6e[22];

    v1 = (struct s_1421f6800_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = (void *)v1 + 24;
    *(ptr_u *)&local_6e[14] = (void *)v1 + 48;
    *(ptr_u *)&local_6e[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = *(uint32_u *)(v6 + 16);
        v9 = v1->f0x110_32;
        v10 = *(ptr_u *)&g_1499ab060;
        local_74 = v7;
        *(uint32_u *)&local_6e[2] = v9;
        if (v9 > 4) {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v6 + (v11 << 1));
                *(uint16_u *)local_6e = v12;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & v10->f0x30_32) == 0) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        sub_145584940(v13 + v12 * v10->f0x8_32, v8);
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_6e, 1);
                    v10 = *(ptr_u *)&g_1499ab060;
                }
                v11 = v11 + 1;
            } while (v7 != v11);
        } else {
            v15 = 0;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v16 << 2)) & v10->f0x30_32) != 0) goto continue_b5;
                v17 = (void *)v10->f0x0_64;
                if (v17 != NULL) {
                    sub_145584940(v17 + v16 * v10->f0x8_32, v8);
                    v10 = *(ptr_u *)&g_1499ab060;
                }
            continue_b5:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v19 = local_74;
        if (((v18 != NULL) & (*(int32_u *)&local_6e[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v6, v19);
        }
    }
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
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v28 & v22;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v23 + v21;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_6e[6] : *(uint64_u *)&local_6e[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (v34 != 0) {
                    v35 = *(uint32_u *)(v33 + 16);
                    v36 = v1->f0x110_32;
                    v37 = *(ptr_u *)&g_1499ab060;
                    local_74 = v36;
                    if (v36 > 4) {
                        v38 = 0;
                        do {
                            v39 = *(uint16_u *)(*(uint64_u *)v33 + (v38 << 1));
                            local_70 = v39;
                            if ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v39 << 2)) & v37->f0x30_32) == 0) {
                                v40 = (void *)v37->f0x0_64;
                                if (v40 != NULL) {
                                    sub_145584940(v40 + v39 * v37->f0x8_32, v35);
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_70, 1);
                                v37 = *(ptr_u *)&g_1499ab060;
                            }
                            v38 = v38 + 1;
                        } while (v34 != v38);
                    } else {
                        v42 = 0;
                        do {
                            v43 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v43 << 2)) & v37->f0x30_32) != 0) goto continue_b31;
                            v44 = (void *)v37->f0x0_64;
                            if (v44 != NULL) {
                                sub_145584940(v44 + v43 * v37->f0x8_32, v35);
                                v37 = *(ptr_u *)&g_1499ab060;
                            }
                        continue_b31:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v45 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if ((((int32_t)local_74 < 5) & (v45 != NULL)) != 0) {
                        sub_144e7eea0(v45, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v33, v34);
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v46 = v1->f0xe0_64 + 160;
                v47 = atomic_add32(v46, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_1421f6bc0(struct s_1421f6bc0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2;
    uint64_t v3, v8, v12;
    uint16_t v4, v9, v13;
    uint128_t v5;
    struct s_1421f6bc0_32 *v7;
    void *v10, *v14;
    struct s_144e7eea0_0 *v11, *v15;
    int64_t v16;
    uint8_t local_62[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = *(uint32_u *)(v3 + 16);
        v6 = a1->f0x110_32;
        v7 = *(ptr_u *)&g_1499ab060;
        *(uint32_u *)&local_62[6] = v4;
        *(uint32_u *)&local_62[2] = v6;
        if (v6 > 4) {
            v8 = 0;
            do {
                v9 = *(uint16_u *)(*(uint64_u *)v3 + (v8 << 1));
                *(uint16_u *)local_62 = v9;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & v7->f0x30_32) == 0) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        sub_145584940(v10 + v9 * v7->f0x8_32, v5);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    v7 = *(ptr_u *)&g_1499ab060;
                }
                v8 = v8 + 1;
            } while (v4 != v8);
        } else {
            v12 = 0;
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2)) & v7->f0x30_32) != 0) goto continue_b5;
                v14 = (void *)v7->f0x0_64;
                if (v14 != NULL) {
                    sub_145584940(v14 + v13 * v7->f0x8_32, v5);
                    v7 = *(ptr_u *)&g_1499ab060;
                }
            continue_b5:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v16 = *(uint32_u *)&local_62[6];
        if (((v15 != NULL) & (*(int32_u *)&local_62[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v16);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
