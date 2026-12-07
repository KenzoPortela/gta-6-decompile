#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141662f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/system/system_143b0fda0.h"
#include "americas/src/sub_story/game/system/system_143b0fe30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2e90.h"

void sub_141662f00(struct s_141662f00_0 *a1)
{
    struct s_141662f00_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6, *v8, *v9, *v11, *v12;
    uint64_t v5, v7, v10;

    v1 = (struct s_141662f00_32 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v1->f0x2c_32;
    if (v2 == 0) {
        if (v3 != 0) {
            sub_141662ff0(a1, v1); return;
        }
    } else {
        if (v3 != 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v6 = v4 + 16;
        v7 = 0;
        do {
            v8 = v4 + v7;
            *(uint32_u *)(v8 + 44) = 0;
            v9 = v8 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 40) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v8 + 4) = 0;
            v11 = v8 + 8;
            v12 = *(ptr_u *)v11;
            if ((uint64_t)v6 + v7 != (uint64_t)v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v8 = 3;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 72;
        } while (v5 != v7);
        a1->f0x14_32 = 0;
    }
    return;
}

void sub_141662ff0(struct s_141662ff0_0 *a1, struct s_141663670_2 *a2)
{
    uint32_t v1, v16, v19, v20, v26, v28, v29, v38, v39, v40, v42;
    struct s_141662ff0_33 *v2, *v18, *v21, *v23, *v24;
    uint64_t v3, v5, v8, v17, v32, v44, v45, v48, v50, v51, v54;
    void *v4, *v6, *v7, *v9, *v10, *v11, *v15, *v22, *v25, *v27, *v30, *v31, *v33, *v34, *v35, *v36, *v37,
        *v41, *v43, *v46, *v47, *v49, *v52, *v53, *v55, *v56;
    struct s_141662ff0_32 *v12;
    uint16_t v13;
    struct s_1416634e0_1 *v14;
    uint64_t local_80;
    uint64_t local_78;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_141662ff0_33 *)a1->f0x18_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v4 = (void *)v2 + 16;
        v5 = 0;
        for (;;) {
            v6 = (void *)v2 + v5;
            *(uint32_u *)(v6 + 44) = 0;
            v7 = v6 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 40) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 4) = 0;
            v9 = v6 + 8;
            v10 = *(ptr_u *)v9;
            if ((uint64_t)v4 + v5 != (uint64_t)v10 && v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v6 = 3;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 72;
            if (v3 == v5) break;
        }
    }
    a1->f0x14_32 = 0;
    v11 = (void *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 16);
    v12 = (struct s_141662ff0_32 *)sub_144e8f430(v11, *(uint32_u *)&g_14999ed94);
    if (v12 == NULL) {
        return;
    }
    if (sub_144e8f430(v11, *(uint32_u *)&g_14999e52c) == 0) {
        return;
    }
    v13 = v12->f0x38_16;
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_1416634e0_1 *)v12->f0x30_64;
    v15 = (void *)v14 + (uint64_t)v13 * 24;
    do {
        v16 = a1->f0x14_32;
        if (v16 != a1->f0x10_32) {
            v17 = v16;
            v18 = (struct s_141662ff0_33 *)a1->f0x18_64;
        } else {
            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = (struct s_141662ff0_33 *)sub_144d9c140(8, ((uint64_t)v19 << 3) + ((uint64_t)v19 << 6));
            v20 = a1->f0x14_32;
            v21 = (struct s_141662ff0_33 *)a1->f0x18_64;
            if (v20 != 0) {
                local_78 = (uint64_t)v18;
                v22 = (void *)v21 + (uint64_t)v20 * 72;
                v23 = v18;
                v24 = v21;
                do {
                    if (v23 == NULL) goto continue_b21;
                    v25 = (void *)v23 + 16;
                    v23->f0x8_64 = (uint64_t)v25;
                    v23->f0x0_64 = 3;
                    v26 = v24->f0x4_32;
                    if (v26 != 0) {
                        if (v24->f0x0_32 <= 3) {
                            if (v26 > 3) {
                                local_80 = (uint64_t)v21;
                                v23->f0x8_64 = (uint64_t)v25;
                                v23->f0x0_32 = 3;
                                v27 = (void *)sub_144d9c140(4, (uint64_t)v26 << 3);
                                if (v27 == NULL) {
                                    v27 = v25;
                                }
                                v23->f0x8_64 = (uint64_t)v27;
                                v23->f0x0_32 = v26;
                                v28 = v24->f0x4_32;
                                if (v28 == 0) {
                                    v29 = 0;
                                    goto L_b16;
                                }
                                v30 = (void *)v24->f0x8_64;
                                v31 = v30 + ((uint64_t)v28 << 3);
                            } else {
                                v30 = (void *)v24->f0x8_64;
                                v27 = v25;
                                v31 = v30 + ((uint64_t)v26 << 3);
                            }
                            v32 = 0;
                            do {
                                v33 = v30 + v32;
                                v34 = v27 + v32;
                                *(uint32_u *)v34 = *(uint32_u *)v33;
                                *(uint8_t *)(v34 + 4) = *(uint8_t *)(v33 + 4);
                                v32 = v32 + 8;
                            } while ((uint64_t)v33 + 8 != (uint64_t)v31);
                            v29 = v24->f0x4_32;
                            v27 = (void *)v23->f0x8_64;
                        L_b16:
                            v23->f0x0_32 = v24->f0x0_32;
                            v24->f0x0_32 = 0;
                            v23->f0x4_32 = v29;
                            v24->f0x4_32 = 0;
                            if (v25 == v27) {
                                v35 = (void *)v24 + 8;
                                goto L_b17;
                            }
                            local_80 = (uint64_t)v21;
                            if (v27 != NULL) {
                                sub_144d9c130(v27);
                            }
                            v35 = (void *)v24 + 8;
                            goto L_b17;
                        }
                    }
                    v23->f0x0_32 = v24->f0x0_32;
                    v24->f0x0_32 = 0;
                    v23->f0x4_32 = v26;
                    v24->f0x4_32 = 0;
                    v35 = (void *)v24 + 8;
                L_b17:
                    v23->f0x8_64 = (uint64_t)v25;
                    v36 = (void *)v24 + 16;
                    v37 = (void *)v24->f0x8_64;
                    if (v36 != v37) {
                        v23->f0x8_64 = (uint64_t)v37;
                        *(ptr_u *)v35 = v36;
                    }
                    v24->f0x0_32 = 3;
                    *(uint128_u *)&v23->f0x28_32 = 0;
                    v38 = v24->f0x2c_32;
                    v39 = v24->f0x28_32;
                    if (((v39 != 0) | (v38 == 0)) != 1) {
                        sub_1427a3f40((void *)v23 + 40, v38);
                        v40 = v24->f0x2c_32;
                        v41 = (void *)v23->f0x30_64;
                        if (v40 == 0) {
                            v42 = 0;
                        } else {
                            v43 = (void *)v24->f0x30_64;
                            v44 = ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3);
                            v45 = 0;
                            do {
                                v46 = v41 + v45;
                                if (v46 != NULL) {
                                    v47 = v43 + v45;
                                    *(uint32_u *)v46 = *(uint32_u *)v47;
                                    *(uint8_t *)(v46 + 4) = *(uint8_t *)(v47 + 4);
                                    *(uint32_u *)(v46 + 8) = *(uint32_u *)(v47 + 8);
                                }
                                v45 = v45 + 12;
                            } while (v44 != v45);
                            v42 = v24->f0x2c_32;
                            v41 = (void *)v23->f0x30_64;
                        }
                        v23->f0x28_32 = v24->f0x28_32;
                        v24->f0x28_32 = 0;
                        v23->f0x2c_32 = v42;
                        v24->f0x2c_32 = 0;
                        if (v41 != NULL) {
                            sub_144d9c130(v41);
                        }
                    } else {
                        v23->f0x28_32 = v39;
                        v23->f0x2c_32 = v38;
                        v24->f0x2c_32 = 0;
                    }
                    v23->f0x30_64 = 0;
                    v23->f0x30_64 = v24->f0x30_64;
                    v24->f0x30_64 = 0;
                    v24->f0x28_32 = 0;
                    v48 = v24->f0x38_64;
                    v23->f0x3d_64 = v24->f0x3d_64;
                    v23->f0x38_64 = v48;
                continue_b21:
                    v24 = (void *)v24 + 72;
                    v23 = (void *)v23 + 72;
                } while (v24 != v22);
                v49 = (void *)v21 + 16;
                v50 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 6);
                v51 = 0;
                do {
                    v52 = (void *)v21 + v51;
                    *(uint32_u *)(v52 + 44) = 0;
                    v53 = v52 + 48;
                    v54 = *(uint64_u *)v53;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    *(uint32_u *)(v52 + 40) = 0;
                    *(uint64_u *)v53 = 0;
                    *(uint32_u *)(v52 + 4) = 0;
                    v55 = v52 + 8;
                    v56 = *(ptr_u *)v55;
                    if ((uint64_t)v49 + v51 != (uint64_t)v56 && v56 != NULL) {
                        sub_144d9c130(v56);
                    }
                    *(uint32_u *)v52 = 3;
                    *(uint64_u *)v55 = 0;
                    v51 = v51 + 72;
                } while (v50 != v51);
                v21 = (struct s_141662ff0_33 *)a1->f0x18_64;
            }
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
            a1->f0x18_64 = (uint64_t)v18;
            a1->f0x10_32 = v19;
            v17 = a1->f0x14_32;
        }
        a1->f0x14_32 = v17 + 1;
        if (v18 != NULL) {
            sub_1416634e0((void *)v18 + (uint64_t)(uint32_t)v17 * 72, v14, a2);
        }
        v14 = (void *)v14 + 24;
    } while (v14 != v15);
    return;
}

