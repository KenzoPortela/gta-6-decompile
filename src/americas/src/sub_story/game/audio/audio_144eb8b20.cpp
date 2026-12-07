#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140743a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143290.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"

int32_t class_1466d1980::vf13(struct s_144eb8b20_1 *a2, struct s_14001b020_1 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    struct s_144eb8b20_32 *v5;
    uint8_t local_88[96];

    sub_144eb9210(this, a2, local_88);
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v5 = (struct s_144eb8b20_32 *)a2->f0x8_64;
            v2 = sub_144eb8bb0(this, a2->f0x0_64, ((struct s_140264220_34 *)(v5->f0x88_64)), ((struct s_14052fd70_32 *)(v5->f0x98_64)), v3, ((uint64_t)(local_88)));
            v3 = v3 + 176;
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

int32_t sub_144eb8bb0(struct class_1466d1980 *a1, uint64_t a2, struct s_144eb8bb0_2 *a3, struct s_144e36e50_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144eb8bb0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v10, v12, v13, v14, v16, v21, v31, v33, v34, v35, v37, v42, v51, v53,
        v54, v56, v60, v72, v73, v74;
    struct s_144eb8bb0_33 *v7;
    uint16_t v8, v29, v49;
    void *v9, *v18, *v20, *v22, *v30, *v39, *v41, *v50, *v52, *v58, *v61;
    struct s_144eb8bb0_34 *v11;
    uint32_t v15, v24, v25, v36, v43, v44, v62, v63, v66, v67, v68, v69, v70;
    uint64_t v17, v19, v23, v38, v40, v57, v59;
    struct s_144eb8bb0_35 *v26;
    struct s_144e4be50_0 *v27;
    struct s_144eb8bb0_36 *v28;
    struct s_144eb8bb0_37 *v32;
    struct s_144eb8bb0_38 *v45;
    struct s_144e4be50_0 *v46;
    struct s_144eb8bb0_39 *v47;
    struct s_144eb8bb0_41 *v48;
    float v55, v71;
    struct s_144eb8bb0_42 *v64;
    struct s_144e4be50_0 *v65;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144eb8bb0_32 *)a5;
    v2 = v1->f0x1c_32;
    v3 = v1->f0xa0_32;
    v4 = v1->f0x9c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (struct s_144eb8bb0_33 *)sub_144e36e50(a4);
    v8 = a1->f0x18_16;
    if (v8 == 0) {
        v9 = (void *)a1->f0x28_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v9;
        }
    } else {
        v11 = (struct s_144eb8bb0_34 *)a1->f0x10_64;
        v10 = *(uint128_t *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)((uint64_t)v8 + 0xffffffff) << 5) + 16);
        if (v8 != 1) {
            v12 = v11->f0x20_32;
            v13 = *(uint128_t *)&v11->f0x20_32;
            v14 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v15 = *(uint128_t *)v11;
                v16 = v14;
                v14 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            } else {
                v17 = (uint64_t)v8 - 1;
                v18 = ((char *)((void *)v11)) + 80;
                v15 = v13;
                for (;;) {
                    v19 = v17 - 1;
                    if (v17 == 1) goto L_b9;
                    v20 = ((char *)(v18)) - 16;
                    v21 = *(uint32_u *)v20;
                    v13 = *(uint128_t *)v20;
                    v16 = *(uint128_t *)v18;
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                        v17 = v19;
                        v18 = ((char *)(v18)) + 32;
                        v15 = v13;
                        v14 = v16;
                    } else {
                        break;
                    }
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0))), v_fsub32x4(v16, v14), v14);
        }
    }
L_b9:
    v22 = ((char *)((void *)v1)) + 128;
    v23 = a2 + 944;
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        v24 = v7->f0x28_32;
        if (v24 != 0) {
            v25 = a1->f0x30_32;
            v26 = ((struct s_144eb8bb0_35 *)(*(ptr_u *)(v7->f0x20_64 + ((uint64_t)(v25 % v24) << 3))));
            if (v26 != NULL) {
                while (v25 != v26->f0x0_32) {
                    v26 = (struct s_144eb8bb0_35 *)v26->f0x10_64;
                    if (v26 == NULL) goto L_b17;
                }
                v27 = (struct s_144e4be50_0 *)v26->f0x8_64;
                if (v27 != NULL) {
                    local_a8 = v6;
                    local_b8 = v10;
                    sub_144e4be50(v27, &local_c8, &local_b8, &local_a8, ((uint64_t)(v22)), v23);
                    v10 = local_c8;
                }
            }
        }
    }
