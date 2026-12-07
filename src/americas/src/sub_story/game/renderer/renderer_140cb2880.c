#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/audio/audio_140d82230.h"
#include "americas/src/sub_story/game/audio/audio_140d82250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/task/ai_1414c3050.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb49d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb4a10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1452e3380.h"
#include "americas/src/sub_story/game/peds/peds_1452e3390.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fcd10.h"

void sub_140cb2880(struct s_140cb2880_0 *a1)
{
    struct s_140cb2880_33 *v1;

    if ((a1->f0x41a_8 & 0x40) != 0) {
        v1 = (struct s_140cb2880_33 *)sub_144fdf400(*(uint32_u *)(a1->f0x410_64 + 156));
        if ((uint8_t)sub_140cb2910(v1->f0x8_64) != 0) {
            sub_140cb28e0((void *)a1 + 1008, v1); return;
        }
    }
    return;
}

void sub_140cb28e0(struct s_140cb2960_0 *a1, struct s_140cb28e0_1 *a2)
{
    sub_140cb2960(a1);
    sub_140cb2d60(a1, a2->f0x8_64);
    sub_140cb2ac0(a1); return;
}

int32_t sub_140cb2910(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144eda060(v2) != 0) {
        if ((uint8_t)sub_144e725b0(v2) == 0) {
            return sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612));
        }
    }
    return 0;
}

void sub_140cb2960(struct s_140cb2960_0 *a1)
{
    int32_t v1, v15;
    void *v2, *v6;
    uint64_t v3, v10, v11, v12, v13;
    struct s_140cb2960_32 *v4;
    uint32_t v5, v7, v8, v9, v14;
    int64_t v16, v17;

    a1->f0x18_8 = 0;
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v3), 1)) {
            return;
        }
    }
    for (;;) {
        v5 = v4->f0x10_32;
        v7 = v5 << 4;
        v6 = (void *)v4->f0x18_64;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v5 & 0xfffffff) * 912;
        v11 = (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf) * 56;
        if (v11 != v10) {
            v12 = v10 + 16;
            v13 = v11 + 16;
            do {
                *(uint8_t *)(v6 + v13 + 48) = 1;
                if (v8 == v7) {
                    v14 = v7;
                    goto continue_b21;
                }
                v14 = v8 + 1;
                for (;;) {
                    if (v14 >= v7) {
                        if (__builtin_expect(!!(v14 == v7), 1)) {
                            v14 = v7;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v14 >> 4) * 912 + (v14 & 0xf)))) break;
                    v14 = v14 + 1;
                }
            continue_b21:
                v13 = (uint64_t)(v14 >> 4) * 912 + (v14 & 0xf) * 56 + 16;
                v8 = v14;
            } while (v13 != v12);
        }
        v4 = (struct s_140cb2960_32 *)v4->f0x60_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v15 = v3 + 1;
            if (v15 < v1) {
                v16 = (int64_t)v15 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v2 + (v16 << 3) - 8);
                    v17 = v16 + 1;
                    if (((v4 == NULL) & (v16 < v1)) == 0) {
                        v3 = v16 - 1;
                        break;
                    }
                    v16 = v17;
                }
            }
        }
        if (v4 == NULL) break;
    }
    return;
}