struct s_1416634e0_0 *sub_1416634e0(struct s_1416634e0_0 *a1, struct s_1416634e0_1 *a2, struct s_141663670_2 *a3)
{
    uint16_t v1;
    struct s_1416634e0_32 *v2;
    void *v3, *v9, *v12, *v13, *v16;
    uint32_t v4, v7, v8, v14;
    uint64_t v5, v6, v10, v11, v15;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 3;
    a1->f0x44_8 = 0;
    *(uint128_u *)&a1->f0x28_32 = 0;
    a1->f0x40_32 = a2->f0x10_32;
    a1->f0x38_64 = (uint64_t)a3;
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_1416634e0_32 *)a2->f0x0_64;
    v3 = (void *)v2 + ((uint64_t)v1 << 3);
    do {
        if (v2->f0x4_32 == 3) {
            v4 = a1->f0x2c_32;
            if (v4 != a1->f0x28_32) {
                v5 = v4;
                v6 = a1->f0x30_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
                v8 = a1->f0x2c_32;
                v9 = (void *)a1->f0x30_64;
                if (v8 != 0) {
                    v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
                    v11 = 0;
                    do {
                        v12 = (void *)(v6 + v11);
                        if (v12 != NULL) {
                            v13 = v9 + v11;
                            *(uint32_u *)v12 = *(uint32_u *)v13;
                            *(uint8_t *)(v12 + 4) = *(uint8_t *)(v13 + 4);
                            *(uint32_u *)(v12 + 8) = *(uint32_u *)(v13 + 8);
                        }
                        v11 = v11 + 12;
                    } while (v10 != v11);
                    v9 = (void *)a1->f0x30_64;
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                a1->f0x30_64 = v6;
                a1->f0x28_32 = v7;
                v5 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v5 + 1;
            if (v6 != 0) {
                sub_141663730(v6 + (uint64_t)(uint32_t)v5 * 12, v2, a3);
            }
        } else {
            v14 = a1->f0x4_32;
            if (v14 == a1->f0x0_32) {
                sub_143b0fda0(a1, (v14 < 2 ? 1 : v14 >> 1) + v14);
                v15 = a1->f0x4_32;
            } else {
                v15 = v14;
            }
            v16 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v15 + 1;
            if (v16 != NULL) {
                sub_141663670(v16 + ((uint64_t)(uint32_t)v15 << 3), v2, a3);
            }
        }
        v2 = (void *)v2 + 8;
    } while (v2 != v3);
    return a1;
}

struct s_141663670_0 *sub_141663670(struct s_141663670_0 *a1, struct s_141663670_1 *a2, struct s_141663670_2 *a3)
{
    uint32_t v1, v2, v6, v9;
    void *v3;
    uint64_t v4, v5;
    struct s_141663670_32 *v7;
    struct s_141663670_34 *v8;

    a1->f0x0_32 = 0x1ffff;
    v1 = a2->f0x4_32;
    if (v1 > 2) {
        return a1;
    }
    a1->f0x4_8 = 2 - (uint8_t)v1;
    v2 = a3->f0x2c_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a3->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = a2->f0x0_32;
    do {
        v7 = *(ptr_u *)(v3 + v5);
        if (*(uint32_u *)(v7->f0xe0_64 + 272) == v6) {
            v8 = *(ptr_u *)&g_14a9ec958;
            v9 = (uint32_t)(((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            sub_145043650(v7, a1->f0x4_8 == 0, a3);
            v6 = a2->f0x0_32;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return a1;
}

struct s_141663730_0 *sub_141663730(struct s_141663730_0 *a1, void *a2, struct s_141663730_2 *a3)
{
    uint32_t v1, v3, v8, v11, v12;
    void *v2, *v13;
    uint64_t v4, v5;
    struct s_141663730_32 *v6;
    struct s_141663730_34 *v7;
    struct s_141663730_35 *v9;
    struct s_141663730_36 *v10;
    uint8_t local_54[4];
    uint8_t local_50[12];
    uint8_t local_40[32];

    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_32 = 0x1ffff;
    v1 = a3->f0x2c_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a3->f0x30_64;
    v3 = *(uint32_u *)a2;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v2 + v5);
        if (*(uint32_u *)(v6->f0xe0_64 + 272) == v3) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return a1;
        }
    }
    v7 = *(ptr_u *)&g_14a9ec958;
    v8 = (uint32_t)(((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    sub_145043650(v6, 0, a3);
    *(uint32_u *)local_54 = 0;
    v9 = (struct s_141663730_35 *)sub_1453d2e90(a3->f0x3c_32, a3->f0x40_64, v6, local_54);
    if (v9 != NULL) {
        v10 = *(ptr_u *)&g_14a9ec960;
        v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        a1->f0x4_8 = *(uint8_t *)local_54;
        v12 = v9->f0xf4_32;
        v13 = (void *)((void * (*)(FD_ANYARGS))sub_144e3bfa0)(v9, __noarg);
        if (sub_144e8f430(v13, *(uint32_u *)&g_1492d7a14) == 0) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_143b0fe30;
            *(ptr_u *)local_50 = v9;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_50[8] = v12;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return a1;
}