L_b17:
    v28 = (struct s_144eb8bb0_36 *)sub_144e36e50(a4);
    v29 = a1->f0x58_16;
    if (v29 == 0) {
        v30 = (void *)a1->f0x68_64;
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v31 = *(uint128_t *)v30;
        }
    } else {
        v32 = (struct s_144eb8bb0_37 *)a1->f0x50_64;
        v31 = *(uint128_t *)(((char *)((void *)v32)) + ((uint64_t)(uint32_t)((uint64_t)v29 + 0xffffffff) << 5) + 16);
        if (__builtin_expect(!!(v29 != 1), 0)) {
            v33 = v32->f0x20_32;
            v34 = *(uint128_t *)&v32->f0x20_32;
            v35 = *(uint128_t *)(((char *)((void *)v32)) + 48);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v6, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v36 = *(uint128_t *)v32;
                v37 = v35;
                v35 = *(uint128_t *)(((char *)((void *)v32)) + 16);
            } else {
                v38 = (uint64_t)v29 - 1;
                v39 = ((char *)((void *)v32)) + 80;
                v36 = v34;
                for (;;) {
                    v40 = v38 - 1;
                    if (v38 == 1) goto L_b27;
                    v41 = ((char *)(v39)) - 16;
                    v42 = *(uint32_u *)v41;
                    v34 = *(uint128_t *)v41;
                    v37 = *(uint128_t *)v39;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v38 = v40;
                        v39 = ((char *)(v39)) + 32;
                        v36 = v34;
                        v35 = v37;
                    } else {
                        break;
                    }
                }
            }
            v31 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0))), v_fsub32x4(v37, v35), v35);
            if (v28 != NULL) goto L_b28;
            goto L_b35;
        }
    }
L_b27:
    if (__builtin_expect(!!(v28 != NULL), 1)) {
    L_b28:
        v43 = v28->f0x28_32;
        if (v43 != 0) {
            v44 = a1->f0x70_32;
            v45 = ((struct s_144eb8bb0_38 *)(*(ptr_u *)(v28->f0x20_64 + ((uint64_t)(v44 % v43) << 3))));
            if (v45 != NULL) {
                while (v44 != v45->f0x0_32) {
                    v45 = (struct s_144eb8bb0_38 *)v45->f0x10_64;
                    if (v45 == NULL) goto L_b35;
                }
                v46 = (struct s_144e4be50_0 *)v45->f0x8_64;
                if (v46 != NULL) {
                    local_a8 = v6;
                    local_b8 = v31;
                    sub_144e4be50(v46, &local_c8, &local_b8, &local_a8, ((uint64_t)(v22)), v23);
                    v31 = local_c8;
                }
            }
        }
    }
L_b35:
    v47 = (struct s_144eb8bb0_39 *)sub_144e36e50(a4);
    v48 = ((struct s_144eb8bb0_41 *)(*(ptr_u *)(a3->f0x2c8_64 + 48)));
    v49 = v48->f0x10_16;
    if (v49 == 0) {
        v50 = (void *)v48->f0x20_64;
        if (__builtin_expect(!!(v50 == NULL), 1)) {
            v51 = 0;
        } else {
            v51 = *(uint128_t *)v50;
        }
    } else {
        v52 = (void *)v48->f0x8_64;
        v51 = *(uint128_t *)(((char *)(v52)) + ((uint64_t)((uint32_t)v49 - 1) << 5) + 16);
        if (v49 != 1) {
            v53 = *(uint128_t *)(((char *)(v52)) + 32);
            v54 = *(uint128_t *)(((char *)(v52)) + 48);
            if (__builtin_expect(!!(as_f32((uint32_t)v53) > as_f32((uint32_t)v5)), 0)) {
                v55 = as_f32((uint32_t)*(uint128_t *)v52);
                v56 = v54;
                v54 = *(uint128_t *)(((char *)(v52)) + 16);
            } else {
                v57 = (uint64_t)v49 - 1;
                v55 = as_f32((uint32_t)v53);
                v58 = ((char *)(v52)) + 80;
                for (;;) {
                    v59 = v57 - 1;
                    if (v57 == 1) goto L_b44;
                    v53 = *(uint128_t *)(((char *)(v58)) - 16);
                    v56 = *(uint128_t *)v58;
                    if (!(as_f32((uint32_t)v53) > as_f32((uint32_t)v5))) {
                        v57 = v59;
                        v55 = as_f32((uint32_t)v53);
                        v58 = ((char *)(v58)) + 32;
                        v54 = v56;
                    } else {
                        break;
                    }
                }
            }
            v60 = (uint128_t)as_u32(as_f32((uint32_t)v5) - v55);
            v51 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_fsub32x4(v56, v54), v54);
        }
    }
L_b44:
    v61 = (void *)a6;
    if (v47 != NULL) {
        v62 = v47->f0x28_32;
        if (v62 != 0) {
            v63 = v48->f0x28_32;
            v64 = ((struct s_144eb8bb0_42 *)(*(ptr_u *)(v47->f0x20_64 + ((uint64_t)(v63 % v62) << 3))));
            if (v64 != NULL) {
                while (v63 != v64->f0x0_32) {
                    v64 = (struct s_144eb8bb0_42 *)v64->f0x10_64;
                    if (v64 == NULL) goto L_b52;
                }
                v65 = (struct s_144e4be50_0 *)v64->f0x8_64;
                if (v65 != NULL) {
                    local_a8 = v5;
                    local_b8 = v51;
                    sub_144e4be50(v65, &local_c8, &local_b8, &local_a8, ((uint64_t)(v22)), v23);
                    v51 = local_c8;
                }
            }
        }
    }