void sub_140cb2ac0(struct s_140cb2ac0_0 *a1)
{
    uint32_t v1, v24, v25;
    void *v2, *v6, *v26;
    uint64_t v3, v10, v14, v15, v21, v22;
    struct s_140cb2ac0_32 *v4, *v23;
    uint32_t v5, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20;
    struct s_140cb2ac0_33 *v11;
    int64_t v27;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
            return;
        }
    }
    for (;;) {
        v5 = v4->f0x10_32;
        v6 = (void *)v4->f0x18_64;
        v7 = v5 << 4;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf) * 56;
        if (__builtin_expect(!!(v10 != (uint64_t)(v5 & 0xfffffff) * 912), 1)) {
            local_48 = (uint64_t)&v4->f0x10_32;
            v11 = v6 + (v10 + 16);
            v12 = v7;
            v13 = v5;
            do {
                if (__builtin_expect(!!(v11->f0x30_8 != 0), 1)) {
                    local_50 = (uint64_t)a1;
                    v14 = sub_144fd53c0();
                    v15 = sub_144dc06d0(v11->f0x24_32, (uint32_t)v14);
                    if (__builtin_expect(!!((uint32_t)v15 > *(uint32_u *)(v11->f0x8_64 + 24)), 1)) {
                        if (v8 != v12) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf)))) break;
                                v16 = v8 + 1;
                                if (__builtin_expect(!!(v12 == v16), 1)) {
                                    v8 = v12;
                                    break;
                                }
                                v8 = v16;
                            }
                        }
                        sub_1456fd6a0((void *)v4 + 16, v8);
                        v17 = v4->f0x10_32;
                        v6 = (void *)v4->f0x18_64;
                        v18 = v17 << 4;
                        if (v8 == v18) {
                            v13 = v17;
                            v12 = v8;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf)))) {
                                    v13 = v17;
                                    v12 = v18;
                                    goto continue_b36;
                                }
                                v19 = v8 + 1;
                                v8 = v19;
                            } while (v18 != v8);
                            v8 = v18;
                            v13 = v17;
                            v12 = v18;
                        }
                    } else if (v8 == v12) {
                        v12 = v8;
                    } else {
                        v8 = v8 + 1;
                        for (;;) {
                            if (v8 >= v12) {
                                if (v8 != v12) goto continue_140cb2c0b;
                                v8 = v12;
                                break;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf)))) break;
                        continue_140cb2c0b:
                            v8 = v8 + 1;
                        }
                    }
                } else if (v8 == v12) {
                    v12 = v8;
                } else {
                    for (;;) {
                        v20 = v8 + 1;
                        if (v20 >= v12) {
                            if (v20 == v12) break;
                            v8 = v20;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v20 >> 4) * 912 + (v20 & 0xf)))) {
                                v8 = v20;
                                goto continue_b36;
                            }
                            v8 = v20;
                        }
                    }
                    v8 = v12;
                }
            continue_b36:
                v21 = (v8 & 0xf) * 56 + (uint64_t)(v8 >> 4) * 912;
                v11 = v6 + v21 + 16;
            } while (v21 != (uint64_t)(v13 & 0xfffffff) * 912);
        }
        v22 = v4->f0x0_64;
        v23 = (struct s_140cb2ac0_32 *)v4->f0x60_64;
        if (v23 == NULL) {
            v24 = a1->f0x8_32;
            v25 = v3 + 1;
            if (v25 < v24) {
                v26 = (void *)a1->f0x0_64;
                v27 = (int64_t)v25 + 1;
                for (;;) {
                    v23 = *(ptr_u *)(v26 + (v27 << 3) - 8);
                    v3 = v27 - 1;
                    if (((v23 == NULL) & (v27 < v24)) != 0) {
                        v27 = v27 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if (v4->f0x14_32 == 0) {
            sub_1456fcdb0(a1, v22);
        }
        if (v23 == NULL) break;
        v4 = v23;
    }
    return;
}

void sub_140cb2d60(struct s_140cb3220_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v6, *v7, *v13, *v20, *v39;
    struct s_145454950_0 *v3;
    uint64_t v4, v9, v14, v27, v29, v33, v35;
    uint128_t v5, v23, v24;
    uint32_t v8, v11, v12, v15, v17, v18, v26, v28, v31, v32, v34, v37, v38;
    struct s_140cb2d60_32 *v10;
    struct s_140cb2d60_33 *v16;
    struct s_140cb2d60_41 *v19;
    struct s_140cb2d60_35 *v21;
    uint8_t v22, v25;
    struct s_140cb2d60_37 *v30;
    struct s_140cb2d60_38 *v36;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[24];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (void *)(a2 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140cb32a0(v1) == 0), 0)) {
        sub_140cb3220(a1); return;
    }
    sub_144f92f10(local_a8, v1);
    v4 = sub_144d9f7c0(*(uint32_u *)v2);
    local_e8 = (uint64_t)a1;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        sub_144fb81a0(sub_144edcb10(v4), local_c8, 1);
        v5 = *(uint128_t *)local_c8;
    }
    sub_145454950(v3, local_c8);
    v6 = *(ptr_u *)&local_c8[16];
    v7 = *(ptr_u *)&local_c8[8];
    local_e0 = (uint64_t)v6;
    if (v7 == v6) {
        sub_1450422a0(local_a8);
        return;
    }
    do {
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b50;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b50;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b50;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b50;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b50;
        *(ptr_u *)local_c8 = v7;
        v14 = (uint32_t)v9 * v10->f0x8_32;
        v15 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
        v16 = v13 + v14;
        *(uint32_u *)local_d4 = ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 7);
        do {
            v17 = v16->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v17) != 0), 0)) {
                v18 = *(uint32_u *)(local_e8 + 8);
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = *(ptr_u *)(*(uint64_u *)local_e8 + ((uint64_t)((uint32_t)(uint64_t)v16 % v18) << 3));
                    for (; v19 != NULL; v19 = v19->f0x60_64) {
                        if ((uint64_t)v16 != v19->f0x0_64) continue;
                        v20 = (void *)v19 + 16;
                        if ((uint8_t)sub_140cb3410(v1, v16) == 0) {
                            sub_140cb44e0(v20);
                            goto L_b24;
                        }
                        sub_140cb4600(local_e8, v1, v20);
                        v7 = *(ptr_u *)local_c8;
                        local_e0 = *(uint64_u *)&local_c8[16];
                        goto L_b24;
                    }
                }
                if ((uint8_t)sub_140cb3410(v1, v16) != 0) {
                    sub_140cb3700(local_e8, v1, v16);
                }
            } else if (*(uint8_t *)(local_e8 + 24) == 0) {
                v21 = (struct s_140cb2d60_35 *)sub_144d9f7c0(v17);
                if (v21 == NULL) {
                    v22 = 0;
                } else if (!(v21->f0x1490_f32 > 0.0f) || *(uint8_t *)local_d4 == 7) {
                    v22 = 0;
                } else {
                    sub_144fb81a0(sub_144edcb10(v21), &local_98, 1);
                    v23 = v_shuffle32x4(v_fmul32x4(v5, local_98), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f;
                }
                sub_144f92f10(local_88, v16);
                if (__builtin_expect(!!((uint8_t)sub_144f93220(local_a8) == 0), 0)) {
                    v25 = 1;
                } else {
                    sub_144f93030(local_88, &local_d0);
                    sub_144f93030(local_a8, &local_cc);
                    v26 = local_cc;
                    v25 = (v26 != local_d0) | (v26 == 0x1ffff);
                }
                v27 = sub_144ead9e0(*(uint32_u *)(v16->f0x20_64 + 612));
                if (__builtin_expect(!!(v25 != 0 && (v22 & (uint8_t)v27) != 0), 0)) {
                    *(uint8_t *)(local_e8 + 24) = 1;
                }
                sub_1450422a0(local_88);
            }
        L_b24:
            v7 = v7 + 4;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v7 == local_e0), 0)) {
                    sub_1450422a0(local_a8);
                    return;
                }
                v28 = *(uint32_u *)v7;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (__builtin_expect(!!(v29 != 0x1ffff), 0)) {
                    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                    if (v30 != NULL) {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) != v32) {
                                v33 = 0;
                                goto continue_b31;
                            }
                            v33 = (uint32_t)v29 * v30->f0x8_32 + v30->f0x0_64;
                            goto continue_b31;
                        }
                    }
                }
                v33 = 0;
            continue_b31:
                if (__builtin_expect(!!(v33 == 0), 0)) {
                    v7 = v7 + 4;
                } else {
                    break;
                }
            }
            v34 = *(uint32_u *)v7;
            *(ptr_u *)local_c8 = v7;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) {
                sub_1450422a0(local_a8);
                return;
            }
            v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
            if (v36 == NULL) {
                sub_1450422a0(local_a8);
                return;
            }
            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            if (((v37 >> 17) & 0x3ff) != v34 >> 22) {
                sub_1450422a0(local_a8);
                return;
            }
            v38 = v36->f0x30_32;
            if ((v37 & v38) != v38) {
                sub_1450422a0(local_a8);
                return;
            }
            v39 = (void *)v36->f0x0_64;
            v16 = v39 + (uint32_t)v35 * v36->f0x8_32;
        } while (v39 != NULL);
        break;
    continue_b50:
        v7 = v7 + 4;
    } while ((uint64_t)v7 != local_e0);
    sub_1450422a0(local_a8);
    return;
}

