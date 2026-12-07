#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/physics/physics_140111aa0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_14193d300.h"
#include "americas/src/sub_story/game/vfx/vfx_1424ffa90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e27600.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void class_1461f8110::vf1(uint128_t a2)
{
    struct s_1402d5460_32 *v1, *v59;
    struct s_1402d5460_33 *v2;
    struct s_1402d5460_34 *v3;
    float v4, v11, v17, v18, v22, v24, v29, v30, v38, v39, v40, v41, v42, v43, v46, v47, v49, v50, v51,
        v52, v57;
    uint64_t v5, v13, v20, v21, v28, v33;
    int64_t v6, v10, v14;
    void *v7, *v8, *v15, *v16, *v23, *v25, *v26, *v32, *v36, *v44, *v45, *v48, *v54, *v56, *v58;
    int32_t v9;
    struct s_1402d1a50_0 *v12;
    bool v19, v31, v63;
    uint16_t v27, v37, v55;
    uint32_t v34, v35, v53;
    uint8_t v60;
    struct s_1402d5460_35 *v61;
    struct s_1402d5460_36 *v62;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_168;

    v1 = (struct s_1402d5460_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402d5460_33 *)sub_144e25990(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1402d5460_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x10_32 == 0) {
        return;
    }
    if ((uint64_t)v3 != v1->f0x38_64) {
        return;
    }
    if ((int16_t)this->f0x18_16 < 1) {
        return;
    }
    v4 = 1.0f / as_f32((uint32_t)a2);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)this->f0x20_64;
        v8 = ((char *)(v7)) + v5;
        v9 = *(uint32_u *)(((char *)(v8)) + 4);
        if (v9 >= 0) {
            if (*(uint8_t *)(((char *)(v8)) + 43) == 1) {
                sub_1424ffa90(((struct s_14002cd70_0 *)(v3)), *(uint16_u *)v8);
                v7 = (void *)this->f0x20_64;
                v10 = *(uint32_u *)(((char *)(v7)) + v5 + 4);
            } else {
                v10 = (uint32_t)v9;
            }
            v11 = this->f0x28_f32 * *(float_u *)(((char *)(v7)) + v5 + 8);
            v12 = (struct s_1402d1a50_0 *)sub_144e25a70(v3, v10);
            v13 = sub_144e25cf0(((struct class_146208640 *)(v12)), *(uint32_u *)(this->f0x20_64 + v5 + 4));
            if ((uint16_t)v13 != 0xffff) {
                v14 = (uint32_t)v13;
                sub_144e25b10(v12, ((struct s_1402c5990_0 *)(&local_188)), *(uint16_u *)(this->f0x20_64 + v5));
                sub_1406a2ab0(((struct s_1406a2840_0 *)(&local_168)), local_188);
                if (local_168 != 0) {
                    sub_14069f1b0(((struct s_14069f1b0_0 *)(&local_168)), *(uint32_u *)(this->f0x20_64 + v5 + 20));
                }
                sub_1406a2840(((struct s_1406a2840_0 *)(&local_168)));
                v15 = (void *)this->f0x20_64;
                v16 = ((char *)(v15)) + v5;
                if (*(uint8_t *)(((char *)(v16)) + 43) != 0) {
                    v1 = NULL;
                } else {
                    if (*(uint8_t *)(((char *)(v16)) + 40) == 1) {
                        v17 = *(float_u *)(((char *)(v16)) + 48) - *(float_u *)(((char *)(v16)) + 52);
                        v18 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17);
                        v1 = (struct s_1402d5460_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.001f >= v18));
                        v19 = f32_unordered(v11, 0.0f);
                        if (f32_lessgreater(v11, 0.0f) || v19 || !(0.001f >= v18)) {
                            sub_140489190(((struct class_146208640 *)(v12)), (uint16_t)v13, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                            v15 = (void *)this->f0x20_64;
                        }
                        v20 = (uint64_t)v15 + v5 + 52;
                        *(float_u *)v20 = f32_fma(v11, as_f32((uint32_t)a2), *(float_u *)v20);
                        v21 = this->f0x20_64 + v5;
                        v22 = *(float_u *)(v21 + 60);
                        v23 = (void *)(v21 + 52);
                        v24 = *(float_u *)v23;
                        *(uint32_u *)v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v22), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_min_x86(*(float_u *)(v21 + 56), v24)));
                        v25 = (void *)this->f0x20_64;
                        v26 = ((char *)(v25)) + v5;
                        v27 = *(uint16_u *)v26;
                        if (v27 == 0xffff) {
                            v28 = 48;
                        } else {
                            sub_1402d5b00(v12, v27, *(uint32_u *)(((char *)(v26)) + 52), *(uint32_u *)(((char *)(v26)) + 8), ((uint64_t)(((char *)(v26)) + 48)), *(uint32_u *)(((char *)(v26)) + 20), *(uint32_u *)(((char *)(v26)) + 24), *(uint32_u *)(((char *)(v26)) + 28), *(uint32_u *)(((char *)(v26)) + 32), *(uint8_t *)(((char *)(v26)) + 64));
                            v25 = (void *)this->f0x20_64;
                            v28 = 48;
                        }
                    } else {
                        v29 = *(float_u *)(((char *)(v16)) + 52) - *(float_u *)(((char *)(v16)) + 56);
                        v30 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000))), v29);
                        v1 = (struct s_1402d5460_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.001f >= v30));
                        v31 = f32_unordered(v11, 0.0f);
                        if (f32_lessgreater(v11, 0.0f) || v31 || !(0.001f >= v30)) {
                            sub_140489190(((struct class_146208640 *)(v12)), (uint16_t)v13, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                            v15 = (void *)this->f0x20_64;
                        }
                        v32 = ((char *)(v15)) + v5;
                        if (*(uint8_t *)(((char *)(v32)) + 44) == 1) {
                            sub_144e25b10(v12, ((struct s_1402c5990_0 *)(&local_190)), *(uint16_u *)v32);
                            sub_1406a2ab0(((struct s_1406a2840_0 *)(&local_180)), local_190);
                            if (local_180 != 0) {
                                v33 = this->f0x20_64 + v5;
                                v34 = *(uint32_u *)(v33 + 60);
                                v35 = *(uint32_u *)(v33 + 64);
                                sub_14536c280(((struct s_142685b40_38 *)(&local_168)));
                                sub_1406a2820(((struct s_1406a2820_0 *)(&local_168)), v35, v34, 0.0f);
                                sub_14536cad0(((struct s_14536cad0_0 *)(&local_180)), ((struct s_14536cad0_1 *)(&local_168)));
                            }
                            sub_1406a2840(((struct s_1406a2840_0 *)(&local_180)));
                            v15 = (void *)this->f0x20_64;
                        }
                        v36 = ((char *)(v15)) + v5;
                        if (*(uint8_t *)(((char *)(v36)) + 69) == 1) {
                            v37 = *(uint16_u *)v36;
                            if (v37 != 0xffff) {
                                sub_14193d300(((struct class_1461f8040 *)(this)), v12, v37, *(uint32_u *)(((char *)(v36)) + 56), ((uint64_t)(((char *)(v36)) + 52)));
                                v15 = (void *)this->f0x20_64;
                            }
                            *(uint8_t *)(((char *)(v15)) + v5 + 69) = 0;
                        } else {
                            if (*(uint8_t *)(((char *)(v36)) + 68) != 1) {
                                if (*(uint8_t *)(((char *)(v36)) + 41) == 1) {
                                    v38 = *(float_u *)(((char *)(v36)) + 36);
                                    v39 = *(float_u *)(((char *)(v36)) + 52);
                                    v40 = f32_fma(v11, as_f32((uint32_t)a2), *(float_u *)(((char *)(v36)) + 56));
                                    v41 = v39 - v38;
                                    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v41), (uint128_t)as_u32(v41), (uint128_t)as_u32(f32_min_x86(v39 + v38, v40))));
                                    *(float_u *)(((char *)(v36)) + 56) = v42;
                                } else if (*(uint8_t *)(((char *)(v36)) + 42) == 0) {
                                    v43 = f32_fma(v11, as_f32((uint32_t)a2), *(float_u *)(((char *)(v36)) + 56));
                                    *(float_u *)(((char *)(v36)) + 56) = v43;
                                }
                                v44 = (void *)this->f0x20_64;
                                v45 = ((char *)(v44)) + v5;
                                *(uint32_u *)(((char *)(v45)) + 8) = 0;
                                v46 = *(float_u *)(((char *)(v45)) + 60);
                                v47 = *(float_u *)(((char *)(v45)) + 64);
                                v48 = ((char *)(v45)) + 56;
                                v49 = *(float_u *)v48;
                                if (v46 - v47 >= 6.2731853f) {
                                    if (!(v49 > v46)) {
                                        if (v47 > v49) {
                                            v50 = 6.2831855f;
                                            *(float_u *)v48 = v49 + v50;
                                            v44 = (void *)this->f0x20_64;
                                        }
                                    } else {
                                        v51 = -6.2831855f;
                                        *(float_u *)v48 = v49 + v51;
                                        v44 = (void *)this->f0x20_64;
                                    }
                                    v52 = *(float_u *)(((char *)(v44)) + v5 + 56);
                                    v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v52 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52 + 3.1415927f), (uint128_t)as_u32(v52), (uint128_t)as_u32(v52 + 6.2831855f)), (uint128_t)as_u32(v52 + -6.2831855f));
                                } else {
                                    v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < v47), (uint128_t)as_u32(v47), (uint128_t)as_u32(f32_min_x86(v46, v49)));
                                }
                                *(uint32_u *)(((char *)(v44)) + v5 + 56) = v53;
                                v15 = (void *)this->f0x20_64;
                            }
                            v54 = ((char *)(v15)) + v5;
                            v55 = *(uint16_u *)v54;
                            if (v55 != 0xffff) {
                                sub_1402d1a50(v12, v55, *(uint32_u *)(((char *)(v54)) + 56), (uint128_t)as_u32(v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), ((uint64_t)(((char *)(v54)) + 52)), *(uint32_u *)(((char *)(v54)) + 20), *(uint32_u *)(((char *)(v54)) + 24), *(uint32_u *)(((char *)(v54)) + 28), *(uint32_u *)(((char *)(v54)) + 32), 0x3d8efa35);
                            }
                        }
                        v25 = (void *)this->f0x20_64;
                        v28 = 52;
                    }
                    v56 = ((char *)(v25)) + v5;
                    v57 = *(float_u *)(((char *)(v56)) + v28);
                    v58 = ((char *)(v56)) + 16;
                    *(float_u *)(((char *)(v56)) + 12) = v4 * (v57 - *(float_u *)v58);
                    *(float_u *)v58 = v57;
                }
                v59 = (struct s_1402d5460_32 *)this->f0x10_64;
                if (v59 == NULL) {
                    v60 = 0;
                } else {
                    v61 = (struct s_1402d5460_35 *)sub_144e4f2e0(v59->f0x9c_32);
                    if (v61 == NULL) {
                        v60 = 0;
                    } else {
                        v62 = (struct s_1402d5460_36 *)v61->f0x100_64;
                        if (v62 == NULL) {
                            v60 = 0;
                        } else {
                            v60 = v62->f0x88_8;
                            v62->f0x88_8 = 0;
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v1 != 0) {
                    v63 = f32_unordered(v11, 0.0f);
                    if (!f32_lessgreater(v11, 0.0f) && !v63) goto L_1402d57bb;
                }
                if (v60 == 0) goto L_b39;
            L_1402d57bb:
                sub_140489190(((struct class_146208640 *)(v12)), (uint16_t)v13, 0, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
            }
        }
    L_b39:
        v6 = v6 + 1;
        v5 = v5 + 72;
        if (v6 >= (int16_t)this->f0x18_16) break;
    }
    return;
}

