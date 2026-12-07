#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d82e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"

void sub_1407d82e0(struct s_1407d82e0_0 *a1)
{
    int32_t v1;
    void *v2, *v4, *v11, *v21, *v22, *v33, *v34, *v48, *v49, *v51;
    uint64_t v3, v20, v24, v25, v27, v30, v32, v36, v37, v41, v46, v50;
    uint32_t v5, v6, v8, v9, v10, v12, v14, v15, v16, v23, v28, v29, v35, v39, v40, v43;
    struct s_1407d82e0_33 *v7;
    struct s_1407d82e0_35 *v13;
    uint8_t v17, v18, v19, v31;
    struct s_1407d82e0_34 *v26;
    struct s_1407d82e0_36 *v38;
    struct s_1407d82e0_37 *v42;
    bool v44, v45, v47;
    float v52;
    uint8_t local_72;
    uint8_t local_71[9];

    if ((uint8_t)sub_144e24610(*(uint32_u *)(a1->f0x0_64 + 156), 17) != 0) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452e9f30)((void *)a1 + 0x3d26, 17)   != 0) {
        v1 = a1->f0x1574_32;
        if (v1 >= 1) {
            v2 = (void *)a1 + 5504;
            *(ptr_u *)&local_71[1] = (void *)a1 + 32;
            v3 = 0;
            do {
                v4 = v2 + v3 * 192;
                v5 = *(uint32_u *)(v4 + 180);
                if (v5 == 2) {
                    v6 = *(uint32_u *)(v4 + 188);
                    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    v8 = v6 & 0x1ffff;
                    v9 = v7->f0x30_32;
                    v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((uint8_t)sub_1453d7ff0((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8 * v7->f0x8_32 + v7->f0x0_64) == 0) goto continue_b37;
                } else if (v5 != 1) goto continue_b37;
                *(uint8_t *)local_71 = 0;
                local_72 = 0;
                v11 = v4 + 188;
                v12 = *(uint32_u *)v11;
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                v14 = v12 & 0x1ffff;
                v15 = v13->f0x30_32;
                v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                sub_1407d86d0(*(uint64_u *)&local_71[1], (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) != 0 ? 0 : v14 * v13->f0x8_32 + v13->f0x0_64, local_71, &local_72);
                v17 = *(uint8_t *)local_71;
                v18 = local_72;
                if (v17 != v18) {
                    if (v17 != 0) {
                        v19 = 0;
                        v20 = 0;
                        do {
                            if ((v19 & 1) != 0) {
                                v21 = (void *)a1 + v20;
                                if (*(uint32_u *)(v21 + 0x31d8) != 4) {
                                    v19 = 1;
                                    if (*(float_u *)(v21 + 0x31b8) >= 0.0f) goto continue_b17;
                                }
                                v22 = v21 + 0x31bc;
                                *(float_u *)v22 = 1000.0f + *(float_u *)v22;
                                v19 = 1;
                            } else {
                                v23 = *(uint32_u *)v11;
                                v24 = (uint64_t)v23 & 0x1ffff;
                                if (v24 == 0x1ffff) {
                                    v25 = 0;
                                    v19 = *(uint64_u *)((void *)a1 + v20 + 0x31d0) == v25;
                                } else {
                                    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                                    if (v26 == NULL) {
                                        v27 = 0;
                                    } else {
                                        v28 = v26->f0x30_32;
                                        v29 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                                        if ((((v23 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0) {
                                            v30 = (uint32_t)v24 * v26->f0x8_32 + v26->f0x0_64;
                                            v19 = *(uint64_u *)((void *)a1 + v20 + 0x31d0) == v30;
                                            goto continue_b17;
                                        }
                                        v27 = 0;
                                    }
                                    v19 = *(uint64_u *)((void *)a1 + v20 + 0x31d0) == v27;
                                }
                            }
                        continue_b17:
                            v20 = v20 + 128;
                        } while (v20 != 2048);
                    }
                    if (v18 != 0) {
                        v31 = 0;
                        v32 = 0;
                        do {
                            if ((v31 & 1) != 0) {
                                v33 = (void *)a1 + v32;
                                if (*(uint32_u *)(v33 + 0x3218) != 4) {
                                    v31 = 1;
                                    if (*(float_u *)(v33 + 0x31f8) >= 0.0f) goto continue_b35;
                                }
                                v34 = v33 + 0x31fc;
                                *(float_u *)v34 = 1000.0f + *(float_u *)v34;
                                v31 = 1;
                            } else {
                                v35 = *(uint32_u *)v11;
                                v36 = (uint64_t)v35 & 0x1ffff;
                                if (v36 == 0x1ffff) {
                                    v37 = 0;
                                } else {
                                    v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                                    if (v38 == NULL) {
                                        v37 = 0;
                                    } else {
                                        v39 = v38->f0x30_32;
                                        v40 = *(uint32_u *)(v38->f0x28_64 + (v36 << 2));
                                        if ((((v35 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0) {
                                            v41 = (uint32_t)v36 * v38->f0x8_32 + v38->f0x0_64;
                                            v31 = *(uint64_u *)((void *)a1 + v32 + 0x3210) == v41;
                                            goto continue_b35;
                                        }
                                        v37 = 0;
                                    }
                                }
                                v31 = *(uint64_u *)((void *)a1 + v32 + 0x3210) == v37;
                            }
                        continue_b35:
                            v32 = v32 + 128;
                        } while (v32 != 2048);
                    }
                }
            continue_b37:
                v3 = v3 + 1;
            } while (v3 != (uint64_t)v1);
        }
    }
    v42 = (struct s_1407d82e0_37 *)a1->f0x3cf0_64;
    if (v42 == NULL) {
        return;
    }
    v43 = v42->f0xd8_32;
    v44 = v43 == 3;
    v45 = v43 == 2;
    v46 = sub_140383930(v42->f0x28_32);
    if (!(v44 ^ v45)) {
        return;
    }
    v47 = v43 != 3;
    v48 = (void *)a1 + ((uint32_t)v47 << 6) + 0x31a0;
    v49 = NULL;
    v50 = (uint64_t)v47 | 0xfffffffffffffffe;
    do {
        v51 = v48 + 24;
        v52 = *(float_u *)v51;
        if (v49 == NULL) {
            if (!(v52 >= 0.0f)) {
                v49 = NULL;
                goto continue_b47;
            }
            if (*(uint64_u *)(v48 + 48) != v46) {
                v49 = NULL;
                goto continue_b47;
            }
            v49 = v48;
        }
        if (!(v52 >= 0.0f)) {
            *(uint128_t *)v48 = *(uint128_t *)v49;
            *(uint32_u *)(v48 + 56) = 1;
            *(uint64_u *)(v48 + 48) = v46;
            *(uint32_u *)v51 = *(uint32_u *)(v49 + 24);
        }
    continue_b47:
        v50 = v50 + 2;
        v48 = v48 + 128;
    } while (v50 < 30);
    return;
}

void sub_1407d86d0(struct s_1407d86d0_0 *a1, struct s_144dc7dd0_0 *a2, void *a3, void *a4)
{
    struct s_1407d86d0_33 *v1;
    struct s_1407d86d0_34 *v2;
    int32_t v3;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v33, v34;
    uint64_t v5, v6;
    void *v7, *v15;
    float v16, v26, v31, v32;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    local_108 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_108, &local_168);
    v1 = (struct s_1407d86d0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407d86d0_34 *)v1->f0x700_64;
    v3 = v2->f0x15f0_32;
    if (v3 < 1) {
        return;
    }
    v4 = local_168;
    local_118 = v4;
    v5 = sub_14515e2e0(v2, &local_118, 0, 0);
    if (v3 - 1 <= (int16_t)v5) {
        return;
    }
    v6 = (int16_t)v5;
    v7 = (void *)v2 + 16;
    v8 = *(uint128_t *)(v7 + v6 * 160);
    v9 = *(uint128_t *)(v7 + (int64_t)(int16_t)(v5 + 1) * 160);
    if ((int16_t)v5 >= 1 && (v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v4), v_fsub32x4(v8, v4)), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v6 = (uint16_t)((uint32_t)v5 - 1);
        v9 = v8;
        v8 = *(uint128_t *)(v7 + ((uint32_t)(v6 * 5) << 5));
    }
    v12 = v_shuffle32x4(v8, v9, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v9, v8, 0, 5, 2, 3);
    v14 = v_fsub32x4(v_shuffle32x4(v12, v12, 1, 0, 6, 7), v_shuffle32x4(v13, v13, 1, 0, 6, 7));
    v15 = v7 + v6 * 160;
    v16 = *(float_u *)(v15 + 116);
    v17 = v_fmul32x4(v14, v14);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v14);
    v22 = v_shuffle32x4(v21, v21, 1, 1, 7, 7);
    v23 = insert128(v21, as_u32(as_f32((uint32_t)v21) * v16), 0, 32);
    v24 = v_shuffle32x4(v_shuffle32x4(v23, insert128(v22, as_u32(as_f32((uint32_t)v22) * v16), 0, 32), 0, 4, -1, -1), v23, 0, 1, -1, 4);
    v25 = v_fadd32x4(v24, v8);
    v26 = as_f32(*(uint32_u *)(v15 + 112) ^ 0x80000000);
    v27 = insert128(v21, as_u32(as_f32((uint32_t)v21) * v26), 0, 32);
    v28 = v_shuffle32x4(v_shuffle32x4(v27, insert128(v22, as_u32(as_f32((uint32_t)v22) * v26), 0, 32), 0, 4, -1, -1), v27, 0, 1, -1, 4);
    v29 = v_fadd32x4(v28, v8);
    v30 = v_fsub32x4(v25, v29);
    sub_144dc7dd0(a2, local_d8, 0, 0, 0);
    v31 = *(float_u *)(a1->f0x10_64 + 16);
    local_e8 = v30;
    local_138 = v_fadd32x4(v28, v9);
    local_128 = v29;
    v32 = v31 * v31;
    v33 = sub_1407d89b0(v32, 1, &local_128, &local_138, &local_e8, local_d8);
    local_f8 = v30;
    local_158 = v_fadd32x4(v24, v9);
    local_148 = v25;
    v34 = sub_1407d89b0(v32, 0, &local_148, &local_158, &local_f8, local_d8);
    *(uint8_t *)a3 = v32 > as_f32((uint32_t)v33);
    *(uint8_t *)a4 = v32 > as_f32((uint32_t)v34);
    return;
}

float sub_1407d89b0(float a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25,
        v26;
    struct s_1407d89b0_32 *v4;
    float v11, v17, v22;
    uint32_t v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = *(uint64_u *)a3;
    v3 = *(uint64_u *)a4;
    v4 = (struct s_1407d89b0_32 *)a6;
    v5 = *(uint128_t *)v1;
    v6 = v_fsub32x4(v3, v2);
    if (a2 == 0) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v1 = v5;
    }
    v7 = v4->f0x0_64;
    local_98 = v6;
    local_a8 = v2;
    local_88 = v7;
    v8 = v_shuffle32x4(v_fmul32x4(v5, v_fsub32x4(v3, v7)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = sub_1453d2850(&local_a8, &local_98, &local_88);
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v12 = as_u32(f32_min_x86(v11, 3.4028235e38f));
    } else if (a1 > as_f32((uint32_t)v10)) {
        v12 = as_u32(f32_min_x86(as_f32((uint32_t)v10), 3.4028235e38f));
    } else {
        v12 = 0x7f7fffff;
    }
    v13 = v4->f0x10_64;
    local_98 = v6;
    local_a8 = v2;
    local_88 = v13;
    v14 = v_shuffle32x4(v_fmul32x4(v5, v_fsub32x4(v3, v13)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = sub_1453d2850(&local_a8, &local_98, &local_88);
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v12 = as_u32(f32_min_x86(v17, as_f32(v12)));
    } else if (a1 > as_f32((uint32_t)v16)) {
        v12 = as_u32(f32_min_x86(as_f32((uint32_t)v16), as_f32(v12)));
    }
    v18 = v4->f0x20_64;
    local_98 = v6;
    local_a8 = v2;
    local_88 = v18;
    v19 = v_shuffle32x4(v_fmul32x4(v5, v_fsub32x4(v3, v18)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = sub_1453d2850(&local_a8, &local_98, &local_88);
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v22 = as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v12 = as_u32(f32_min_x86(v22, as_f32(v12)));
    } else if (a1 > as_f32((uint32_t)v21)) {
        v12 = as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32(v12)));
    }
    v23 = v4->f0x30_64;
    local_98 = v6;
    local_a8 = v2;
    local_88 = v23;
    v24 = v_shuffle32x4(v_fmul32x4(v5, v_fsub32x4(v3, v23)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = sub_1453d2850(&local_a8, &local_98, &local_88);
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else if (!(a1 > as_f32((uint32_t)v26))) {
        return as_f32(v12);
    }
    return f32_min_x86(as_f32((uint32_t)v26), as_f32(v12));
}