void sub_140cb3220(struct s_140cb3220_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_140cb3220_32 *v4;
    int64_t v8;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
            return;
        }
    }
    for (;;) {
        sub_140cb44e0((void *)v4 + 16);
        v4 = (struct s_140cb3220_32 *)v4->f0x60_64;
        if (v4 == NULL) {
            v5 = a1->f0x8_32;
            v6 = v3 + 1;
            if (v6 < v5) {
                v7 = (void *)a1->f0x0_64;
                v8 = (int64_t)v6 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v8 < v5) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v8 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}

int32_t sub_140cb32a0(struct s_140cb32a0_0 *a1)
{
    uint32_t v1, v4, v6, v12, v13;
    struct s_140cb32a0_32 *v2;
    struct s_140079270_0 *v3;
    struct s_1453242e0_0 *v5;
    struct s_140cb32a0_33 *v7;
    struct s_144f3ea40_0 *v8;
    uint64_t v9, v10, v14;
    struct s_140cb32a0_34 *v11;
    uint8_t local_20[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140cb32a0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return 0;
    }
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1453242e0_0 *)sub_144fdf400(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        if ((uint8_t)sub_1453242e0(v5) != 0) {
            return 0;
        }
        v6 = a1->f0x9c_32;
    }
    v7 = (struct s_140cb32a0_33 *)sub_144da10f0(v6);
    if (v7 != NULL) {
        v8 = (struct s_144f3ea40_0 *)v7->f0x650_64;
        if (sub_144f3ea40(v8, 361) != 0) {
            return 0;
        }
        if (sub_1452e3580(v8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v9 = sub_144dc05e0(a1->f0x9c_32, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (v9 != 0 && *(uint8_t *)(v9 + 48) == 2 && (uint8_t)(*(uint8_t *)(v9 + 250) - 12) < 3) {
        return 0;
    }
    v10 = sub_144dd79f0(a1->f0x9c_32);
    if (v10 != 0 && (*(uint8_t *)(v10 + 1094) != 0 || *(uint8_t *)(v10 + 1088) != 0)) {
        return 0;
    }
    sub_1406fccd0(local_20, a1);
    v11 = (struct s_140cb32a0_34 *)sub_1406fccb0(local_20);
    v12 = ((uint64_t)local_20 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v13 = v11->f0x50_32;
        if (v13 != 0) {
            v14 = sub_144dc06c0(v13);
            if (__builtin_expect(!!((uint32_t)v14 < *(uint32_u *)&g_14a9ad840), 0)) {
                v12 = 0;
            }
        }
    }
    sub_1406fcd00(local_20);
    return v12;
}

int32_t sub_140cb3410(struct s_140cb3410_0 *a1, struct s_140cb3410_1 *a2)
{
    struct s_140cb3410_32 *v1;
    struct s_140cb3410_33 *v2;
    uint32_t v3, v5, v9, v12, v13, v17, v22, v23, v25, v27, v29;
    struct s_140cb3410_34 *v4;
    struct s_144f01450_0 *v6;
    struct s_140cb3410_40 *v7;
    struct s_140cb3410_35 *v8;
    uint64_t v10, v15, v16;
    struct s_140cb3410_41 *v11;
    struct s_140cb3410_36 *v14;
    struct s_140cb3410_43 *v18;
    struct s_140cb3410_37 *v19;
    struct s_140cb3410_44 *v20;
    struct s_140cb3410_38 *v21;
    void *v24;
    struct s_140cb3410_39 *v26;
    struct s_140cb3410_42 *v28;
    uint8_t local_50[2];

    v1 = (struct s_140cb3410_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140cb3410_33 *)v1->f0x1068_64;
        if (v2 != NULL && (v2->f0x10_8 & 8) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140cb3410_34 *)sub_144f01400(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = v3;
    } else if ((v4->f0x5b1_8 & 1) != 0) {
        v6 = (void *)v4 + 16;
        sub_140133280(local_50, 1, 1);
        v7 = (struct s_140cb3410_40 *)sub_144f01450(v6);
        if (v7 != NULL) {
            if (__builtin_expect(!!(sub_144f200a0(v7->f0x68_32) == (uint64_t)a2), 0)) {
                if ((uint8_t)sub_144f3add0(v7, 48) == 0) {
                    sub_140133500(*(uint8_t *)local_50, *(uint8_t *)&local_50[1]);
                    return 0;
                }
            }
        }
        sub_140133500(*(uint8_t *)local_50, *(uint8_t *)&local_50[1]);
        v5 = a1->f0x9c_32;
    } else {
        v5 = v3;
    }
    v8 = (struct s_140cb3410_35 *)sub_145009180(v5);
    if (v8 != NULL) {
        if ((uint8_t)sub_1452ec100(v8, 1) != 0) {
            v9 = v8->f0x4c_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13 && (uint32_t)v10 * v11->f0x8_32 + v11->f0x0_64 == (uint64_t)a2) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_140cb3410_36 *)sub_145009180(a2->f0x9c_32);
    if (v14 == NULL) {
        v15 = 0;
    } else if ((uint8_t)sub_1452ec100(v14, 1) != 0) {
        v15 = sub_1404e2c40(v14->f0x4c_32);
        if (v15 == (uint64_t)a1) {
            return 0;
        }
    } else {
        v15 = 0;
    }
    v16 = sub_140113ab0(a2, a1, 1);
    v17 = a2->f0x9c_32;
    if ((uint8_t)v16 != 0) {
        v18 = (struct s_140cb3410_43 *)sub_144d9f7c0(v17);
        if (v18 != NULL) {
            if ((uint8_t)sub_144f14c70(v18->f0x14_32, 1) != 0) {
                return 0;
            }
        }
    }
    v19 = (struct s_140cb3410_37 *)sub_144fc0590(v17);
    if (v19 != NULL && v19->f0x247_8 == 1) {
        v20 = (struct s_140cb3410_44 *)sub_144ef6110(a1->f0x9c_32);
        if (v20 != NULL) {
            if (sub_144f81f90(v20->f0x128_32) != 0) {
                return 0;
            }
        }
    }
    sub_144f92f10(local_50, a1);
    v21 = (struct s_140cb3410_38 *)sub_145042180(local_50);
    v22 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v21 == NULL) {
        sub_1450422a0(local_50);
        return v22;
    }
    v23 = v21->f0xc_32;
    if (v23 == 0) {
        sub_1450422a0(local_50);
        return v22;
    }
    v24 = (void *)v21->f0x10_64;
    v25 = 0;
    for (;;) {
        v26 = (struct s_140cb3410_39 *)sub_144f92f40(v23, v24, v25);
        if (v26 == NULL) goto continue_140cb3540;
        v27 = v26->f0x9c_32;
        if ((uint8_t)sub_144e72530(v27) == 0) goto continue_140cb3540;
        if (v15 == (uint64_t)v26) break;
        v28 = (struct s_140cb3410_42 *)sub_144f013e0(v27);
        if (v28 != NULL && (v28->f0x5a1_8 & 1) != 0) {
            if (sub_145456240(v28) == (uint64_t)a2) break;
        }
    continue_140cb3540:
        v29 = v25 + 1;
        if (v23 == v29) {
            sub_1450422a0(local_50);
            return v22;
        }
        v25 = v29;
    }
    v22 = 0;
    sub_1450422a0(local_50);
    return v22;
}

void sub_140cb3700(struct s_1456fce50_0 *a1, struct s_140080650_2 *a2, struct s_140cb3700_2 *a3)
{
    void *v1, *v3, *v15, *v16;
    uint128_t v2, v4, v9, v12, v13, v14;
    uint64_t v5, v6, v7, v10, v11;
    uint8_t v8;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a3 + 112;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a2 + 112;
    v4 = *(uint128_t *)v3;
    local_78 = *(uint128_t *)((void *)a2 + 80);
    local_68 = v2;
    local_88 = v4;
    v5 = sub_140cb39b0(&local_68, &local_78, &local_88);
    if ((uint8_t)v5 != 0) {
        v6 = 0;
    } else {
        v7 = sub_140cb3910(a3->f0x9c_32, a2);
        if ((uint8_t)v7 != 0) {
            v6 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_140cb3aa0(a3, a2);
        }
    }
    v8 = (uint8_t)v5 | (uint8_t)v6;
    if (__builtin_expect(!!((uint8_t)sub_140cb3950(a3, v8) == 0), 1)) {
        return;
    }
    local_98 = *(uint128_t *)v3;
    sub_144dc3790(&local_98, local_c8);
    local_a8 = *(uint128_t *)v1;
    sub_144dc3790(&local_a8, &local_58);
    v9 = v_fsub32x4(*(uint128_t *)local_c8, local_58);
    v10 = sub_140cb3ea0(a2, a3);
    *(uint64_u *)local_c8 = 4;
    if ((uint8_t)sub_140cb3e50(a3->f0x9c_32, local_c8, a2) == 0) {
        return;
    }
    v11 = (uint32_t)v10;
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (void *)sub_140cb4020(a3, 0, (uint32_t)v10, local_c8);
    if (v15 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140cb3e40(v14, *(uint32_u *)v15) != 0), 0)) {
            sub_1456fcf40(a1, a2, a3, v11);
            local_b0 = (uint64_t)a3;
            sub_1456fcd10(sub_1456fce50(a1, &local_b0), 0, v15);
        }
    }
    v16 = (void *)sub_140cb4020(a3, 1, (uint32_t)v10, local_c8);
    if (v16 != NULL) {
        if ((uint8_t)sub_140cb3e40(v14, *(uint32_u *)v16) != 0) {
            sub_1456fcf40(a1, a2, a3, v11);
            local_b0 = (uint64_t)a3;
            sub_1456fcd10(sub_1456fce50(a1, &local_b0), 1, v16);
        }
    }
    return;
}

