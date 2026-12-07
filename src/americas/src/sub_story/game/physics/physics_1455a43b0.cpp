#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a43b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_14081c810.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

void class_1466d1df0::vf7(struct s_1455a43b0_1 *a2, struct s_1400525e0_33 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v8, v11, v12, v13, v14, v16, v21, v32, v33, v34, v35, v37, v42, v48, v53, v54,
        v55, v58;
    struct s_1455a43b0_32 *v3;
    struct s_1455a43b0_33 *v5;
    struct s_1455a43b0_34 *v6;
    struct s_1455a43b0_35 *v7;
    uint16_t v9, v30;
    struct s_1455a43b0_37 *v10;
    uint32_t v15, v25, v26, v36, v44, v45, v49, v50, v51, v52, v60, v63, v65, v66;
    uint64_t v17, v19, v38, v40, v61, v62;
    void *v18, *v20, *v22, *v23, *v39, *v41, *v43, *v64;
    bool v24;
    struct s_1455a43b0_36 *v27;
    struct s_144e4bf10_0 *v28;
    struct s_1455a43b0_38 *v29;
    struct s_1455a43b0_40 *v31;
    struct s_1455a43b0_39 *v46;
    struct s_144e4bf10_0 *v47;
    float v56, v59;
    struct s_1455a43b0_41 *v57;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = v_sitof32x4(v_zext8to32x4(a3->f0x78_32));
    v2 = v_fmul32x4(v1, u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (this->f0x1d5_8 == 0) {
        if ((a2->f0x3e8_8 & 4) != 0) {
            v2 = v_fmul32x4(v_fmul32x4(v1, u128(0x3781018337810183, 0x3781018337810183)), v_sitof32x4(v_zext8to32x4(a2->f0x3e0_32)));
        } else {
            v3 = (struct s_1455a43b0_32 *)a2->f0x0_64;
            v4 = a2->f0xc3c_32;
            v5 = (struct s_1455a43b0_33 *)v3->f0x200_64;
            v6 = (struct s_1455a43b0_34 *)v3->f0x48_64;
            v7 = (struct s_1455a43b0_35 *)v5->f0x0_64;
            v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v9 = v7->f0x10_16;
            if (v9 != 0) {
                v10 = (struct s_1455a43b0_37 *)v7->f0x8_64;
                v11 = *(uint128_t *)(((char *)((void *)v10)) + ((uint64_t)((uint32_t)v9 - 1) << 5) + 16);
                if (v9 != 1) {
                    v12 = v10->f0x20_32;
                    v13 = *(uint128_t *)&v10->f0x20_32;
                    v14 = *(uint128_t *)(((char *)((void *)v10)) + 48);
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v15 = *(uint128_t *)v10;
                        v16 = v14;
                        v14 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                    } else {
                        v17 = (uint64_t)v9 - 1;
                        v18 = ((char *)((void *)v10)) + 80;
                        v15 = v13;
                        for (;;) {
                            v19 = v17 - 1;
                            if (v17 == 1) goto L_b7;
                            v20 = ((char *)(v18)) - 16;
                            v21 = *(uint32_u *)v20;
                            v13 = *(uint128_t *)v20;
                            v16 = *(uint128_t *)v18;
                            v18 = ((char *)(v18)) + 32;
                            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v17 = v19;
                            v15 = v13;
                            v14 = v16;
                        }
                    }
                    v11 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0))), v_fsub32x4(v16, v14), v14);
                }
            } else {
                v22 = (void *)v7->f0x20_64;
                if (v22 == NULL) {
                    v11 = 0;
                } else {
                    v11 = *(uint128_t *)v22;
                }
            }
        L_b7:
            v23 = ((char *)((void *)a2)) + 944;
            v24 = v6 == NULL;
            if (!v24) {
                v25 = v6->f0x28_32;
                if (v25 != 0) {
                    v26 = v7->f0x28_32;
                    v27 = ((struct s_1455a43b0_36 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v26 % v25) << 3))));
                    for (; v27 != NULL; v27 = ((struct s_1455a43b0_36 *)(v27->f0x10_64))) {
                        if (v26 != v27->f0x0_32) continue;
                        v28 = (struct s_144e4bf10_0 *)v27->f0x8_64;
                        if (v28 == NULL) break;
                        local_68 = v8;
                        local_78 = v11;
                        sub_144e4bf10(v28, &local_88, &local_78, &local_68, ((uint64_t)(v23)));
                        goto L_b22;
                    }
                }
            }
            local_88 = v11;
        L_b22:
            v29 = (struct s_1455a43b0_38 *)v5->f0x8_64;
            v30 = v29->f0x10_16;
            if (v30 != 0) {
                v31 = (struct s_1455a43b0_40 *)v29->f0x8_64;
                v32 = *(uint128_t *)(((char *)((void *)v31)) + ((uint64_t)((uint32_t)v30 - 1) << 5) + 16);
                if (v30 != 1) {
                    v33 = v31->f0x20_32;
                    v34 = *(uint128_t *)&v31->f0x20_32;
                    v35 = *(uint128_t *)(((char *)((void *)v31)) + 48);
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v36 = *(uint128_t *)v31;
                        v37 = v35;
                        v35 = *(uint128_t *)(((char *)((void *)v31)) + 16);
                    } else {
                        v38 = (uint64_t)v30 - 1;
                        v39 = ((char *)((void *)v31)) + 80;
                        v36 = v34;
                        for (;;) {
                            v40 = v38 - 1;
                            if (v38 == 1) goto L_b25;
                            v41 = ((char *)(v39)) - 16;
                            v42 = *(uint32_u *)v41;
                            v34 = *(uint128_t *)v41;
                            v37 = *(uint128_t *)v39;
                            v39 = ((char *)(v39)) + 32;
                            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v38 = v40;
                            v36 = v34;
                            v35 = v37;
                        }
                    }
                    v32 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0))), v_fsub32x4(v37, v35), v35);
                }
            } else {
                v43 = (void *)v29->f0x20_64;
                if (v43 == NULL) {
                    v32 = 0;
                } else {
                    v32 = *(uint128_t *)v43;
                }
            }
        L_b25:
            if (!v24) {
                v44 = v6->f0x28_32;
                if (v44 != 0) {
                    v45 = v29->f0x28_32;
                    v46 = ((struct s_1455a43b0_39 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v45 % v44) << 3))));
                    for (; v46 != NULL; v46 = ((struct s_1455a43b0_39 *)(v46->f0x10_64))) {
                        if (v45 != v46->f0x0_32) continue;
                        v47 = (struct s_144e4bf10_0 *)v46->f0x8_64;
                        if (v47 == NULL) break;
                        local_68 = v8;
                        local_78 = v32;
                        sub_144e4bf10(v47, &local_98, &local_78, &local_68, ((uint64_t)(v23)));
                        goto L_b40;
                    }
                }
            }
            local_98 = v32;
        L_b40:
            v48 = local_88;
            if (v3->f0x210_8 != 0) {
                v49 = a2->f0x2a0_32;
                v50 = v49 * 0x19660d + 0x3784c2bf;
                v51 = v49 * 0x17385ca9 + 0x270e9293;
                v52 = ((v51 >> 16) ^ v51) * 0x19660d + ((v50 >> 16) ^ v50);
                v53 = (uint128_t)as_u32(as_f32(((v52 >> 9) ^ (v52 >> 25)) | 0x3f800000) + -1.0f);
                v48 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fsub32x4(local_98, v48), v48);
            }
            v2 = v_fmul32x4(v48, v2);
        }
    }
    v54 = *(uint128_t *)(((char *)((void *)a2)) + 768);
    v55 = a2->f0x36c_32;
    v56 = this->f0x1bc_f32;
    v57 = (struct s_1455a43b0_41 *)a5;
    v58 = v_shuffle32x4(v2, v_fmul32x4(v_fmul32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v2), 0, 1, 2, 7);
    if (v56 > 0.0f) {
        v58 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v54, 0x3f800000, 0, 1, 2, 4), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58);
    }
    *(uint128_u *)(((char *)((void *)v57)) + 52) = v58;
    v57->f0x5c_32 = a2->f0x358_32;
    v57->f0x44_32 = this->f0x19c_32;
    v57->f0x58_32 = this->f0x198_32;
    *(uint128_u *)(((char *)((void *)v57)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 392);
    if (this->f0x1d4_8 == 1) {
        sub_144f8f9e0(v57, 31);
    }
    v57->f0x60_32 = 0;
    v59 = this->f0x1bc_f32;
    if (!(v59 > 0.0f)) {
        return;
    }
    v60 = a2->f0x314_32;
    if (v60 == 0) {
        return;
    }
    v61 = (uint64_t)v60 << 3;
    v62 = 0;
    v63 = 0;
    for (;;) {
        v64 = ((char *)((void *)a2)) + v62;
        if (*(int32_u *)(((char *)(v64)) + 796) >= 1) {
            if (v63 <= 7) {
                v65 = *(uint32_u *)(((char *)(v64)) + 792);
                v66 = v63 + 1;
                *(uint32_u *)(((char *)((void *)v57)) + ((uint64_t)v63 << 2) + 100) = (f32_to_i32_trunc(f32_fma(v59, (float)(int32_t)((v65 >> 24) - 255), 255.0f)) << 24) | (f32_to_i32_trunc(f32_fma(v59, (float)(int32_t)((v65 & 0xff) - 255), 255.0f)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(v59, (float)(int32_t)(((v65 >> 8) & 0xff) - 255), 255.0f)) << 8) | ((f32_to_i32_trunc(f32_fma(v59, (float)(int32_t)(((v65 >> 16) & 0xff) - 255), 255.0f)) & 0xff) << 16);
                v57->f0x60_32 = v66;
                v63 = v66;
            }
        }
        v62 = v62 + 8;
        if (v61 == v62) break;
    }
    return;
}
