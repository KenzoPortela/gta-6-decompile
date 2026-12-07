#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143fc0660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14055dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143fc0660(void *a1)
{
    uint64_t rdi;
    struct s_143fc0660_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143fc0660_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143fc0660_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143fc0660_35 *v27;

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
    v3 = (struct s_143fc0660_34 *)v1->f0x138_64;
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
        v9 = (struct s_143fc0660_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143fc08f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143fc0660_36 *)v1->f0xe0_64;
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
                    sub_143fc0cb0(v1, v17);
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
                    sub_143fc0cb0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143fc0660_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143fc08f0(struct s_143fc08f0_0 *a1, struct s_143fc08f0_1 *a2)
{
    struct s_143fc08f0_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v13, *v18, *v19, *v40, *v41, *v46, *v47;
    bool v5, v28, v33;
    uint64_t v6, v9, v15, v30, v34, v37, v43, v49;
    uint16_t v7, v11, v17, v31, v35, v39, v45;
    struct s_143fc08f0_34 *v10;
    struct s_144e7eea0_0 *v14, *v20, *v42, *v48;
    struct s_143fc08f0_33 *v16;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v29, v32, v50;
    struct s_143fc08f0_36 *v38;
    struct s_143fc08f0_35 *v44;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143fc08f0_32 *)a1->f0x8_64;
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
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = *(ptr_u *)&g_149c3b738;
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v12 + v11 * v10->f0x8_32;
                        sub_14055dc80(*(uint64_u *)(v13 + 0x6110), (uint8_t)*(uint32_u *)(v13 + 0x6118));
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v15 = 0;
            v16 = *(ptr_u *)&g_149c3b738;
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v16->f0x0_64;
                if (v18 != NULL) {
                    v19 = v18 + v17 * v16->f0x8_32;
                    sub_14055dc80(*(uint64_u *)(v19 + 0x6110), (uint8_t)*(uint32_u *)(v19 + 0x6118));
                    v16 = *(ptr_u *)&g_149c3b738;
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v20 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v6, v7);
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
            v21 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v21 != 0) break;
        } else {
            v22 = v1->f0x1a0_32;
            v23 = v22 - 1;
            do {
                v24 = v1->f0x1a4_32;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v24, v25);
                v28 = v24 == v27;
                v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
                if (!v28) continue;
                v30 = v29 & v23;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v24 + v22;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (v36 > 4) {
                        v37 = 0;
                        do {
                            v38 = *(ptr_u *)&g_149c3b738;
                            v39 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    v41 = v40 + v39 * v38->f0x8_32;
                                    sub_14055dc80(*(uint64_u *)(v41 + 0x6110), (uint8_t)*(uint32_u *)(v41 + 0x6118));
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = 0;
                        v44 = *(ptr_u *)&g_149c3b738;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v34 + (v43 << 1));
                            if ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & v44->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v44->f0x0_64;
                            if (v46 != NULL) {
                                v47 = v46 + v45 * v44->f0x8_32;
                                sub_14055dc80(*(uint64_u *)(v47 + 0x6110), (uint8_t)*(uint32_u *)(v47 + 0x6118));
                                v44 = *(ptr_u *)&g_149c3b738;
                            }
                        continue_b33:
                            v43 = v43 + 1;
                        } while (v35 != v43);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v36 < 5) & (v48 != NULL)) != 0) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v34, v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_143fc0cb0(struct s_143fc0cb0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v12;
    uint16_t v4, v8, v14;
    struct s_143fc0cb0_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_143fc0cb0_32 *v13;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)&g_149c3b738;
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v8 * v7->f0x8_32;
                        sub_14055dc80(*(uint64_u *)(v10 + 0x6110), (uint8_t)*(uint32_u *)(v10 + 0x6118));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v12 = 0;
            v13 = *(ptr_u *)&g_149c3b738;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v13->f0x0_64;
                if (v15 != NULL) {
                    v16 = v15 + v14 * v13->f0x8_32;
                    sub_14055dc80(*(uint64_u *)(v16 + 0x6110), (uint8_t)*(uint32_u *)(v16 + 0x6118));
                    v13 = *(ptr_u *)&g_149c3b738;
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