int8_t sub_140cb3910(uint32_t a1, void *a2)
{
    struct s_140cb3910_32 *v1;
    struct s_14014da20_0 *v2;
    uint64_t v3;

    v1 = (struct s_140cb3910_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            v3 = sub_14501bb00(v2, 0, 0);
            return v3 == (uint64_t)a2;
        }
    }
    return 0;
}

int32_t sub_140cb3950(struct s_140cb3950_0 *a1, uint8_t a2)
{
    struct s_140079270_0 *v1;
    struct s_140cb3950_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v1, 1, 0) != 0) {
        return 0;
    }
    v2 = (struct s_140cb3950_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0), 0)) {
        return 1;
    }
    return 0;
}

int8_t sub_140cb39b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_144dc3790(&local_88, &local_68);
    local_98 = v2;
    sub_144dc3790(&local_98, &local_78);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v1, v_fsub32x4(local_68, local_78))), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_140cb3aa0(struct s_140cb3aa0_0 *a1, struct s_140080650_2 *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint16_t v3;
    uint16_t local_4a;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        local_4a = 0;
        sub_140080650(&local_4a, a1, a2);
        v3 = local_4a;
        v4 = v1 + 24;
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, local_38);
        v2 = sub_140cb3b40(v4, local_38, 0.0, 5.0f, v3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int32_t sub_140cb3b40(struct s_140cb3bd0_0 *a1, void *a2, uint128_t a3, float a4, uint16_t a5)
{
    uint16_t v1;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = a5;
    sub_140cb3bd0(a1, local_88);
    local_98 = *(uint128_t *)a2;
    return sub_140cb3c40(a1, local_88, &local_98, a3, a4, v1);
}

void sub_140cb3bd0(struct s_140cb3bd0_0 *a1, struct s_144efb450_0 *a2)
{
    v256_t v1;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[64];

    sub_144ef46b0(a1->f0x30_64, a1, local_58, &local_5c, &local_5d);
    if (__builtin_expect(!!(local_5d == 1), 0)) {
        v1 = *(v256_u *)local_58;
        *(v256_u *)((void *)a2 + 32) = *(v256_u *)&local_58[32];
        *(v256_u *)a2 = v1;
    } else {
        sub_144efb450(a2, local_58, local_5c);
    }
    return;
}

int32_t sub_140cb3c40(struct s_140cb3c40_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint16_t a6)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint128_t v3;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5;
    v2 = a6;
    v3 = sub_140d82230(a1->f0x48_32, a1->f0x70_32, v1);
    local_98 = 0;
    local_88 = 0;
    local_a8 = 0;
    sub_140cb3d60(a1, v2, &local_88, &local_98, &local_a8, &local_bc);
    v4 = local_bc;
    local_b8 = *(uint128_t *)a3;
    return sub_140d82250(a2, &local_b8, a4, v1, (uint32_t)v3, &local_88, &local_98, &local_a8, v4);
}