L_b52:
    v66 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v67 = (v1->f0x8c_32 + v66) * 0x19660d + 0x3c6ef35f;
    v68 = v67 * 0x19660d + v66;
    v69 = ((v68 >> 16) ^ v68) * 0x19660d + ((v67 >> 16) ^ v67);
    v70 = -(uint32_t)a1->f0x38_8;
    v71 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v69 >> 9) ^ (v69 >> 25)) | 0x3f800000), 0xbf800000));
    v72 = (uint128_t)as_u32(1.0f - v71);
    v73 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v51, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), *(uint128_u *)v61), v_fmuladd32x4(v_select32x4(v_shuffle32x4((uint128_t)v70, (uint128_t)v70, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0)), v_fsub32x4(v31, v10), v10));
    if (__builtin_expect(!!(a1->f0x88_32 != 0), 0)) {
        v74 = (uint32_t)v73;
        v73 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), *(uint128_u *)(((char *)(v61)) + 64), v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), *(uint128_u *)(((char *)(v61)) + 48), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)(((char *)(v61)) + 32))));
    }
    if ((v1->f0x8a_8 & 0x10) == 0) {
        local_98 = v_fmul32x4(v_fmul32x4(v73, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(((char *)(v61)) + 16));
        sub_144eb9130(((struct s_14013e810_0 *)(v1)), &local_98);
    }
    return v70;
}

void sub_144eb9130(struct s_144eb9160_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1);
    local_18 = v_fmuladd32x4(v1, v_shuffle32x4(v1, v1, 3, 3, 7, 7), *(uint128_u *)a2);
    sub_144eb9160(a1, &local_18);
    return;
}

void sub_144eb9160(struct s_144eb9160_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v5);
        a1->f0x56_16 = v5;
        return;
    }
    v6 = rsqrtps(v4);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v4);
    v8 = rcpps(v7);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v1), v7, 0, 1, 2, 7),   0,   &v9);
    a1->f0x50_64 = v9;
    return;
}

void sub_144eb9210(struct class_1466d1980 *a1, struct s_144eb9210_1 *a2, void *a3)
{
    struct s_144eb9210_32 *v1;
    uint128_t v2, v4, v5, v6, v9, v16, v17, v18, v19;
    struct s_144eb9210_33 *v3;
    void *v7, *v10, *v11;
    struct s_144eb9210_34 *v8;
    uint32_t v12;
    v256_t v13, v14, v15, v20, v21;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (struct s_144eb9210_32 *)a2->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = (struct s_144eb9210_33 *)a2->f0x0_64;
    v4 = v1->f0x80_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)a3 = v5;
    if (__builtin_expect(!!(a1->f0x8c_8 == 1), 0)) {
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) * v3->f0x2b4_f32);
        *(uint128_t *)a3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    v7 = ((char *)(a3)) + 16;
    *(uint128_t *)v7 = v2;
    if (__builtin_expect(!!(a1->f0x8d_8 == 1), 0)) {
        v8 = ((struct s_140007210_32 *)(*(ptr_u *)&g_146b16378));
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8->f0x8_64))(*(uint64_u *)&g_14a924830, v8);
        *(uint128_t *)v7 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v_shuffle32x4(v9, v9, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), *(uint128_u *)v7);
    }
    v10 = ((char *)(a3)) + 32;
    *(uint64_u *)v10 = 0x3f800000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 56) = 0;
    v11 = ((char *)(a3)) + 64;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 80) = 0;
    v12 = a1->f0x88_32;
    if (__builtin_expect(!!(v12 == 2), 1)) {
        v13 = *(v256_u *)(((char *)((void *)v3)) + 528);
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)((void *)v3)) + 560);
        *(v256_u *)local_a8 = v13;
        sub_144e36710(v1, local_68, local_a8);
        v14 = *(v256_u *)local_68;
        v15 = *(v256_u *)&local_68[32];
        v16 = trunc128_256(v15);
        v17 = extract128_256(v15, 128);
        v18 = trunc128_256(v14);
        v19 = extract128_256(v14, 128);
    } else {
        if (v12 != 1) {
            return;
        }
        v20 = *(v256_u *)(((char *)((void *)v3)) + 528);
        v21 = *(v256_u *)(((char *)((void *)v3)) + 560);
        v16 = trunc128_256(v21);
        v17 = extract128_256(v21, 128);
        v18 = trunc128_256(v20);
        v19 = extract128_256(v20, 128);
    }
    *(v256_u *)v11 = concat256_128(v17, v16);
    *(v256_u *)v10 = concat256_128(v19, v18);
    return;
}
