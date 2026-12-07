#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f4450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

uint64_t sub_1456f4450(struct s_1456f4450_0 *a1, struct s_1456f4450_1 *a2)
{
    uint32_t v1, v2, v4, v5, v12, v15, v16, v21, v23, v24, v27, v28, v31, v33, v34, v37, v38, v42, v46,
        v51, v54, v55, v58, v59, v61;
    uint32_t v3, v6, v19;
    uint64_t v7, v13, v20, v25, v29, v35, v41, v48, v49, v52, v56, v62;
    void *v8, *v10, *v11, *v17, *v32, *v39, *v60;
    struct s_145454950_0 *v9;
    struct s_1456f4450_32 *v14;
    struct s_1456f4450_33 *v18;
    struct s_1456f4450_34 *v22;
    struct s_1456f4450_35 *v26;
    struct s_1456f4450_36 *v30;
    struct s_1456f4450_37 *v36;
    struct s_1456f4450_38 *v40;
    struct s_1456f4450_39 *v43;
    struct s_1456f4450_40 *v44;
    struct s_1456f4450_43 *v45;
    struct s_1456f4450_45 *v47;
    struct s_141312040_0 *v50;
    struct s_1456f4450_41 *v53;
    struct s_1456f4450_42 *v57;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint128_t local_68;

    a1->f0x2b38_32 = a1->f0x2b38_32 + 1;
    v1 = a1->f0x1da8_32;
    if (v1 == 8) {
        a1->f0x1da8_32 = 7;
        v2 = a1->f0x1da4_32;
        a1->f0x1da4_32 = v2 != 7 ? v2 + 1 : 0;
        v3 = 7;
    } else {
        v3 = v1;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_88);
    if (v3 <= 7) {
        v5 = a1->f0x1da0_32;
        v6 = v5 != 7 ? v5 + 1 : 0;
        v7 = (uint64_t)a1 + 7328 + ((int64_t)v6 << 5);
        *(uint128_t *)v7 = *(uint128_t *)local_88;
        *(uint32_u *)(v7 + 16) = v4;
        a1->f0x1da0_32 = v6;
        a1->f0x1da8_32 = v3 + 1;
    }
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 0x2ab8)), a2);
    v8 = (void *)a1->f0x2ab0_64;
    if (v8 != NULL) {
        VCALL(v8, 21)(v8, a2);
    }
    v9 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    local_98 = (uint64_t)a1;
    sub_145454950(v9, ((struct s_140cac2c0_32 *)(local_88)));
    v10 = *(ptr_u *)&local_88[16];
    v11 = *(ptr_u *)&local_88[8];
    local_a0 = (uint64_t)v10;
    if (v11 == v10) {
        v9 = (struct s_145454950_0 *)sub_1456f4b90(a2);
        return (uint64_t)v9;
    }
    local_a8 = (uint64_t)v11;
    for (;;) {
        v12 = *(uint32_u *)v11;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b32;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_b32;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b32;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_b32;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b32;
        *(ptr_u *)local_88 = v11;
        v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        v19 = 0;
        v20 = 0;
        for (;;) {
            v21 = v18->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144db7b40(v21) == 0), 1)) {
                v22 = (struct s_1456f4450_34 *)sub_144edb790(v21);
                if (v22 != NULL) {
                    if (__builtin_expect(!!(v22->f0x1888_64 == local_98), 0)) {
                        sub_1456f4a80(v18, a2);
                        v19 = v19 + 1;
                    }
                }
            }
            v23 = v20 + 1;
            v11 = ((char *)(v11)) + 4;
            for (;;) {
                if ((uint64_t)v11 == local_a0) goto L_b33;
                v24 = *(uint32_u *)v11;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (__builtin_expect(!!(v25 != 0x1ffff), 0)) {
                    v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 != NULL) {
                        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                            v28 = v26->f0x30_32;
                            if ((v27 & v28) != v28) {
                                v29 = 0;
                                goto continue_b25;
                            }
                            v29 = v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64;
                            goto continue_b25;
                        }
                    }
                }
                v29 = 0;
            continue_b25:
                if (v29 != 0) {
                    if ((uint32_t)v25 == 0x1ffff) goto L_b33;
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v30 == NULL) goto L_b33;
                    break;
                }
                v11 = ((char *)(v11)) + 4;
            }
            v31 = v30->f0x30_32;
            v32 = (void *)v30->f0x0_64;
            v33 = *(uint32_u *)(v30->f0x28_64 + (v25 << 2));
            if ((((uint32_t)v20 < 3) & (v32 != NULL) & ((((v24 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v31) ^ v31)) == 0) & (v19 < 2)) == 0) break;
            v18 = ((struct s_1400016d0_33 *)(((char *)(v32)) + v30->f0x8_32 * (uint32_t)v25));
            v20 = v23;
        }
    L_b33:
        v9 = (struct s_145454950_0 *)sub_1456f4b90(a2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v9 == 0), 1)) {
            return (uint64_t)v9;
        }
        v9 = (struct s_145454950_0 *)local_a0;
        if (local_a8 == (uint64_t)v9) {
            return (uint64_t)v9;
        }
        do {
            v34 = *(uint32_u *)local_a8;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) goto continue_1456f47d7;
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
            if (v36 == NULL) goto continue_1456f47d7;
            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            if (((v37 >> 17) & 0x3ff) != v34 >> 22) goto continue_1456f47d7;
            v38 = v36->f0x30_32;
            if ((v37 & v38) != v38) goto continue_1456f47d7;
            v39 = (void *)v36->f0x0_64;
            if (v39 == NULL) goto continue_1456f47d7;
            *(uint64_u *)local_88 = local_a8;
            v40 = ((struct s_140291880_0 *)(((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32));
            v41 = 0;
            for (;;) {
                v42 = v40->f0x9c_32;
                v43 = (struct s_1456f4450_39 *)sub_144da10f0(v42);
                if (v43 != NULL) {
                    if ((uint8_t)sub_144db7b40(v42) == 0 && ((v40->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                        v44 = (struct s_1456f4450_40 *)sub_14526f780(v42);
                        if (__builtin_expect(!!(v44 != NULL && v44->f0x1888_64 == local_98), 0)) {
                            v45 = (struct s_1456f4450_43 *)sub_144e59150(v42);
                            if (v45 != NULL) {
                                v46 = *(uint32_u *)(((char *)(sub_144ef6450(v45->f0x15c_16))) + 28);
                                v47 = (struct s_1456f4450_45 *)sub_140d4ef90(v46);
                                if (v47 != NULL && v47->f0x0_8 == 1) {
                                    v48 = *(uint64_u *)&g_146df5b88;
                                    v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v49;
                                    if (!((float)(int32_t)((uint32_t)v49 & 0x7fff) * 3.051851e-5f >= v47->f0x4_f32)) {
                                        v50 = (struct s_141312040_0 *)sub_144eb7510(((struct class_146628a10 *)(v43->f0x650_64)), 402);
                                        if (v50 != NULL) {
                                            local_8c = 0;
                                            sub_141312040(v50, &local_8c, 0, 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                local_a8 = local_a8 + 4;
                v9 = (struct s_145454950_0 *)(uint64_t)(uint32_t)(v41 + 1);
                do {
                    if (__builtin_expect(!!(local_a8 == local_a0), 1)) {
                        return (uint64_t)v9;
                    }
                    v51 = *(uint32_u *)local_a8;
                    v52 = (uint64_t)v51 & 0x1ffff;
                    if (__builtin_expect(!!(v52 != 0x1ffff), 0)) {
                        v53 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                        if (v53 != NULL) {
                            v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                            if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                                v55 = v53->f0x30_32;
                                if (__builtin_expect(!!((v54 & v55) != v55), 0)) {
                                    v56 = 0;
                                    goto continue_b55;
                                }
                                v56 = v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64;
                                goto continue_b55;
                            }
                        }
                    }
                    v56 = 0;
                continue_b55:
                    local_a8 = local_a8 + 4;
                } while (v56 == 0);
                if ((uint32_t)v52 == 0x1ffff) {
                    return (uint64_t)v9;
                }
                v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                if (v57 == NULL) {
                    return (uint64_t)v9;
                }
                v58 = *(uint32_u *)(v57->f0x28_64 + (v52 << 2));
                if (((v58 >> 17) & 0x3ff) != v51 >> 22) {
                    return (uint64_t)v9;
                }
                v59 = v57->f0x30_32;
                if ((v58 & v59) != v59) {
                    return (uint64_t)v9;
                }
                v60 = (void *)v57->f0x0_64;
                if (v60 == NULL) {
                    return (uint64_t)v9;
                }
                v61 = v57->f0x8_32;
                local_a8 = local_a8 - 4;
                if ((uint32_t)v41 < 3) {
                    v40 = ((struct s_140291880_0 *)(((char *)(v60)) + v61 * (uint32_t)v52));
                    v41 = (uint64_t)v9;
                } else {
                    break;
                }
            }
            return (uint64_t)v9;
        continue_1456f47d7:
            v62 = local_a8 + 4;
            local_a8 = v62;
        } while (v62 != local_a0);
        return 0x1ffff;
    continue_b32:
        v11 = ((char *)(v11)) + 4;
        if ((uint64_t)v11 == local_a0) goto L_b33;
    }
}

void class_146661150::vf21()
{
    if (__builtin_expect(!!(this->f0x11f8_32 == 0), 1)) {
        this->f0x11f8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1456f4a80(struct s_1452da260_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14109b1e0_0 *v2;
    uint128_t v3, v4, v5;
    float v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1452da260(a1)));
    if (v1 != 0) {
        v2 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v1)));
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        sub_14109b1c0(v2, 28, 0, f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(v6 * 0.0025f, 0.0f), 1.0f), -6000.0f, 9000.0f)), 5);
        if (__builtin_expect(!!(16.0f > v6), 0)) {
            sub_14101fd30(v2, 70); return;
        }
    }
    return;
}

int32_t sub_1456f4b90(struct s_1456f4b90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_1456f4b90_33 *v2;
    struct s_1456f4b90_34 *v4;
    struct s_1456f4b90_36 *v5;
    struct s_1456f4b90_37 *v6;
    struct s_1456f4b90_38 *v7;
    struct s_1456f4b90_39 *v8;

    v1 = *(uint32_u *)(((char *)(sub_141035530(a1->f0x9c_32))) + 4);
    v2 = (struct s_1456f4b90_33 *)sub_1452f7180(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2->f0x10_64 + 845) & 0x40) != 0) {
            return v3;
        }
    }
    v4 = (struct s_1456f4b90_34 *)sub_1414fc240(a1->f0x9c_32, 0);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (v4->f0x30_8 != 3) {
        return 0;
    }
    v5 = (struct s_1456f4b90_36 *)sub_1450e1520(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1456f4b90_37 *)v5->f0x88_64;
    if (v6 != NULL) {
        v7 = (struct s_1456f4b90_38 *)v6->f0x20_64;
        if (v7 != NULL) {
            v8 = (struct s_1456f4b90_39 *)v7->f0x28_64;
            if (v8 != NULL) {
                if ((*(uint8_t *)(v8->f0x10_64 + 845) & 0x40) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