void sub_140cb3d60(struct s_140cb3d60_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint128_t local_28;

    v1 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x310_8 != 1 || (a1->f0x311_8 & 1) == 0), 1)) {
        v2 = (void *)a5;
        *(uint128_u *)a3 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)a1 + 164));
        *(uint128_u *)a4 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)a1 + 180));
        local_28 = *(uint128_u *)((void *)a1 + 200);
        sub_140cb3e20(&local_28, v2);
        v3 = a1->f0x24c_32;
        v4 = (a2 & 0xc0) == 0 ? v3 : (((a1->f0x313_8 | a1->f0x312_8) & 1) != 0 ? v3 : 2);
    } else {
        *(uint128_u *)a3 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)a1 + 732));
        *(uint128_u *)a4 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)a1 + 748));
        v4 = a1->f0x304_32;
    }
    *(uint32_u *)v1 = v4;
    return;
}

void sub_140cb3e20(void *a1, void *a2)
{
    *(uint128_u *)a2 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)a1);
    return;
}

int8_t sub_140cb3e40(float a1, float a2)
{
    return !(a1 > a2 * a2);
}

int32_t sub_140cb3e50(uint32_t a1, struct s_140cb3e50_1 *a2, struct s_1452e3390_0 *a3)
{
    struct s_140cb3e50_32 *v1;
    struct s_141486350_0 *v2;

    v1 = (struct s_140cb3e50_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_141486350_0 *)v1->f0x1068_64;
        if (v2 != NULL) {
            sub_141486350(v2, a2, a3);
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1452e3380((void *)a2 + 8, 0, a2->f0x4_32);
    return 0;
}

int32_t sub_140cb3ea0(struct s_140cb3f20_0 *a1, struct s_140cb3ea0_1 *a2)
{
    struct s_140cb3ea0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140cb3ea0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if ((uint8_t)sub_144f14c70(v2, 1) != 0) {
            return 3;
        }
        if ((uint8_t)sub_144f14c70(v2, 2) != 0) {
            return 3;
        }
    }
    if ((uint8_t)sub_140cb3f20(a1, a2, 0) != 0) {
        return 0;
    }
    v3 = 2 - (uint32_t)(uint8_t)sub_140cb3f20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    return v3;
}