void sub_1402d5b00(struct s_1402d5b00_0 *a1, uint32_t a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    struct s_1402d5b00_32 *v1;
    struct s_1402d5b00_33 *v2;
    struct s_1402d5b00_36 *v3;
    uint64_t v4, v6, v13, v15, v26, v28, v36, v41, v45, v47, v51;
    struct s_1402d5b00_48 *v5;
    uint32_t v7, v16, v21, v22, v29;
    uint8_t v8, v17, v30, v35, v40, v49, v53;
    void *v9, *v10, *v18, *v20, *v31, *v33, *v37, *v42, *v46, *v50;
    struct s_1402d5b00_37 *v11;
    struct s_1402d5b00_38 *v12;
    struct s_1402d5b00_50 *v14;
    struct s_1402d5b00_41 *v19;
    float v23, v34, v44;
    struct s_1402d5b00_42 *v24;
    struct s_1402d5b00_43 *v25;
    struct s_1402d5b00_52 *v27;
    struct s_1402d5b00_46 *v32;
    struct s_1402d5b00_53 *v38, *v39;
    struct s_1402d5b00_54 *v43;
    struct s_1402d5b00_55 *v48, *v52;
    uint8_t local_d8[9];
    uint64_t local_c0;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[56];

    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(&local_c0)), (uint16_t)a2);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_d8)), local_c0);
    v1 = ((struct s_1402d5b00_32 *)(*(ptr_u *)local_d8));
    if (v1 == NULL) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
        return;
    }
    v2 = (struct s_1402d5b00_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        if ((v2->f0x26e_8 & 2) == 0) {
            v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
        } else {
            v4 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_d8[8] * 432 + 386));
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)local_d8));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x10_32;
                v6 = v7 + (v7 == 0);
            }
            v8 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v2)), ((uint64_t)(uint16_t)v4 << 32) | v6 | 0xffff000000000000);
            if (v8 == 255) {
                v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
            } else {
                v9 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v8 << 3) + 1048);
                if (v9 == NULL) {
                    v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
                } else {
                    v3 = ((struct s_14002cc50_32 *)(((char *)(v9)) + 16));
                }
            }
        }
    } else {
        v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
    }
    if (v3->f0x8c_8 != 2) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
        return;
    }
    v10 = (void *)a5;
    sub_14069f1b0(((struct s_14069f1b0_0 *)(local_d8)), a6);
    v11 = ((struct s_1402d5b00_37 *)(*(ptr_u *)local_d8));
    v12 = (struct s_1402d5b00_38 *)v11->f0x20_64;
    if (v12 != NULL && (v12->f0x26e_8 & 2) != 0) {
        v13 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_d8[8] * 432 + 386));
        v14 = ((struct s_140003340_34 *)(*(ptr_u *)local_d8));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x10_32;
            v15 = v16 + (v16 == 0);
        }
        v17 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v12)), ((uint64_t)(uint16_t)v13 << 32) | v15 | 0xffff000000000000);
        if (v17 != 255) {
            v18 = *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v17 << 3) + 1048);
            if (v18 != NULL) {
                v19 = ((struct s_1402d1a50_40 *)(((char *)(v18)) + 16));
                goto L_b7;
            }
        }
    }
    v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
    if (v20 != NULL) {
        v19 = ((struct s_1402d1a50_40 *)(((char *)(v20)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
    L_b7:
        v21 = a8;
        v22 = a7;
        v19->f0x188_32 = (uint128_t)a9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19->f0x18c_32 = v22;
        v19->f0x190_32 = v21;
    }
    sub_144e277c0(((struct s_14036d750_0 *)(local_d8)), &local_a8);
    local_b8 = *(uint128_t *)&local_a0[40];
    v23 = as_f32((uint32_t)sub_144e27600(&local_b8));
    *(float_u *)v10 = v23;
    v24 = ((struct s_1402d5b00_42 *)(*(ptr_u *)local_d8));
    v25 = (struct s_1402d5b00_43 *)v24->f0x20_64;
    if (v25 != NULL && (v25->f0x26e_8 & 2) != 0) {
        v26 = sub_1401c0010(v24, *(uint16_u *)(*(uint64_u *)(v24->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_d8[8] * 432 + 386));
        v27 = ((struct s_140003340_34 *)(*(ptr_u *)local_d8));
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = v27->f0x10_32;
            v28 = v29 + (v29 == 0);
        }
        v30 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v25)), ((uint64_t)(uint16_t)v26 << 32) | v28 | 0xffff000000000000);
        if (v30 != 255) {
            v31 = *(ptr_u *)(((char *)((void *)v25)) + ((uint64_t)v30 << 3) + 1048);
            if (v31 != NULL) {
                v32 = ((struct s_1402d27c0_35 *)(((char *)(v31)) + 16));
                goto L_b11;
            }
        }
    }
    v33 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
    if (v33 == NULL) {
        v34 = 3.4028235e38f;
        goto L_b13;
    }
    v32 = ((struct s_1402d27c0_35 *)(((char *)(v33)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
L_b11:
    v35 = v32->f0x8c_8;
    if (v35 != 2 && v35 != 0) {
        v34 = 3.4028235e38f;
    } else {
        v34 = v32->f0x160_f32;
    }
L_b13:
    if (!(as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f)) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
        return;
    }
    v36 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_d8)))));
    if (v36 == 0) {
        v37 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
        if (v37 != NULL) {
            v38 = ((struct s_140166af0_45 *)(((char *)(v37)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
            v38->f0x160_32 = a3;
        }
    } else {
        v39 = (struct s_1402d5b00_53 *)(v36 + 16);
        v39->f0x160_32 = a3;
    }
    v40 = a10;
    v41 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_d8)))));
    if (v41 == 0) {
        v42 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
        if (v42 == NULL) goto L_b43;
        v43 = ((struct s_1402d1a50_54 *)(((char *)(v42)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
    } else {
        v43 = (struct s_1402d5b00_54 *)(v41 + 16);
    }
    v44 = as_f32(as_u32(as_f32((uint32_t)a3) - v23) & 0x7fffffff);
    v43->f0x170_f32 = f32_fma(f32_min_x86(1.0f, v44 + v44), 0.7f, 0.3f) * a4;
L_b43:
    v45 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_d8)))));
    if (v40 != 0) {
        if (v45 == 0) {
            v46 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
            if (v46 == NULL) goto L_1402d5f58;
            v47 = (uint64_t)*(uint8_t *)&local_d8[8] * 432;
            v48 = ((struct s_1402d1a50_50 *)(((char *)(v46)) + v47));
        } else {
            v47 = __clobbered_rcx;
            v48 = (struct s_1402d5b00_55 *)(v45 + 16);
        }
        v49 = 1;
        v48->f0x1ac_8 = v49;
    } else {
        if (v45 == 0) {
            v50 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
            if (v50 == NULL) goto L_1402d5f58;
            v51 = (uint64_t)*(uint8_t *)&local_d8[8] * 432;
            v52 = ((struct s_1402d1a50_50 *)(((char *)(v50)) + v51));
        } else {
            v51 = __clobbered_rcx;
            v52 = (struct s_1402d5b00_55 *)(v45 + 16);
        }
        v53 = 4;
        v52->f0x1ac_8 = v53;
    }
L_1402d5f58:
    sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
    if (a1->f0x156_8 == 1) {
        return;
    }
    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(local_a0)), (uint16_t)a2);
    local_a8 = 0;
    *(uint16_u *)&local_a0[8] = 11;
    sub_1453f8770(a1, ((struct s_140003c30_33 *)(&local_a8)));
    return;
}
