#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145479b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"

int8_t sub_145479b30(struct s_145479b30_0 *a1, struct s_145479b30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v12, *v13, *v16, *v23;
    float v2, v3, v11, v14, v15, v17, v18, v24, v25, v26, v27;
    uint8_t v4, v20, v36, v37, v44, v45, v48, v55, v59, v65;
    bool v5;
    uint128_t v6, v19, v21, v63;
    int32_t v7, v8, v9, v10, v28, v29, v46, v49, v50, v51, v52, v53, v56, v57, v60, v61, v66;
    uint64_t v22, v31, v40;
    uint32_t v30, v35, v39, v43, v47, v54, v58, v62;
    struct s_145479b30_34 *v32;
    struct s_145479b30_33 *v33;
    uint16_t v34, v42;
    struct s_145479b30_35 *v38;
    struct s_145479b30_32 *v41;
    int8_t v64;
    uint8_t local_f9;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 255;
    *(uint8_t *)a3 = 255;
    *(uint32_u *)v1 = 0;
    sub_144fe3370(a1, &local_ec, &local_f0, 0);
    v2 = as_f32(local_f0);
    v3 = as_f32(local_ec);
    v4 = a1->f0xfa_8;
    local_f9 = v4;
    v5 = v4 == 1;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v6);
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v6));
    v8 = a2->f0x15f0_32;
    v9 = (int8_t)v7;
    if (v8 <= v9) {
        v10 = v8;
    } else {
        v11 = v3 * 0.5f;
        v12 = *(ptr_u *)&g_14a9e88c0;
        v13 = (void *)a5;
        v14 = f32_fma(v2, 0.054054055f, -0.35135135f);
        v15 = *(float_u *)(g_146183910 + ((uint64_t)v5 << 2));
        v16 = (void *)a2 + 16;
        v17 = v15 + -3.0f;
        v18 = 1.0f / v17;
        v19 = v_select32x4(insert128(0x3d5d67c9, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v14), 0.8f, 0.2f)), 0, 32));
        v20 = v7;
        v21 = (uint128_t)as_u32(v15);
        v22 = (uint32_t)v9;
        v10 = v8;
        for (;;) {
            v23 = v16 + (int64_t)(int8_t)v20 * 160;
            v24 = *(float_u *)(v23 + 132);
            if (!(v17 >= 1e-6f)) {
                v25 = as_f32((uint32_t)(~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= v24), 0, 32) & 0x40a00000));
            } else {
                v26 = v18 * (-3.0f + v24);
                v25 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x3f800000, as_u32(f32_fma(-5.0f, f32_min_x86(1.0f, v26), 5.0f)), 0, 32)));
            }
            if (as_f32((uint32_t)v21) > v24) {
                v27 = f32_fma(as_f32((uint32_t)v19), v25, v11);
                if (local_f9 == 1 || v27 > 0.5f * *(float_u *)(v23 + 124)) {
                    *(float_u *)v13 = f32_max_x86(*(float_u *)v13, v27);
                    if (*(uint8_t *)a3 != 255) {
                        v28 = a2->f0x15f0_32;
                        v29 = (uint32_t)v22 + 1;
                        *(uint8_t *)a4 = v29 >= v28 ? v28 : v29;
                        v10 = a2->f0x15f0_32;
                        goto continue_b6;
                    }
                    *(uint8_t *)a3 = v20;
                    v30 = *(uint32_u *)(v23 + 88);
                    v31 = (uint64_t)v30 & 0xffff;
                    if (v31 == 0xffff) {
                        v32 = NULL;
                    } else if ((uint32_t)v31 > 4799) {
                        v32 = NULL;
                    } else {
                        v33 = *(ptr_u *)(v12 + (v31 << 3) + 3120);
                        if (v33 == NULL) {
                            v32 = NULL;
                        } else {
                            v34 = v33->f0x8_16;
                            v35 = v30 >> 16;
                            v36 = v34 != 0;
                            v37 = v33->f0x48_16 != 0;
                            if (v35 >= v34) {
                                v32 = NULL;
                            } else if ((v36 | v37) == 0) {
                                v32 = NULL;
                            } else {
                                v32 = (struct s_145479b30_34 *)((uint64_t)v35 * 52 + v33->f0x0_64);
                            }
                        }
                    }
                    if ((int8_t)v20 < 1) {
                        v38 = NULL;
                    } else {
                        v39 = *(uint32_u *)(v16 + (int64_t)(int32_t)(v22 - 1) * 160 + 88);
                        v40 = (uint64_t)v39 & 0xffff;
                        if (v40 == 0xffff) {
                            v38 = NULL;
                        } else if ((uint32_t)v40 > 4799) {
                            v38 = NULL;
                        } else {
                            v41 = *(ptr_u *)(v12 + (v40 << 3) + 3120);
                            if (v41 == NULL) {
                                v38 = NULL;
                            } else {
                                v42 = v41->f0x8_16;
                                v43 = v39 >> 16;
                                v44 = v42 != 0;
                                v45 = v41->f0x48_16 != 0;
                                if (v43 >= v42) {
                                    v38 = NULL;
                                } else if ((v44 | v45) == 0) {
                                    v38 = NULL;
                                } else {
                                    v38 = (struct s_145479b30_35 *)((uint64_t)v43 * 52 + v41->f0x0_64);
                                }
                            }
                        }
                    }
                    if (v32 != NULL) {
                        v46 = v32->f0xc_32;
                        if (((v46 > -1) & (((uint32_t)v46 & 0x80000010) != 16)) == 0) {
                            v47 = (int8_t)v20 < 2 ? 1 : (uint32_t)v20;
                            v48 = (uint8_t)v47 - 1;
                            *(uint8_t *)a3 = v48;
                            v49 = a2->f0x15f0_32;
                            v50 = (uint32_t)v22 + 1;
                            *(uint8_t *)a4 = v50 >= v49 ? v49 : v50;
                            v10 = a2->f0x15f0_32;
                            goto continue_b6;
                        }
                    }
                    if (v38 == NULL) {
                        v51 = a2->f0x15f0_32;
                        v52 = (uint32_t)v22 + 1;
                        *(uint8_t *)a4 = v52 >= v51 ? v51 : v52;
                        v10 = a2->f0x15f0_32;
                        goto continue_b6;
                    }
                    v53 = v38->f0xc_32;
                    if (v53 < 0) {
                        v54 = (int8_t)v20 < 3 ? 2 : (uint32_t)v20;
                        v55 = (uint8_t)v54 - 2;
                        *(uint8_t *)a3 = v55;
                    } else {
                        if (((uint32_t)v53 & 0x80000010) != 16) {
                            v56 = a2->f0x15f0_32;
                            v57 = (uint32_t)v22 + 1;
                            *(uint8_t *)a4 = v57 >= v56 ? v56 : v57;
                            v10 = a2->f0x15f0_32;
                            goto continue_b6;
                        }
                        v58 = (int8_t)v20 < 3 ? 2 : (uint32_t)v20;
                        v59 = (uint8_t)v58 - 2;
                        *(uint8_t *)a3 = v59;
                    }
                    v60 = a2->f0x15f0_32;
                    v61 = (uint32_t)v22 + 1;
                    *(uint8_t *)a4 = v61 >= v60 ? v60 : v61;
                    v10 = a2->f0x15f0_32;
                    goto continue_b6;
                }
            }
            if (*(uint8_t *)a3 == 255) goto continue_b6;
            v62 = *(int8_t *)a4;
            local_f4 = as_u32(v17);
            local_f8 = v21;
            v63 = sub_144f4a930(a2, (float)(int32_t)(v62 - 1), (float)(int32_t)(int8_t)v20, 0);
            v21 = local_f8;
            v17 = as_f32(local_f4);
            if (!(v2 > as_f32((uint32_t)v63))) break;
        continue_b6:
            v64 = v20 + 1;
            if (v10 <= v64) break;
            v20 = v64;
            v22 = (uint32_t)v64;
        }
    }
    v65 = *(uint8_t *)a3;
    if (v65 != 255) {
        v66 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)sub_1451c14b0(a2, (float)(int32_t)*(int8_t *)a4, v2 * 0.5f))));
        *(uint8_t *)a4 = v66 < v10 ? v66 : v10;
    }
    return v65 != 255;
}