int8_t sub_140cb3f20(struct s_140cb3f20_0 *a1, struct s_140cb3f20_1 *a2, uint32_t a3)
{
    struct s_140cb3f20_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v7;
    uint128_t v6;
    struct s_140b68a70_0 *v8;

    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_140cb3f20_32 *)sub_144f3aef0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9ae128;
    v3 = sub_140082c90(a1, 35, a2);
    v4 = sub_144dc06c0((uint32_t)v3);
    if ((uint32_t)v3 != 0 && (uint32_t)v4 <= v2) {
        return 1;
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_140082c90)(a1, 34, a2,   &v6);
    v4 = sub_144dc06c0((uint32_t)v5);
    if ((uint32_t)v5 != 0 && (uint32_t)v4 <= v2) {
        return 1;
    }
    if ((uint8_t)a3 != 0) {
        v7 = ((int32_t (*)(FD_ANYARGS))sub_140082c90)(a1, 7, a2,   &v6);
        v4 = sub_144dc06c0((uint32_t)v7);
        if ((uint32_t)v7 != 0 && (uint32_t)v4 <= v2) {
            return 1;
        }
    }
    v8 = (struct s_140b68a70_0 *)v1->f0xa50_64;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    v4 = sub_140b68a70(v8, a2, 0xffffffff, insert128(v6, as_u32((float)(int64_t)(uint64_t)v2 * 0.001f), 0, 32));
    if (v4 == 0) {
        return 0;
    }
    return 1;
}

void *sub_140cb4020(struct s_140cb4020_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140cb4020_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27, v30,
        v32, v33, v34, v36, v39, v40;
    void *v7, *v11, *v14, *v21, *v28, *v31;
    uint128_t v8, v12, v25, v29;
    uint64_t v18, v35, v38;
    struct s_141486280_1 *v37;

    if ((uint8_t)sub_140cb4250(a1->f0x9c_32, a2, a3) == 0) {
        return NULL;
    }
    v1 = (struct s_140cb4020_32 *)sub_140cb4350(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = a2 * 0x85ebca6b;
    v4 = v2 - 1;
    v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v7 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a2) goto continue_140cb41f5;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return NULL;
                }
                v18 = (uint64_t)v7 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v19 = *(uint32_u *)(v18 + 24);
                if (v19 == 0) {
                    return NULL;
                }
                v20 = v19 - 1;
                v21 = *(ptr_u *)(v18 + 32);
                v22 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (uint8_t)v24 & 0x7f;
                v26 = v24 >> 7;
                for (;;) {
                    v27 = v26 & v20;
                    v28 = v21 + (uint64_t)v27 * 400;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = v28 + 16;
                        v32 = (uint16_t)v30;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v31 + (uint64_t)v33 * 24) != a3) goto continue_140cb4214;
                            v34 = (v27 << 4) | v33;
                            if (v34 == -1) {
                                return NULL;
                            }
                            v35 = (uint64_t)v21 + (uint64_t)(v34 >> 4) * 400 + (uint64_t)(v33 & 0xf) * 24;
                            v36 = *(uint32_u *)(v35 + 28);
                            if (v36 == 0) {
                                return NULL;
                            }
                            v37 = *(ptr_u *)(v35 + 32);
                            v38 = (uint64_t)v36 * 56;
                            for (;;) {
                                if ((uint8_t)sub_140cb4240(v37, a4) != 0) break;
                                if (v38 == 56) {
                                    return NULL;
                                }
                                v37 = (void *)v37 + 56;
                                v38 = v38 - 56;
                            }
                            return (void *)v37 + 24;
                        continue_140cb4214:
                            v39 = (v32 - 1) & v32;
                            v32 = v39;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        return NULL;
                    }
                    v26 = v27 + 1;
                }
            continue_140cb41f5:
                v40 = (v15 - 1) & v15;
                v15 = v40;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return NULL;
}

int32_t sub_140cb4240(struct s_141486280_1 *a1, void *a2)
{
    return sub_141486280(a2, a1);
}

