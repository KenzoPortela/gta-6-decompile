#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void sub_14543f880(struct s_14543f880_0 *a1, struct s_14543f880_1 *a2, struct s_14543f880_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint8_t v1, v3, v4, v5, v33, v34, v35, v41;
    uint32_t v2;
    uint64_t v6, v12;
    struct s_14543f880_32 *v7, *v9, *v10;
    void *v8, *v14;
    struct s_14543f880_39 *v11;
    struct s_14543f880_35 *v13, *v15, *v16;
    struct s_14543f880_36 *v17;
    float v18, v19, v25, v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40;
    struct s_14543f880_33 *v20;
    uint128_t v21, v22, v24, v26;
    struct s_14543f880_37 *v23;
    uint64_t local_70;

    v1 = a5;
    v2 = (uint32_t)a4 + 1;
    v3 = ((uint8_t)v2 < 2) & a3->f0x0_8;
    v4 = ((rbx & 0xffffffffffffff00) | v1) + 1;
    v5 = (v4 < 2) & a3->f0x1_8;
    if (a3->f0x18_8 == 1) {
        if ((uint8_t)a4 == v1) {
            a1->f0x0_64 = 0;
            a1->f0x8_8 = 1;
            return;
        }
        if (a3->f0x19_8 == 1) {
            a1->f0x0_64 = 0;
            a1->f0x8_8 = 1;
            return;
        }
    } else if ((v3 & v5) == 1) {
        a1->f0x0_64 = 0;
        a1->f0x8_8 = 1;
        return;
    }
    if (v3 == 0) {
        if ((uint8_t)v2 <= 1 && a3->f0x5_8 == 1) {
            sub_1402c5300(&local_70, a3->f0x10_64);
            v6 = local_70;
            v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v8 = (void *)v7 + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
                v9 = (struct s_14543f880_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | 255);
            } else {
                v10 = *(ptr_u *)v8;
                if (v10 == NULL) {
                    v9 = (struct s_14543f880_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | 255);
                } else {
                    v11 = (struct s_14543f880_39 *)v10->f0x20_64;
                    if (v11 == NULL) {
                        v9 = (struct s_14543f880_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | 255);
                    } else if ((v11->f0x26e_8 & 2) == 0) {
                        v9 = (struct s_14543f880_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | 255);
                    } else {
                        v9 = (struct s_14543f880_32 *)sub_145022fb0(v11, v6);
                        if ((uint8_t)(uint64_t)v9 == 255) {
                            v9 = (struct s_14543f880_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | 255);
                        }
                    }
                }
            }
            if ((uint8_t)(uint64_t)v9 == (uint8_t)a4) goto L_b44;
        }
        if (v5 == 0) {
            if (v4 <= 1 && a3->f0x4_8 == 1) {
                sub_1402c5300(&local_70, a3->f0x8_64);
                v12 = local_70;
                v13 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v14 = (void *)v13 + ((uint32_t)(uint16_t)v12 << 4);
                if (*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)) {
                    v15 = (struct s_14543f880_35 *)(((uint64_t)v13 & 0xffffffffffffff00) | 255);
                } else {
                    v16 = *(ptr_u *)v14;
                    if (v16 == NULL) {
                        v15 = (struct s_14543f880_35 *)(((uint64_t)v16 & 0xffffffffffffff00) | 255);
                    } else {
                        v17 = (struct s_14543f880_36 *)v16->f0x20_64;
                        if (v17 == NULL) {
                            v15 = (struct s_14543f880_35 *)(((uint64_t)v16 & 0xffffffffffffff00) | 255);
                        } else if ((v17->f0x26e_8 & 2) != 0) {
                            v15 = (struct s_14543f880_35 *)sub_145022fb0(v17, v12);
                            if ((uint8_t)(uint64_t)v15 == 255) {
                                v15 = (struct s_14543f880_35 *)(((uint64_t)v15 & 0xffffffffffffff00) | 255);
                            }
                        } else {
                            v15 = (struct s_14543f880_35 *)(((uint64_t)v16 & 0xffffffffffffff00) | 255);
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v15 == v1) goto L_b6;
            }
            v18 = a2->f0x0_f32;
            if (v18 != 0.0f) {
                v19 = a2->f0x4_f32;
                if (v19 != 0.0f) {
                    if (a2->f0x8_f32 >= 1.0f) {
                        v20 = (struct s_14543f880_33 *)a3->f0x8_64;
                        sub_144e43930(v20, &local_70);
                        v21 = VCALL(v20, 7)(v20, local_70, 1, 0, 0);
                        v22 = *(uint128_u *)a2;
                        v23 = (struct s_14543f880_37 *)a3->f0x10_64;
                        sub_144e43930(v23, &local_70);
                        v24 = VCALL(v23, 7)(v23, local_70, 1, 0, 0);
                        v25 = a2->f0x8_f32;
                        v26 = v_fdiv32x4(v_shuffle32x4(v22, (uint128_t)a2->f0x4_32, 0, 4, 2, 3), v_shuffle32x4(v21, v24, 0, 4, 2, 3));
                        v27 = a2->f0x0_f32;
                        v28 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                        if (!(v28 > as_f32((uint32_t)v26))) {
                            v29 = f32_min_x86(1.0f, v25 * v28 / as_f32((uint32_t)v26)) * v27;
                            a1->f0x0_f32 = v29;
                            v30 = a2->f0x4_f32;
                            v31 = v29;
                        } else {
                            a1->f0x0_f32 = v27;
                            v30 = f32_min_x86(1.0f, v25 * as_f32((uint32_t)v26) / v28) * a2->f0x4_f32;
                            v31 = v27;
                        }
                        a1->f0x4_f32 = v30;
                        v32 = v31 * a2->f0xc_f32;
                        a1->f0x0_f32 = v32;
                        v33 = 0;
                        v34 = v32 == 0.0f;
                        v35 = v30 == 0.0f;
                        goto L_b7;
                    }
                }
            }
            a1->f0x0_f32 = v18;
            v36 = a2->f0x4_f32;
            a1->f0x4_f32 = v36;
            v37 = v18;
            v38 = v37 * a2->f0xc_f32;
            a1->f0x0_f32 = v38;
            v33 = 0;
            v34 = v38 == 0.0f;
            v35 = v36 == 0.0f;
            goto L_b7;
        }
    L_b6:
        a1->f0x0_64 = 0x3f800000;
        v39 = a2->f0x0_f32;
        v33 = f32_unordered(0.0f, v39) ? 0 : (f32_lessgreater(0.0f, v39) ? 0 : (uint32_t)(a2->f0x10_8 ^ 1));
        v34 = 0;
        v35 = 1;
        goto L_b7;
    }
    v9 = (struct s_14543f880_32 *)(uint64_t)v2;
L_b44:
    a1->f0x0_64 = 0x3f80000000000000;
    v40 = a2->f0x4_f32;
    v33 = f32_unordered(0.0f, v40) ? 0 : (f32_lessgreater(0.0f, v40) ? 0 : (uint32_t)(a2->f0x10_8 ^ 1));
    v34 = 1;
    v35 = 0;
L_b7:
    v41 = v33 | a2->f0x12_8;
    a1->f0x8_8 = v41;
    if (v41 != 0) {
        return;
    }
    if (a3->f0x2_8 == 1) {
        a1->f0x0_32 = 0;
        if (v35 != 0) {
            a1->f0x4_32 = 0;
            a1->f0x8_8 = 1;
            return;
        }
        a1->f0x4_32 = 0x3f800000;
    } else {
        if (a3->f0x3_8 != 1) {
            return;
        }
        if (v34 != 0) {
            a1->f0x0_64 = 0;
            a1->f0x8_8 = 1;
            return;
        }
        a1->f0x0_64 = 0x3f800000;
    }
    a1->f0x8_8 = 0;
    return;
}