int8_t sub_140cb4250(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140cb4250_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v5, *v12;
    uint128_t v9, v13;

    v1 = (struct s_140cb4250_32 *)sub_140376550(a1);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x60_8 != 0) {
        return 0;
    }
    v3 = v1->f0x68_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = a2 * 0x85ebca6b;
    v5 = (void *)v1->f0x70_64;
    v6 = v3 - 1;
    v7 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v6;
        v12 = v5 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a2) goto continue_140cb432a;
                v17 = (v11 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1 || !((*(uint32_u *)(v5 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + ((uint64_t)(a3 >> 5) << 2) + 20) >> (a3 & 0x1f)) & 1)), 0)) {
                    return v2;
                }
                return 0;
            continue_140cb432a:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (__builtin_expect(!!(movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0), 1)) {
            return v2;
        }
        v10 = v11 + 1;
    }
}

void *sub_140cb4350(struct s_1414c3220_1 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v17, v18, v20, v21, v24, v26, v27, v28, v30,
        v31;
    void *v3, *v8, *v11, *v16, *v22, *v25;
    uint128_t v5, v9, v19, v23;
    uint64_t v29;
    uint32_t local_c;

    sub_1414c3220(&local_c, a1);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_1499aabb8;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_1499aabc0;
    v4 = v2 - 1;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != v1) goto continue_140cb43d0;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                v15 = *(uint32_u *)&g_1499aabe8;
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)&g_1499aabf0;
                v17 = v15 - 1;
                v18 = *(uint32_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                v19 = (uint8_t)v18 & 0x7f;
                v20 = v18 >> 7;
                for (;;) {
                    v21 = v20 & v17;
                    v22 = v16 + (uint64_t)v21 * 400;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = v22 + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v25 + (uint64_t)v27 * 24) != v18) goto continue_140cb4479;
                            v28 = (v21 << 4) | v27;
                            v29 = v28 != -1 ? (uint64_t)v16 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24 + 16 : 0;
                            if (v28 == -1) {
                                return NULL;
                            }
                            return (void *)(v29 + 8);
                        continue_140cb4479:
                            v30 = (v26 - 1) & v26;
                            v26 = v30;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return NULL;
                    }
                    v20 = v21 + 1;
                }
            continue_140cb43d0:
                v31 = (v12 - 1) & v12;
                v12 = v31;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}

void sub_140cb44e0(struct s_140cb44e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 912) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_1456fd040(v7 + 8);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b14;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (__builtin_expect(!!(v8 == v3), 1)) {
                    v8 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 912 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b14:
        v9 = (uint64_t)(v8 & 0xf) * 56 + ((uint64_t)(v8 >> 4) * 912 + (uint64_t)v2);
        v7 = (void *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 912 + a1->f0x8_64);
    return;
}

void sub_140cb4600(uint64_t a1, struct s_140080650_2 *a2, struct s_140cb4600_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v34, *v36, *v45, *v48, *v54, *v58, *v59;
    uint128_t v2, v5, v7, v9, v10, v11, v12, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v42, v46;
    struct s_140cb4600_32 *v3, *v18;
    uint64_t v13, v14, v17, v19, v52, v53;
    uint32_t v15, v32, v35, v37, v38, v39, v40, v41, v43, v44, v47, v49, v50, v51, v60;
    uint8_t v16, v33, v55, v56, v57;
    uint8_t local_138;
    uint8_t local_137;
    uint8_t local_136;
    uint8_t local_135;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_124[11];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a2 + 112;
    v2 = *(uint128_t *)v1;
    local_130 = a1;
    local_a8 = v2;
    sub_144dc3790(&local_a8, &local_118);
    v3 = (struct s_140cb4600_32 *)a3->f0x10_64;
    v4 = (void *)a3 + 32;
    v5 = v_fsub32x4(local_118, *(uint128_u *)v4);
    v6 = (void *)v3 + 112;
    v7 = *(uint128_t *)v6;
    local_b8 = v7;
    sub_144dc3790(&local_b8, &local_118);
    v8 = (void *)a3 + 48;
    v9 = v_fsub32x4(local_118, *(uint128_u *)v8);
    local_c8 = v2;
    sub_144dc3790(&local_c8, &local_118);
    local_d8 = v7;
    sub_144dc3790(&local_d8, &local_98);
    *(uint128_t *)v4 = local_118;
    *(uint128_t *)v8 = local_98;
    v10 = *(uint128_t *)v1;
    v11 = v_fsub32x4(local_118, local_98);
    v12 = *(uint128_t *)v6;
    local_f8 = *(uint128_t *)((void *)a2 + 80);
    local_e8 = v12;
    local_108 = v10;
    v13 = sub_140cb39b0(&local_e8, &local_f8, &local_108);
    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
        v14 = sub_140cb3910(v3->f0x9c_32, a2);
        v3 = (struct s_140cb4600_32 *)a3->f0x10_64;
        if ((uint8_t)v14 != 0) {
            v15 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        } else {
            v15 = (uint32_t)sub_140cb3aa0(v3, a2);
            v3 = (struct s_140cb4600_32 *)a3->f0x10_64;
        }
        v13 = (uint32_t)v13;
    } else {
        v15 = 0;
    }
    v16 = (uint8_t)v13 | (uint8_t)v15;
    local_134 = v15;
    local_135 = v16;
    v17 = sub_140cb3950(v3, v16);
    v18 = (struct s_140cb4600_32 *)a3->f0x10_64;
    local_138 = v17;
    v19 = sub_140cb3ea0(a2, v18);
    a3->f0x44_32 = v19;
    local_136 = (uint8_t)sub_1456fd250(a2, a3->f0x10_64, (uint32_t)v19);
    *(uint64_u *)local_124 = 4;
    if ((uint8_t)sub_140cb3e50(*(uint32_u *)(a3->f0x10_64 + 156), local_124, a2) == 0) {
        return;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    local_137 = *(uint8_t *)&local_124[10];
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = rsqrtps(v26);
    v29 = rsqrtps(v27);
    v30 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v26), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v27), 0, 4, -1, -1);
    v32 = 0;
    v33 = 1;
    for (;;) {
        v34 = (void *)sub_140cb4020(a3->f0x10_64, v32, a3->f0x44_32, local_124);
        v35 = a3->f0x0_32;
        v36 = (void *)a3->f0x8_64;
        if (v35 == 0) {
            v37 = 0xffffffff;
        } else {
            v38 = v32 * 0x85ebca6b;
            v39 = v35 - 1;
            v40 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
            v41 = (v40 >> 16) ^ v40;
            v42 = (uint8_t)v41 & 0x7f;
            v43 = v41 >> 7;
            for (;;) {
                v44 = v43 & v39;
                v45 = v36 + (uint64_t)v44 * 912;
                v46 = *(uint128_t *)v45;
                v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v47 != 0) {
                    v48 = v45 + 16;
                    v49 = (uint16_t)v47;
                    do {
                        v50 = ctz32(v49);
                        if (*(uint32_u *)(v48 + (uint64_t)v50 * 56) == v32) {
                            v37 = v50 | (v44 << 4);
                            goto break_b10;
                        }
                        v51 = (v49 - 1) & v49;
                        v49 = v51;
                    } while (v49 != 0);
                }
                if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                    v37 = 0xffffffff;
                    break;
                }
                v43 = v44 + 1;
            }
        }
    break_b10:
        v52 = (uint64_t)(v37 & 0xf) * 56 + ((uint64_t)v36 + (uint64_t)(v37 >> 4) * 912);
        v53 = v37 != -1 ? v52 + 16 : 0;
        v54 = (void *)(v53 + 8);
        if (v34 == NULL) {
            if (v37 == -1) goto continue_b19;
        } else {
            if (__builtin_expect(!!(v37 == -1), 0)) {
                if (local_138 == 0) goto continue_b19;
                if ((uint8_t)sub_140cb3e40(v30, *(uint32_u *)v34) == 0) goto continue_b19;
                sub_1456fcd10(a3, v32, v34);
                goto continue_b19;
            }
            v55 = local_134;
            *(ptr_u *)v54 = v34;
            sub_140cb4b50(v55, v54);
            v56 = local_135;
            if ((uint8_t)sub_140cb4b80(v54, v30, v56) != 0) {
                *(uint8_t *)(v52 + 64) = 0;
                v57 = local_137;
                v58 = (void *)(v52 + 36);
                *(uint64_u *)v58 = v_fadd32x4((uint128_t)*(uint64_u *)v58, v31);
                sub_1456fcfd0(sub_1456fd010(v57), v54);
                v59 = (void *)(v52 + 60);
                v60 = *(uint32_u *)v59;
                if (v60 != 1) {
                    if (__builtin_expect(!!(v60 != 2), 0)) {
                        if (v60 != 3) goto continue_b19;
                        sub_143bb49d0(v54);
                        goto continue_b19;
                    }
                    if ((uint8_t)sub_143bb4b90(a3->f0x40_32) == 0) goto continue_b19;
                    sub_143bb4bc0(a2, a3);
                    goto continue_b19;
                }
                if (__builtin_expect(!!(*(uint8_t *)(local_130 + 24) != 1 || a3->f0x44_32 != 2), 1)) {
                    if (*(uint8_t *)(v52 + 65) == 1) {
                        sub_143bb49f0(v54);
                    }
                } else {
                    sub_1456fd080(v54);
                }
                sub_1456fd0d0(v54, local_136, __noarg);
                if (__builtin_expect(!!((uint8_t)sub_1456fd090(a2, a3->f0x10_64, *(uint32_u *)(v53 + 28)) != 0), 0)) {
                    sub_143bb4a10(a2, a3->f0x10_64);
                }
                if ((uint8_t)sub_1456fd180(a2, a3->f0x10_64, v54, v30, v56) == 0) goto continue_b19;
                *(uint32_u *)v59 = 2;
                goto continue_b19;
            }
        }
        sub_1456fd040(v54);
    continue_b19:
        if (__builtin_expect(!!((v33 & 1) != 0), 0)) {
            v32 = 1;
            v33 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_140cb4b50(uint8_t a1, struct s_140cb4b50_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144fd53c0();
        a2->f0x18_32 = (uint32_t)v1 + *(uint32_u *)(a2->f0x0_64 + 28);
    }
    return;
}

int8_t sub_140cb4b80(struct s_140cb4b80_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x28_8 != 0), 1)) {
        if (a3 == 0) {
            v1 = sub_144fd53c0();
            if ((uint8_t)sub_144db7780(a1->f0x18_32, (uint32_t)v1) != 0) {
                return 0;
            }
        }
        return sub_140cb3e40(a2, *(uint32_u *)a1->f0x0_64);
    }
    return 1;
}
