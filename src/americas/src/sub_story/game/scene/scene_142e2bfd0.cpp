#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e2bfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/scene/scene_142e0a090.h"
#include "americas/src/sub_story/game/scene/scene_142e0abc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142e2bfd0(struct s_142e2bfd0_0 *a1)
{
    float v1, v2, v3;
    bool v4;
    uint64_t v5, v6;
    uint128_t v7;
    void *v8;
    uint128_t local_28;

    if ((uint8_t)sub_1400c71d0(a1->f0x350_8) != 0) {
        return;
    }
    sub_142e2c190(a1);
    sub_142e2c3e0(a1);
    sub_142e2c7f0(a1);
    sub_142e2cd30(a1);
    a1->f0x160_32 = (uint32_t)sub_142e2cf00(a1);
    if (a1->f0x348_8 != 1) {
        v1 = a1->f0x158_f32;
        if (v1 > 0.0f) {
            v2 = a1->f0x148_f32;
            v3 = a1->f0x150_f32;
            v4 = f32_unordered(v2, v3);
            if (!f32_lessgreater(v2, v3) && !v4) {
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v6;
                sub_142e134b0(a1, f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v1 * 6.103702e-5f, -v1), 2000, 0);
            }
        }
        sub_142e2d0f0(a1);
    } else {
        v7 = sub_142e2d090(a1->f0x33c_32, a1->f0x350_8);
        if (as_f32((uint32_t)v7) >= a1->f0x34c_f32) {
            sub_142e13460(a1, 0);
        }
    }
    v8 = (void *)a1->f0x8_64;
    VCALL(v8, 138)(v8, &local_28, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 800) = local_28;
    return;
}

int8_t sub_142e2c0f0(struct s_142e2c0f0_0 *a1, struct s_142e2c0f0_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4;
    bool v7;
    int32_t v8, v9;

    v1 = a2->f0x330_32;
    v2 = a1->f0x330_32;
    if (v1 > v2) {
        v3 = v1;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (v1 < v2) {
        return 0;
    }
    v3 = sub_14020cf90(((void *)(a1->f0x18_64)), ((void *)(a2->f0x18_64)));
    if ((uint8_t)v3 == 0) {
        v4 = sub_140b85020(a1->f0x350_8);
        v3 = sub_140b85020(a2->f0x350_8);
        if ((uint8_t)v4 != (uint8_t)v3) {
            return v3;
        }
    }
    v5 = a2->f0x334_32;
    v6 = a1->f0x334_32;
    v7 = v5 < v6;
    if (v5 > v6) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (!v7) {
        v8 = a2->f0x138_32;
        v9 = a1->f0x138_32;
        if (v8 > v9) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v8 >= v9) {
            return (v3 & 0xffffffffffffff00) | (uint8_t)(a2->f0x144_f32 > a1->f0x144_f32);
        }
    }
    return 0;
}

void sub_142e2c190(struct s_142e2c190_0 *a1)
{
    void *v1, *v6, *v7, *v10, *v12, *v19, *v24;
    struct s_142e2c190_32 *v2;
    struct s_142e2dea0_1 *v3;
    uint32_t v4, v20, v21;
    struct s_142e2c190_33 *v5;
    uint64_t v8, v17;
    uint128_t v9, v11, v13, v14;
    float v15, v16;
    uint32_t v18, v22, v23;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x18_64 == 0) {
        sub_142e2dce0(a1);
    }
    if ((uint8_t)sub_142e2de00(a1, a1->f0x16c_32) == 0) {
        v1 = (void *)a1->f0x8_64;
        v2 = (struct s_142e2c190_32 *)a1->f0x0_64;
        VCALL(v1, 138)(v1, local_98, 0);
        if (__builtin_expect(!!(a1->f0x168_8 == 0), 0)) {
            v3 = (struct s_142e2dea0_1 *)sub_142e13720(v2->f0x34_32, ((struct s_14031c590_0 *)(v2->f0x38_64)), local_98);
            if ((uint8_t)sub_142e2dea0(((struct s_142e13270_33 *)(a1->f0x18_64)), v3, a1->f0x138_32, a1->f0x170_8) != 0) {
                sub_142e2dce0(a1);
                goto L_b9;
            }
        }
        v4 = a1->f0x138_32;
        if (v4 >= 0) {
            v5 = (struct s_142e2c190_33 *)a1->f0x18_64;
            if (v4 < (int32_t)v5->f0x34_32) {
                v6 = (void *)v5->f0x38_64;
                v7 = (void *)a1->f0x8_64;
                v8 = (int64_t)v4 * 96;
                VCALL(v7, 138)(v7, &local_48, 0);
                v9 = local_48;
                v10 = ((char *)(v6)) + v8;
                v11 = *(uint128_t *)(((char *)(v10)) + 32);
                local_78 = *(uint128_t *)(((char *)(v10)) + 48);
                local_68 = v11;
                local_88 = v9;
                sub_142e0abc0(&local_68, &local_78, &local_38, &local_88);
                v12 = (void *)a1->f0x8_64;
                VCALL(v12, 138)(v12, &local_58, 0, &local_88);
                v13 = v_fsub32x4(local_38, local_58);
                v14 = v_fmul32x4(v13, v13);
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > 25.0f) {
                    sub_142e2dce0(a1);
                }
            }
        }
    }
L_b9:
    v17 = sub_142e2df10(a1);
    if ((int32_t)a1->f0x130_32 >= 2) {
        v18 = a1->f0x12c_32;
        v19 = ((char *)((void *)a1)) + 40;
        v20 = *(uint32_u *)(((char *)(v19)) + ((int64_t)(int32_t)(v18 != 7 ? v18 + 1 : 0) << 5) + 24);
        if (v20 >= 0) {
            if (a1->f0x144_f32 >= 0.9f) {
                v21 = a1->f0x138_32;
                if (v21 >= v20 || (uint32_t)v21 == *(uint32_u *)(a1->f0x18_64 + 52) - 1) {
                    sub_142e2cd30(a1);
                    a1->f0x130_32 = a1->f0x130_32 - 1;
                    v22 = a1->f0x12c_32;
                    v23 = v22 == 7 ? 0 : v22 + 1;
                    a1->f0x12c_32 = v23;
                    v24 = ((char *)(v19)) + ((int64_t)(int32_t)(v23 == 7 ? 0 : v23 + 1) << 5);
                    sub_142e13880(a1, ((struct s_142e13270_33 *)(*(uint64_u *)v24)), *(uint32_u *)(((char *)(v24)) + 28), 1);
                    sub_142e2df10(a1);
                    sub_142e2e080(a1);
                    return;
                }
            }
        }
    }
    if ((uint8_t)v17 != 0) {
        sub_142e2e080(a1);
        return;
    }
    return;
}

void sub_142e2c3e0(struct s_142e2c3e0_0 *a1)
{
    uint32_t v1, v3, v4, v10, v13, v14, v16, v21, v27, v28, v32, v34, v36, v39, v45, v46, v52, v56;
    void *v2, *v37, *v43, *v57;
    int32_t v5, v12, v15, v18, v19, v20, v29, v35, v38, v41, v47, v51, v54;
    struct s_142e2c3e0_33 *v6;
    struct s_142e2c3e0_34 *v7;
    uint64_t v8, v22, v23, v30, v31, v33, v40, v42, v44, v48, v49, v50, v53;
    float v9;
    struct s_142e2c3e0_35 *v11;
    uint128_t v17;
    int64_t v24, v25, v26;
    v256_t v55;
    uint32_t local_84;
    uint8_t local_80[24];

    if (*(uint32_u *)(a1->f0x0_64 + 52) < 2) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142e2d9d0(((struct s_142e13270_33 *)(a1->f0x18_64)), a1->f0x374_32) == 0), 0)) {
        return;
    }
    v1 = a1->f0x130_32;
    v2 = ((char *)((void *)a1)) + 40;
    v3 = v1 & 0xffff;
    *(uint32_u *)&local_80[12] = v3;
    if (v3 != 0) {
        v4 = a1->f0x12c_32;
        v5 = v4 + 1;
        v6 = ((struct s_140992860_0 *)(((char *)(v2)) + ((int64_t)(int32_t)(v4 + (uint64_t)-((v5 > -1 ? (uint32_t)v5 : v4 + 8) & 0xfffffff8) + 1) << 5)));
        v7 = ((struct s_142e2c3e0_34 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            *(ptr_u *)&local_80[16] = ((char *)((void *)a1)) + 312;
            v8 = 1;
            v9 = 0.0f;
            for (;;) {
                v10 = *(uint32_u *)((uint32_t)v8 == 1 ? *(uint64_u *)&local_80[16] : (uint64_t)v6 + 28);
                local_84 = 0xffffffff;
                v11 = (struct s_142e2c3e0_35 *)sub_142e2d9f0(v7, v10, &local_84);
                if (v11 == NULL) {
                    if (v7->f0x2c_32 != 0x27eb33d7) {
                        v11 = (struct s_142e2c3e0_35 *)sub_142e2d9f0(v7, 0, &local_84);
                        if (v11 != NULL) goto L_b8;
                    }
                    v12 = a1->f0x130_32;
                    if (v12 <= (int32_t)v8) goto L_b25;
                    v13 = v12;
                    v14 = a1->f0x128_32;
                    for (;;) {
                        v15 = v13 - 1;
                        v14 = v14 == 0 ? 7 : v14 - 1;
                        if (v15 <= (int32_t)v8) goto break_b34;
                        v13 = v15;
                    }
                }
            L_b8:
                v16 = local_84;
                ((void (*)(FD_ANYARGS))sub_142e2da70)(v7->f0x34_32, v7->f0x38_64, v10, v16,   &v17);
                v9 = as_f32((uint32_t)v17) + v9;
                if (v9 > 200.0f) {
                    v18 = a1->f0x130_32;
                    if (v18 <= (int32_t)v8) goto L_b25;
                    v19 = v18;
                    v14 = a1->f0x128_32;
                    do {
                        v20 = v19 - 1;
                        v14 = v14 == 0 ? 7 : v14 - 1;
                        v19 = v20;
                    } while (v19 > (int32_t)v8);
                    break;
                }
                v21 = (uint32_t)sub_142e2dad0(a1->f0x374_32, ((void *)(a1->f0x378_64)), v11->f0x14_32, ((void *)(v11->f0x18_64)));
                if (v21 == -1) {
                    if (v7->f0x2c_32 == 0x27eb33d7) goto L_b25;
                    sub_144e523e0(local_80, *(uint16_u *)(a1->f0x8_64 + 248) + v16);
                    v22 = *(uint64_u *)local_80;
                    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    v24 = (uint32_t)v23 & 0x7fffffff;
                    v25 = (int32_t)v11->f0x14_32;
                    v26 = v24 / v25;
                    if ((int32_t)v26 != v26) __trap("de");
                    v27 = v24 % v25;
                    *(uint64_u *)local_80 = v23;
                    v28 = v27;
                } else {
                    sub_144e523e0(local_80, *(uint16_u *)(a1->f0x8_64 + 248) + v16);
                    v28 = v21;
                }
                v30 = v11->f0x18_64 + ((uint64_t)v28 << 4);
                v29 = a1->f0x130_32;
                v31 = *(uint64_u *)(v30 + 8);
                v32 = *(uint32_u *)(v30 + 4);
                v33 = v6->f0x8_64;
                if ((((int32_t)v8 < v29) & (v33 != 0)) != 1) {
                    v6->f0x8_64 = v31;
                    v6->f0x18_32 = v16;
                    v34 = a1->f0x128_32;
                    v36 = v29 + 1;
                    v35 = v34 == 7 ? 0 : v34 + 1;
                    a1->f0x128_32 = v35;
                    a1->f0x130_32 = v36;
                    v37 = ((char *)(v2)) + ((int64_t)v35 << 5);
                    *(uint64_u *)v37 = v31;
                    *(uint32_u *)(((char *)(v37)) + 28) = v32;
                    a1->f0x351_8 = 1;
                    if (v29 == 7) goto L_b25;
                    v38 = v36;
                } else if (v31 == v33) {
                    v38 = v29;
                } else {
                    v6->f0x8_64 = v31;
                    v39 = v8 + 1;
                    v40 = v8 + a1->f0x12c_32;
                    v41 = v40 + 1;
                    v42 = (int64_t)(int32_t)(v41 - ((v41 > -1 ? (uint32_t)v41 : (uint32_t)(v40 + 8)) & 0xfffffff8)) << 5;
                    v43 = ((char *)(v2)) + v42;
                    *(uint64_u *)v43 = v31;
                    *(uint32_u *)(((char *)(v43)) + 28) = v32;
                    v44 = ((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0x4d10e172, (v42 & 0xffffffffffffff00) | 1, __noarg);
                    v45 = a1->f0x12c_32;
                    v46 = (uint8_t)v44 != 0 ? v39 : (uint32_t)(v8 + 2);
                    v47 = v45 + v46;
                    a1->f0x128_32 = v47 - ((v47 > -1 ? (uint32_t)v47 : (uint32_t)(v45 + (uint64_t)v46 + 7)) & 0xfffffff8);
                    a1->f0x130_32 = v39;
                    a1->f0x351_8 = 1;
                    v38 = v39;
                }
                if (*(uint32_u *)&local_80[12] == (uint32_t)v8) goto L_b25;
                v48 = a1->f0x12c_32;
                v49 = (uint32_t)v8 + 1;
                v50 = v8 + v48;
                v51 = v50 + 1;
                v6 = ((struct s_140992860_0 *)(((char *)(v2)) + ((int64_t)(int32_t)(v51 - ((v51 > -1 ? (uint32_t)v51 : (uint32_t)(v50 + 8)) & 0xfffffff8)) << 5)));
                v7 = ((struct s_142e2c3e0_34 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto L_b21;
                v8 = v49;
            }
        break_b34:
            a1->f0x130_32 = v8;
            a1->f0x128_32 = v14;
            goto L_b25;
        }
        v38 = v1;
        v49 = 1;
        v48 = v4;
    L_b21:
        v52 = v38 - (uint32_t)v49;
        if (v38 > (int32_t)v49) {
            v53 = (uint32_t)v48 + (uint32_t)v49;
            do {
                v54 = v53 + 1;
                v55 = *(v256_u *)(((char *)(v2)) + ((int64_t)(int32_t)(v53 + -((v54 > -1 ? (uint32_t)v54 : (uint32_t)(v53 + 8)) & 0xfffffff8) + 1) << 5));
                *(v256_u *)(((char *)(v2)) + ((int64_t)(int32_t)((uint32_t)v53 - (((int32_t)v53 > -1 ? (uint32_t)v53 : (uint32_t)(v53 + 7)) & 0xfffffff8)) << 5)) = v55;
                v53 = (uint32_t)v54;
                v52 = v52 - 1;
            } while (v52 != 0);
        }
        a1->f0x130_32 = v38 - 1;
        v56 = a1->f0x128_32;
        a1->f0x128_32 = v56 != 0 ? v56 - 1 : 7;
    }
L_b25:
    v57 = ((char *)(v2)) + ((int64_t)(int32_t)a1->f0x128_32 << 5);
    *(uint32_u *)(((char *)(v57)) + 24) = 0xffffffff;
    *(uint64_u *)(((char *)(v57)) + 8) = 0;
    return;
}

void sub_142e2c7f0(struct s_142e2c7f0_0 *a1)
{
    struct s_142e2c7f0_32 *v1;
    struct s_142e2c7f0_33 *v2, *v19;
    uint64_t v3, v7, v9, v11, v12, v25, v27, v29, v59, v63, v64, v69;
    int32_t v4, v6, v10, v13, v14, v21, v22, v30, v32, v34, v36, v37, v40, v43, v46, v49, v50, v52, v54,
        v56, v60, v61, v62, v65, v67, v68, v70;
    uint32_t v5, v8, v15, v28, v31, v33, v35, v38, v41, v44, v47, v53, v58, v66, v71, v75;
    struct s_142e2c7f0_34 *v16;
    struct s_142e2c7f0_35 *v17;
    struct s_142e2c7f0_36 *v18, *v24;
    struct s_142e2c7f0_37 *v20;
    struct s_142e2c7f0_39 *v23;
    bool v26;
    int64_t v39, v42, v45, v48, v51;
    uint8_t v55;
    void *v57;
    uint128_t v72, v73;
    float v74;

    v1 = (struct s_142e2c7f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e2c7f0_33 *)a1->f0x0_64;
    v3 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x28_8);
    v4 = a1->f0x138_32;
    if (__builtin_expect(!!(((v4 < 1) & (uint8_t)v3) != 1), 0)) {
        v5 = v4 > 0 ? v4 - 1 : 0;
    } else {
        v5 = v1->f0x34_32 - 3;
    }
    if (__builtin_expect(!!(v2->f0x34_32 < 2), 1)) {
        v6 = a1->f0x250_32;
        if (v6 >= 1) {
            v7 = (uint64_t)v5 * 96 + v1->f0x38_64;
            v8 = a1->f0x24c_32;
            v9 = (uint32_t)(v6 + 1);
            do {
                v10 = v8 + 1;
                v11 = (int64_t)v10 * 715827883;
                v12 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v10 - ((uint32_t)(v11 >> 34) + (uint32_t)(v11 >> 63)) * 24) << 3) + 392);
                if (v12 != 0 && v12 == v7) break;
                v13 = v8 == 23 ? 0 : v10;
                a1->f0x250_32 = v9 - 2;
                v14 = (uint32_t)v9 - 1;
                a1->f0x24c_32 = v13;
                v8 = v13;
                v9 = (uint32_t)v14;
            } while (v14 > 1);
        }
    } else {
        a1->f0x250_32 = 0;
        a1->f0x248_64 = 0;
    }
    v15 = a1->f0x12c_32;
    v16 = ((struct s_140003730_35 *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v15 != 7 ? v15 + 1 : 0) << 5) + 40));
    v17 = ((struct s_14031c590_0 *)(*(ptr_u *)v16));
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_142e2c7f0_36 *)sub_142e2d970(a1);
    if ((uint8_t)(uint64_t)v18 != 0) {
        v19 = (struct s_142e2c7f0_33 *)a1->f0x0_64;
        v18 = (struct s_142e2c7f0_36 *)sub_142e13e80(v19->f0x34_32, ((void *)(v19->f0x38_64)));
        v20 = (struct s_142e2c7f0_37 *)a1->f0x360_64;
        v21 = v20->f0x30_32;
        if (__builtin_expect(!!(((v18 == NULL) | (v21 < 1)) == 0), 0)) {
            v22 = v18->f0x34_32;
            if (v22 > v21) {
                v23 = (struct s_142e2c7f0_39 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v23 == NULL) {
                    v24 = NULL;
                } else {
                    v24 = (struct s_142e2c7f0_36 *)sub_144e238f0(v23->f0x9c_32);
                }
                v25 = v20->f0x38_64;
                v26 = (uint8_t)(uint64_t)v24 != 0;
                if (v26 || (a1->f0x169_8 & 1) == 0) {
                    if (v25 == (int64_t)v21 * 96 + v18->f0x38_64) {
                        a1->f0x250_32 = 0;
                        a1->f0x248_64 = 0;
                        v27 = (uint64_t)(uint8_t)(uint64_t)v24 * 5;
                        v28 = v27 + 14;
                        v29 = v21 - v28;
                        v30 = 0;
                        v31 = 0;
                        v32 = v27 + 15;
                        do {
                            if ((int32_t)v29 < 0) {
                                if (*(uint8_t *)(a1->f0x0_64 + 80) != 1) goto continue_b42;
                                v33 = v22 + v29;
                            } else {
                                v33 = v21 - v28;
                            }
                            if (v30 <= 23) {
                                v34 = v31 == 23 ? 0 : v31 + 1;
                                v35 = v30 + 1;
                                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v34 << 3) + 392) = (uint64_t)v33 * 96 + v18->f0x38_64;
                                a1->f0x248_32 = v34;
                                a1->f0x250_32 = v35;
                                v30 = v35;
                                v31 = v34;
                            }
                        continue_b42:
                            v36 = v32 - 1;
                            v29 = (uint32_t)v29 + 1;
                            v28 = v28 - 1;
                            v32 = v36;
                        } while (v32 > 1);
                        if (v30 <= 23) {
                            v37 = v31 == 23 ? 0 : v31 + 1;
                            v38 = v30 + 1;
                            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v37 << 3) + 392) = v25;
                            a1->f0x248_32 = v37;
                            a1->f0x250_32 = v38;
                            v30 = v38;
                            v31 = v37;
                        }
                        if (v26) {
                            return;
                        }
                        v39 = (int64_t)v21 + 1;
                        if (v39 >= v22) {
                            return;
                        }
                        if (v30 <= 23) {
                            v40 = v31 == 23 ? 0 : v31 + 1;
                            v41 = v30 + 1;
                            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v40 << 3) + 392) = v39 * 96 + v18->f0x38_64;
                            a1->f0x248_32 = v40;
                            a1->f0x250_32 = v41;
                            v30 = v41;
                            v31 = v40;
                        }
                        v42 = (int64_t)v21 + 2;
                        if (v42 >= v22) {
                            return;
                        }
                        if (v30 <= 23) {
                            v43 = v31 == 23 ? 0 : v31 + 1;
                            v44 = v30 + 1;
                            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v43 << 3) + 392) = v42 * 96 + v18->f0x38_64;
                            a1->f0x248_32 = v43;
                            a1->f0x250_32 = v44;
                            v30 = v44;
                            v31 = v43;
                        }
                        v45 = (int64_t)v21 + 3;
                        if (v45 >= v22) {
                            return;
                        }
                        if (v30 <= 23) {
                            v47 = v30 + 1;
                            v46 = v31 == 23 ? 0 : v31 + 1;
                            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v46 << 3) + 392) = v45 * 96 + v18->f0x38_64;
                            a1->f0x248_32 = v46;
                            a1->f0x250_32 = v47;
                            v30 = v47;
                            v31 = v46;
                        }
                        v48 = (int64_t)v21 + 4;
                        if (v48 >= v22) {
                            return;
                        }
                        if (v30 > 23) {
                            return;
                        }
                        v49 = v31 != 23 ? v31 + 1 : 0;
                        v50 = v30 + 1;
                        v51 = (int64_t)v21 + 5;
                        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v49 << 3) + 392) = v48 * 96 + v18->f0x38_64;
                        a1->f0x248_32 = v49;
                        a1->f0x250_32 = v50;
                        if (v51 >= v22 || v50 > 23) {
                            return;
                        }
                        v52 = v49 != 23 ? v49 + 1 : 0;
                        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v52 << 3) + 392) = v51 * 96 + v18->f0x38_64;
                        a1->f0x248_32 = v52;
                        a1->f0x250_32 = v30 + 2;
                        return;
                    }
                    v18 = v24;
                } else {
                    v18 = v24;
                }
            }
        }
    }
    v53 = a1->f0x250_32;
    v54 = v5 + v53;
    if ((uint8_t)v3 != 0) {
        v55 = 1;
    } else {
        v55 = v54 < (int32_t)v17->f0x34_32;
    }
    if (v53 == 24 || v55 == 0) {
        return;
    }
    v56 = v17->f0x34_32;
    v57 = ((char *)((void *)a1)) + 40;
    v58 = v54 % v56;
    v59 = a1->f0x12c_32;
    v60 = a1->f0x130_32 - 1;
    v61 = v53;
    v62 = a1->f0x248_32;
    v63 = (uint32_t)v56;
    v64 = 0;
    do {
        if (v61 <= 23) {
            v65 = v62 == 23 ? 0 : v62 + 1;
            v66 = v61 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 3) + 392) = (uint64_t)v58 * 96 + v17->f0x38_64;
            a1->f0x248_32 = v65;
            a1->f0x250_32 = v66;
            v62 = v65;
            v61 = v66;
        }
        v67 = v16->f0x18_32;
        v68 = v63 - 1;
        if (v58 == (uint32_t)(v67 < v68 ? v67 : v68)) {
            if ((int32_t)v64 < v60) {
                v69 = v64 + v59;
                v70 = v69 + 2;
                v16 = ((struct s_140003730_35 *)(((char *)(v57)) + ((int64_t)(int32_t)(v70 - ((v70 > -1 ? (uint32_t)v70 : (uint32_t)(v69 + 9)) & 0xfffffff8)) << 5)));
                v17 = ((struct s_14031c590_0 *)(*(ptr_u *)v16));
                if (v17 == NULL) break;
                v71 = *(uint32_u *)(((char *)((void *)v16)) + 28);
                v72 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v62 << 3) + 392) + 64), *(uint128_u *)(v17->f0x38_64 + (uint64_t)v71 * 96 + 64));
                v73 = v_fmul32x4(v72, v72);
                v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
                v75 = (0.01f > f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74)) + v71;
                v63 = v17->f0x34_32;
                v64 = (uint32_t)v64 + 1;
                goto continue_b32;
            }
        }
        v75 = v58 + 1;
    continue_b32:
        v58 = v75 == (uint32_t)v63 ? 0 : v75;
    } while (((v75 != (uint32_t)v63) | (uint8_t)v3) == 1 && v61 != 24);
    return;
}

uint64_t sub_142e2cd30(struct s_142e2cd30_0 *a1)
{
    struct s_142e2cd30_32 *v1;
    struct s_142e2cd30_33 *v2, *v3, *v10;
    struct s_142e2cd30_34 *v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142e2cd30_32 *)a1->f0x8_64;
    VCALL(v1, 138)(v1, &local_88, 0);
    v2 = (struct s_142e2cd30_33 *)sub_140b85020(a1->f0x350_8);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142e2cd30_33 *)a1->f0x360_64;
    if (v2 == NULL) {
        v2 = (struct s_142e2cd30_33 *)sub_142e2d390(a1, &local_88);
        a1->f0x360_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_142e2cd30_33 *)sub_142e2d430(a1, v2, &local_88);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_1408734d0(a1->f0x350_8) == 0) {
        v3 = (struct s_142e2cd30_33 *)a1->f0x360_64;
        v4 = (struct s_142e2cd30_34 *)v3->f0x38_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = local_88;
            v7 = *(uint128_t *)(((char *)((void *)v4)) + 32);
            local_68 = *(uint128_t *)(((char *)((void *)v4)) + 48);
            local_58 = v7;
            local_78 = v6;
            sub_142e0abc0(&local_58, &local_68, &local_48, &local_78);
            v8 = v_fmul32x4(v_fsub32x4(v6, local_48), (uint128_t)v4->f0x50_64);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v5 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), 0.0f)), 0, 32);
        }
        sub_142e2d560(((struct s_1400016d0_33 *)(a1->f0x8_64)), v3->f0x5c_32, a1->f0x330_32, v5, v3->f0x58_32);
        sub_142e13df0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, *(uint32_u *)(a1->f0x360_64 + 88));
        a1->f0x334_64 = v_sub32x4((uint128_t)a1->f0x334_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        v10 = (struct s_142e2cd30_33 *)a1->f0x360_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x32f5c444)   != 0) {
            sub_142e2d600(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x330_32);
            sub_142e13df0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1, 0);
            a1->f0x330_32 = a1->f0x330_32 + 1;
            a1->f0x334_32 = 0;
        }
    }
    a1->f0x358_64 = a1->f0x360_64;
    v2 = (struct s_142e2cd30_33 *)sub_142e2d690(a1, &local_88);
    a1->f0x360_64 = (uint64_t)v2;
    return (uint64_t)v2;
}

float sub_142e2cf00(struct s_142e2cf00_0 *a1)
{
    struct s_142e2cf00_32 *v1;
    struct s_142e2cf00_33 *v2;
    void *v3, *v7, *v10;
    int32_t v4, v8;
    uint64_t v5;
    int32_t v6, v9, v11, v16, v19;
    float v12, v14, v15, v17;
    int64_t v13;
    uint128_t v18;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_140b85020(a1->f0x350_8) == 0) {
        return 0.0f;
    }
    v1 = (struct s_142e2cf00_32 *)a1->f0x0_64;
    v2 = (struct s_142e2cf00_33 *)sub_142e13e80(v1->f0x34_32, ((void *)(v1->f0x38_64)));
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = v2->f0x34_32;
    VCALL(v3, 138)(v3, &local_78, 0);
    if (a1->f0x18_64 == (uint64_t)v2) {
        v5 = (uint64_t)a1 + 312;
    } else {
        v6 = v2->f0x34_32;
        local_68 = local_78;
        v7 = (void *)v2->f0x38_64;
        sub_142e0a3e0(v6, v7, &local_68, local_7c, 0xffffffff, 0xffffffff, 0x7f7fffff);
        v5 = (uint64_t)local_7c;
    }
    v8 = *(uint32_u *)v5;
    if (v8 > -1) {
        v9 = v8;
    } else {
        v9 = *(uint8_t *)(a1->f0x0_64 + 80) == 0 ? 0 : v8 + v4;
    }
    if ((int32_t)v9 < 0 || (int32_t)v9 >= v4) {
        return -100.0f;
    }
    v10 = (void *)v2->f0x38_64;
    v11 = a1->f0x330_32;
    v12 = *(float_u *)(((char *)(v10)) + (uint64_t)(uint32_t)(v4 - 1) * 96 + 4);
    v13 = v11 - 1;
    if (v11 == 0) {
        v14 = 0.0f;
    } else {
        v15 = a1->f0x15c_f32;
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v15), (uint128_t)as_u32(v12), (uint128_t)as_u32(v15)));
    }
    v16 = a1->f0x144_32;
    if (v11 < 2) {
        v17 = 0.0f;
    } else {
        v17 = v12 * (float)v13;
    }
    v18 = sub_142e2d160(v2->f0x34_32, v10, v16, v9);
    v19 = as_u32(v14 + as_f32((uint32_t)v18) + as_f32((uint32_t)sub_142e2d1e0(a1, v2, v9)) + v17);
    return as_f32(v19);
}

float sub_142e2d090(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_140b85020(a2) == 0) {
        v1 = 0xbf800000;
    } else if ((uint8_t)sub_1400c71d0(a2) != 0) {
        v1 = 0xbf800000;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1) * 0.001f);
    }
    return as_f32(v1);
}

void sub_142e2d0f0(struct s_142e2d0f0_0 *a1)
{
    float v1, v2, v4, v5;
    bool v3;

    v1 = a1->f0x148_f32;
    v2 = a1->f0x150_f32;
    v3 = f32_unordered(v1, v2);
    if (__builtin_expect(!!(f32_lessgreater(v1, v2) || v3), 0)) {
        v4 = a1->f0x14c_f32;
        v5 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x178_32) / (float)(int64_t)(uint64_t)a1->f0x17c_32;
        a1->f0x148_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v5), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_fma(v5, v2 - v4, v4)));
        return;
    }
    return;
}

float sub_142e2d160(int32_t a1, void *a2, float a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint128_t v3, v4;
    float v5, v6, v7;

    v1 = a4 + 1;
    if (v1 >= a1) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + (uint64_t)(uint32_t)v1 * 96 + 64), *(uint128_u *)(((char *)(a2)) + (uint64_t)(uint32_t)a4 * 96 + 64));
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
        v2 = as_u32(f32_min_x86(v7, 20.0f) * a3);
    }
    return as_f32(v2);
}

float sub_142e2d1e0(struct s_142e2d1e0_0 *a1, struct s_142e2d1e0_1 *a2, uint64_t a3)
{
    struct s_142e2d1e0_32 *v1;
    uint64_t v2;
    int32_t v3;
    int64_t v4;
    float v5;
    void *v6;
    uint32_t v7, v8;
    uint128_t v9, v10, v11, v13;
    struct s_142e2d1e0_34 *v12;

    v1 = (struct s_142e2d1e0_32 *)a1->f0x0_64;
    if (v1->f0x50_8 == 0 && v1->f0x34_32 < 2) {
        return *(float_u *)(a2->f0x38_64 + (uint64_t)(uint32_t)a3 * 96 + 4);
    }
    v2 = a1->f0x20_64;
    if (v2 == 0) {
        return *(float_u *)(a2->f0x38_64 + (uint64_t)(uint32_t)a3 * 96 + 4);
    }
    v3 = a1->f0x13c_32;
    if (v3 < 0) {
        return *(float_u *)(a2->f0x38_64 + (uint64_t)(uint32_t)a3 * 96 + 4);
    }
    if (__builtin_expect(!!(a1->f0x330_32 == 0), 0)) {
        if (v2 == (uint64_t)a2) {
            v4 = (uint32_t)v3;
            v5 = a1->f0x140_f32;
        } else {
            if (a1->f0x168_8 == 1) {
                return *(float_u *)(*(uint64_u *)(a1->f0x18_64 + 56) + (uint64_t)a1->f0x138_32 * 96 + 4) + a1->f0x174_f32;
            }
            v6 = (void *)a1->f0x358_64;
            v7 = *(uint32_u *)(a1->f0x360_64 + 48);
            v8 = *(uint32_u *)(a1->f0x334_32 == 0 ? (uint64_t)&a1->f0x13c_32 : (v6 == NULL ? (uint64_t)&a1->f0x13c_32 : (uint64_t)v6 + 48));
            v9 = sub_142e13ea0(a2, v8, v7);
            if (__builtin_expect(!!(!(as_f32((uint32_t)sub_142e13ea0(a2, (uint32_t)a3, v7)) > as_f32((uint32_t)v9))), 0)) {
                if (__builtin_expect(!!(v2 == a1->f0x18_64), 1)) {
                    v10 = sub_142e13ea0(a2, (uint32_t)a3, (uint32_t)v3);
                    v11 = sub_142e13ea0(a2, (uint32_t)v3, (uint32_t)a3);
                    return f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10)) + a1->f0x174_f32;
                }
                v4 = (uint32_t)v3;
                a3 = (uint32_t)a3;
                v5 = a1->f0x174_f32;
            } else {
                v4 = (uint32_t)v3;
                a3 = v8;
                v5 = a1->f0x174_f32;
            }
        }
    } else {
        if (__builtin_expect(!!(v1->f0x28_64 != (uint64_t)a2), 1)) {
            return *(float_u *)(a2->f0x38_64 + (uint64_t)(uint32_t)a3 * 96 + 4);
        }
        v12 = (struct s_142e2d1e0_34 *)v1->f0x8_64;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            return *(float_u *)(a2->f0x38_64 + (uint64_t)(uint32_t)a3 * 96 + 4);
        }
        v4 = v12->f0x30_32;
        v5 = a1->f0x140_f32;
    }
    v13 = sub_142e13ea0(a2, v4, a3);
    return as_f32((uint32_t)v13) + v5;
}

void *sub_142e2d390(struct s_142e2d390_0 *a1, void *a2)
{
    struct s_142e2d390_32 *v1;
    struct s_142e2d390_33 *v2;
    uint32_t v3, v4, v7, v8;
    void *v5, *v6;

    v1 = (struct s_142e2d390_32 *)a1->f0x0_64;
    v2 = (struct s_142e2d390_33 *)sub_142e13e80(v1->f0x34_32, ((void *)(v1->f0x38_64)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return ((void *)(sub_142e2d690(a1, a2)));
    }
    v3 = v2->f0x54_32;
    if (((v3 != 0) & v2->f0x29_8) != 1) {
        return ((void *)(sub_142e2d690(a1, a2)));
    }
    v4 = a1->f0x340_32;
    if ((int32_t)v4 < 0) {
        return ((void *)(sub_142e2d690(a1, a2)));
    }
    v5 = (void *)v2->f0x58_64;
    if (v3 > v4) {
        v6 = *(ptr_u *)(((char *)(v5)) + ((int64_t)(int32_t)v4 << 3));
        if (v6 != NULL) {
            v7 = a1->f0x330_32;
            v8 = (v4 | v7) != 0 ? v4 : 0;
            a1->f0x334_32 = v8;
            a1->f0x338_32 = v3 * v7 + v8;
            a1->f0x340_32 = 0xffffffff;
            return v6;
        }
    }
    return *(ptr_u *)v5;
}

int8_t sub_142e2d430(struct s_142e2d430_0 *a1, struct s_142e2d430_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_142e2d430_33 *v2;
    void *v4;
    uint128_t v5, v7, v8, v9, v10;
    uint8_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0x38_64 == 0) {
        return 0;
    }
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 800);
    v1 = VCALL(a2, 7)(a2, &local_58, &local_48);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_142e2d430_33 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v3 = sub_142e2d8d0(a1, a2);
    if ((int32_t)v3 >= 1) {
        v4 = (void *)a2->f0x38_64;
        v5 = *(uint128_t *)a3;
        v6 = a1->f0x169_8;
        v7 = *(uint128_t *)(((char *)(v4)) + 32);
        local_88 = *(uint128_t *)(((char *)(v4)) + 48);
        local_78 = v7;
        local_98 = v5;
        sub_142e0abc0(&local_78, &local_88, &local_68, &local_98);
        v8 = v_fsub32x4(local_68, v5);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        return (((uint32_t)v3 < 8) & (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) | v6;
    }
    return 0;
}

void sub_142e2d560(struct s_144ef3fe0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    v256_t v3;
    uint8_t local_f8[32];
    uint8_t local_d8[192];

    v1 = a5;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[20] = a2;
    *(uint32_u *)&local_f8[24] = a3;
    *(uint32_u *)&local_f8[16] = v1;
    *(float_u *)&local_f8[28] = a4;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(local_f8)), 2);
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
    v3 = *(v256_u *)local_f8;
    *(ptr_u *)local_d8 = (void *)&g_146386530;
    *(v256_u *)&local_d8[160] = v3;
    *(uint32_u *)&local_d8[16] = 658;
    v2->vt->vf1(v2, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_142e2d600(struct s_144ef3fe0_0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint128_t v2;
    uint8_t local_e8[20];
    uint8_t local_d0[180];

    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = a2;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(local_e8)), 2);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
    v2 = *(uint128_t *)local_e8;
    *(ptr_u *)local_d0 = (void *)&g_1463869a0;
    *(uint32_u *)&local_d0[176] = *(uint32_u *)&local_e8[16];
    *(uint128_u *)&local_d0[160] = v2;
    *(uint32_u *)&local_d0[16] = 659;
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

uint64_t sub_142e2d690(struct s_142e2d690_0 *a1, void *a2)
{
    uint64_t v1, v7, v11;
    struct s_142e2d690_32 *v2;
    struct s_142e2d690_33 *v3, *v4;
    uint32_t v5, v8, v9;
    uint8_t v6;
    void *v10;
    struct s_142e2d690_34 *v12;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_141c96640(((struct s_14023e560_33 *)(a1->f0x360_64)))));
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_142e2d690_32 *)a1->f0x0_64;
    v3 = (struct s_142e2d690_33 *)a1->f0x18_64;
    v4 = (struct s_142e2d690_33 *)sub_142e13e80(v2->f0x34_32, ((void *)(v2->f0x38_64)));
    v5 = a1->f0x138_32;
    v6 = v4 == NULL;
    local_2c = v5;
    if (__builtin_expect(!!(((v3 == v4) | v6) != 0), 0)) {
        v7 = (__clobbered_rcx & 0xffffffffffffff00) | v6;
        v8 = v5;
    } else {
        v9 = v4->f0x34_32;
        v10 = (void *)v4->f0x38_64;
        local_28 = *(uint128_t *)a2;
        sub_142e0a3e0(v9, v10, &local_28, &local_2c, 0xffffffff, 0xffffffff, 0x7f7fffff);
        v3 = v4;
        v7 = __clobbered_rcx;
        v8 = local_2c;
    }
    v11 = sub_140005970((v7 & 0xffffffffffffff00) | v3->f0x28_8);
    v12 = (struct s_142e2d690_34 *)sub_142e2d770(v3, 0xa8c04bec, v8 + 1, (uint8_t)v11);
    if (v12 == NULL) {
        v1 = 0;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xa8c04bec)   != 0 ? (uint64_t)v12 : 0;
    }
    return v1;
}

struct s_142e2d770_16 *sub_142e2d770(struct s_142e2d770_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v9;
    uint8_t v2;
    uint32_t v3;
    struct s_142e2d770_16 *v4, *v8;
    void *v5;
    uint64_t v6, v7;

    v1 = a3;
    v2 = a4;
    for (;;) {
        v3 = a1->f0x44_32;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            v5 = (void *)a1->f0x48_64;
            v6 = (uint64_t)v3 << 3;
            v7 = 0;
            v4 = NULL;
            do {
                v8 = ((struct s_142e2d690_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, a2)   == 0) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x755a7320)   == 0) goto continue_b10;
                v9 = v8->f0x30_32;
                if (v9 >= v1 && (v4 == NULL || (int32_t)v4->f0x30_32 > v9)) {
                    v4 = v8;
                }
            continue_b10:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        if ((v2 & (v4 == NULL)) != 0) {
            v1 = 0;
            v2 = 0;
        } else {
            break;
        }
    }
    return v4;
}

struct class_1463869a0 *class_1463869a0::vf1()
{
    struct class_1463869a0 *v1;

    v1 = (struct class_1463869a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463869a0_vtbl *)((void *)&g_1463869a0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 659;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

struct class_146386530 *class_146386530::vf1()
{
    struct class_146386530 *v1;

    v1 = (struct class_146386530 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146386530_vtbl *)((void *)&g_146386530));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 658;
    }
    return v1;
}

int32_t sub_142e2d8d0(struct s_142e2d8d0_0 *a1, struct s_142e2d8d0_1 *a2)
{
    struct s_142e2d8d0_32 *v1;
    struct s_142e2d8d0_33 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v8, v10, v11, v13;
    uint32_t v9, v12, v14;
    uint8_t local_38[16];

    if (a2->f0x38_64 == 0) {
        return 0;
    }
    v1 = (struct s_142e2d8d0_32 *)a1->f0x0_64;
    v2 = (struct s_142e2d8d0_33 *)sub_142e13e80(v1->f0x34_32, ((void *)(v1->f0x38_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    VCALL(v3, 138)(v3, local_38, 0);
    if (a1->f0x18_64 != (uint64_t)v2) {
        return 0;
    }
    v4 = a1->f0x138_32;
    v5 = a2->f0x30_32;
    v6 = v4 - v5;
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x28_8) == 0) {
        v7 = v6;
    } else {
        v9 = v5 - v4;
        v8 = v2->f0x34_32;
        v10 = v9 < 0 ? v6 : (uint32_t)v9;
        v11 = v6 - v8;
        v12 = v8 - v6;
        if (v10 > (v12 < 0 ? v11 : (uint32_t)v12)) {
            v7 = v11;
        } else {
            v13 = v8 + v6;
            v14 = -v13;
            v7 = v10 <= (v14 < 0 ? v13 : (uint32_t)v14) ? v6 : v13;
        }
    }
    return v7;
}

int8_t sub_142e2d970(struct s_142e2d970_0 *a1)
{
    struct s_142e2d970_32 *v1;
    struct s_142e2d970_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_142e2d970_32 *)a1->f0x360_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x38_64 != 0) {
        v2 = (struct s_142e2d970_33 *)a1->f0x0_64;
        v3 = sub_142e13e80(v2->f0x34_32, ((void *)(v2->f0x38_64)));
        if (v3 == 0 || a1->f0x18_64 != v3) {
            return 0;
        }
        v4 = sub_142e2d8d0(a1, v1);
        return (int32_t)v4 > 0;
    }
    return 0;
}

int8_t sub_142e2d9d0(struct s_142e2d9d0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return a1->f0x2c_32 != 0x27eb33d7;
    }
    return 1;
}

void *sub_142e2d9f0(struct s_142e2d9f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    uint32_t local_3c;
    uint64_t local_38;

    local_38 = 0;
    local_3c = a1->f0x34_32 + 1;
    if (a1->f0x14_32 != 0) {
        v1 = 0;
        do {
            sub_142e2db20(((struct s_142e13270_33 *)(a1)), v1, a2, &local_3c, ((uint64_t)(&local_38)), 0, 0);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x14_32);
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = local_3c;
    }
    return (void *)local_38;
}

void sub_142e2da70(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    if ((int32_t)a3 >= 0) {
        if (a1 > a3) {
            if ((int32_t)a4 >= (int32_t)a3 && a1 > a4) {
                return;
            }
        }
    }
    return;
}

uint64_t sub_142e2dad0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    uint32_t v3;

    if (a1 == 0) {
        return 0xffffffff;
    }
    if (a3 == 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 2);
    v2 = (uint64_t)a3 << 4;
    do {
        v3 = *(uint32_u *)a2;
        v4 = a4;
        v5 = v2;
        do {
            if (*(uint32_u *)v4 == v3) {
                v6 = (uint64_t)v4 - (uint64_t)a4;
                if ((uint32_t)(v6 >> 4) == -1) break;
                return v6 >> 4;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
        a2 = ((char *)(a2)) + 4;
    } while (a2 != v1);
    return 0xffffffff;
}

void sub_142e2db20(struct s_142e2db60_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    sub_142e2db60(a1, (uint32_t)a2, (uint32_t)a3, a4, a5, a6, 1, a7);
    return;
}

void sub_142e2db60(struct s_142e2db60_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v9, v13, v18, v22;
    uint8_t v2, v3, v10, v25;
    void *v4, *v6, *v7, *v8, *v14, *v19;
    uint64_t v5, v11, v12, v16, v17, v20, v21;
    int32_t v15, v24;
    struct s_142e2db60_32 *v23;
    bool v26;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (void *)a5;
    if (__builtin_expect(!!(((a2 < 0) | (v4 == NULL)) != 0), 0)) {
        return;
    }
    v5 = (uint32_t)a2;
    v6 = *(ptr_u *)(a1->f0x8_64 + (v5 << 3));
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + ((uint32_t)v3 << 4);
    v8 = ((char *)(v7)) + 4;
    v9 = *(uint32_u *)v8;
    if (v9 == 0) {
        return;
    }
    v10 = v2 & a1->f0x28_8;
    if (v1 == 0) {
        if (v10 == 0) {
            v11 = 8;
            v12 = 0;
            v13 = v9;
            for (;;) {
                v14 = *(ptr_u *)(*(uint64_u *)(((char *)(v7)) + 8) + v11);
                if (((v14 == NULL) | (v14 == a1)) != 0) goto continue_b22;
                v15 = *(uint32_u *)(a1->f0x18_64 + (v5 << 2));
                if (v15 > a3 && v15 < *(int32_u *)a4) {
                    *(uint32_u *)a4 = v15;
                    *(ptr_u *)v4 = v6;
                    v13 = *(uint32_u *)v8;
                }
            continue_b22:
                v12 = v12 + 1;
                if (v12 >= v13) {
                    return;
                }
                v11 = v11 + 16;
            }
        }
        v16 = 8;
        v17 = 0;
        v18 = v9;
        do {
            v19 = *(ptr_u *)(*(uint64_u *)(((char *)(v7)) + 8) + v16);
            if (((v19 == NULL) | (v19 == a1)) == 0) {
                *(uint32_u *)a4 = *(uint32_u *)(a1->f0x18_64 + (v5 << 2));
                *(ptr_u *)v4 = v6;
                v18 = *(uint32_u *)v8;
            }
            v17 = v17 + 1;
            v16 = v16 + 16;
        } while (v17 < v18);
    } else {
        v20 = 8;
        v21 = 0;
        v22 = v9;
        do {
            v23 = ((struct s_140068c00_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v7)) + 8) + v20)));
            if (((v23 == NULL) | ((void *)v23 == a1)) != 0) goto continue_b9;
            v24 = *(uint32_u *)(a1->f0x18_64 + (v5 << 2));
            v25 = v24 > a3;
            v26 = v24 < *(int32_u *)a4;
            if (v23->f0x2c_32 == v1 && ((v25 & v26) | v10) != 0) {
                *(uint32_u *)a4 = v24;
                *(ptr_u *)v4 = v6;
                v22 = *(uint32_u *)v8;
            }
        continue_b9:
            v21 = v21 + 1;
            v20 = v20 + 16;
        } while (v21 < v22);
    }
    return;
}

void sub_142e2dce0(struct s_142e2dce0_0 *a1)
{
    void *v1;
    struct s_142e2dce0_32 *v2;
    struct s_142e13880_1 *v3;
    struct s_142e2dce0_33 *v4, *v7;
    uint32_t v5, v8;
    int32_t v6;
    uint128_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x250_32 = 0;
    a1->f0x248_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x351_8 = 1;
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 138)(v1, &local_58, 0);
    v2 = (struct s_142e2dce0_32 *)a1->f0x0_64;
    local_28 = local_58;
    v3 = (struct s_142e13880_1 *)sub_142e13720(v2->f0x34_32, ((struct s_14031c590_0 *)(v2->f0x38_64)), &local_28);
    sub_142e13880(a1, v3, 0, 0);
    v4 = (struct s_142e2dce0_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = a1->f0x128_32;
        v6 = v5 == 7 ? 0 : v5 + 1;
        a1->f0x128_32 = v6;
        a1->f0x130_32 = a1->f0x130_32 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 5) + 40) = v4;
        local_38 = local_58;
        sub_142e13960(v4->f0x34_32, ((void *)(v4->f0x38_64)), &local_38, ((char *)((void *)a1)) + 312, 0xffffffff, 0xffffffff, 0x42480000);
        v7 = (struct s_142e2dce0_33 *)a1->f0x18_64;
        v8 = a1->f0x138_32;
        local_48 = local_58;
        ((void (*)(FD_ANYARGS))sub_142e13c00)(v7, &local_48, v8,   &v9);
        a1->f0x144_32 = v9;
    }
    return;
}

uint64_t sub_142e2de00(struct s_142e2de00_0 *a1, uint128_t a2)
{
    struct s_142e2de00_32 *v1;
    uint64_t v2, v5;
    struct s_142e2de00_33 *v3;
    void *v4;
    uint128_t v6;
    uint8_t local_38[16];

    v1 = (struct s_142e2de00_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142e2de00_33 *)a1->f0x8_64;
        v4 = (void *)((uint64_t)a1->f0x138_32 * 96 + v1->f0x38_64);
        v5 = sub_144fe3840(v3, 0);
        VCALL(v3, 138)(v3, local_38, (uint32_t)v5);
        v6 = sub_142e13d90(v4, local_38);
        v2 = (uint32_t)(v_fcmp_ole32x4(a2 ^ u128(0x8000000080000000, 0x8000000080000000), v6) & v_fcmp_ole32x4(v6, insert128(a2, as_u32(as_f32((uint32_t)a2) + 1.0f), 0, 32)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_142e2dea0(struct s_142e2dea0_0 *a1, struct s_142e2dea0_1 *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a3 < 0 || (void *)a1 == a2 || a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((int32_t)a1->f0x34_32 > a3) {
        if (sub_142e2e100(a1, (uint32_t)a3, a2->f0x2c_32, a4) != 0) {
            v1 = sub_142e2e230(a1, (uint32_t)a3, a2->f0x2c_32, a4);
            return v1 != 0;
        }
    }
    return 0;
}

int32_t sub_142e2df10(struct s_142e2df10_0 *a1)
{
    struct s_142e2df10_32 *v1;
    struct s_142e2df10_33 *v2, *v6;
    uint32_t v3, v10, v12, v13;
    uint128_t v4, v14;
    int32_t v5, v8, v9;
    uint8_t v7;
    void *v11;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142e2df10_32 *)a1->f0x8_64;
    VCALL(v1, 138)(v1, &local_68, 0);
    v2 = (struct s_142e2df10_33 *)a1->f0x18_64;
    v3 = a1->f0x138_32;
    local_28 = local_68;
    ((void (*)(FD_ANYARGS))sub_142e13c00)(v2, &local_28, v3,   &v4);
    a1->f0x144_32 = v4;
    if (!(0.0f >= as_f32((uint32_t)v4)) && !(as_f32((uint32_t)v4) >= 1.0f)) {
        return 0;
    }
    v5 = a1->f0x138_32;
    local_6c = v5;
    v6 = (struct s_142e2df10_33 *)a1->f0x18_64;
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x28_8) == 0) {
        if ((uint8_t)sub_140b85020(a1->f0x350_8) != 0 || v6->f0x2c_32 != 0x27eb33d7) {
            v7 = 0;
        } else {
            v8 = v6->f0x34_32 - 2;
            v7 = v5 >= v8;
        }
    } else {
        v9 = v6->f0x34_32 - 2;
        v7 = v5 >= v9;
    }
    if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 250) - 5) > 1) {
        local_38 = local_68;
        sub_142e13960(v6->f0x34_32, ((void *)(v6->f0x38_64)), &local_38, &local_6c, v7 == 0 ? v5 : 0, 3, 0x41a00000);
    } else {
        v10 = v6->f0x34_32;
        v11 = (void *)v6->f0x38_64;
        local_58 = local_68;
        sub_142e0a3e0(v10, v11, &local_58, &local_6c, 0xffffffff, 0xffffffff, 0x7f7fffff);
    }
    v12 = local_6c;
    a1->f0x138_32 = v12;
    v13 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 != v12);
    local_48 = local_68;
    ((void (*)(FD_ANYARGS))sub_142e13c00)(v6, &local_48, v12,   &v14);
    a1->f0x144_32 = v14;
    return v13;
}

void sub_142e2e080(struct s_142e2e080_0 *a1)
{
    struct s_142e2e080_32 *v1;
    uint32_t v2;

    v1 = (struct s_142e2e080_32 *)sub_142e2d770(((struct s_142e13270_33 *)(a1->f0x18_64)), 0x55415bea, a1->f0x138_32, 0);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x55415bea)   == 0) {
        v2 = 0xbf800000;
    } else if ((int32_t)(v1->f0x30_32 - a1->f0x138_32) > 1) {
        v2 = 0xbf800000;
    } else {
        v2 = v1->f0x40_32;
    }
    a1->f0x164_32 = v2;
    return;
}

uint64_t sub_142e2e100(struct s_142e2e100_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v14;
    uint64_t v3, v6, v9, v11, v12, v13;
    void *v4, *v5;
    int32_t v7, v8, v15;
    bool v10, v16, v17;
    uint32_t local_44;
    uint64_t local_40;

    local_40 = 0;
    v1 = a1->f0x34_32 + 1;
    local_44 = v1;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else if (a3 == 0) {
        v4 = (void *)a1->f0x8_64;
        if ((a1->f0x28_8 & a4) == 0) {
            v5 = (void *)a1->f0x18_64;
            v6 = 0;
            v7 = v1;
            v3 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + (v6 << 2));
                if (v8 <= a2) goto continue_b18;
                if (v8 < v7) {
                    v9 = *(uint64_u *)(((char *)(v4)) + (v6 << 3));
                    v10 = v9 != 0;
                    v3 = v10 ? v9 : v3;
                    v7 = v10 ? v8 : v7;
                }
            continue_b18:
                v6 = v6 + 1;
                if (v2 == v6) {
                    return v3;
                }
            }
        }
        v11 = 0;
        v3 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v4)) + (v11 << 3));
            v3 = v12 != 0 ? v12 : v3;
            v11 = v11 + 1;
        } while (v2 != v11);
    } else {
        v13 = 0;
        v14 = v2;
        do {
            v15 = *(uint32_u *)(a1->f0x18_64 + (v13 << 2));
            v16 = v15 > a2;
            v17 = v15 < (int32_t)local_44;
            if (((a1->f0x28_8 & a4) != 0 || (v16 & v17) != 0) && *(uint64_u *)(a1->f0x8_64 + (v13 << 3)) != 0) {
                sub_142e2db20(a1, (uint32_t)v13, (uint32_t)a2, &local_44, ((uint64_t)(&local_40)), a3, a4);
                sub_142e2e560(a1, (uint32_t)v13, (uint32_t)a2, &local_44, ((uint64_t)(&local_40)), a3, a4);
                v14 = a1->f0x14_32;
            }
            v13 = v13 + 1;
        } while (v13 < v14);
        v3 = local_40;
    }
    return v3;
}

uint64_t sub_142e2e230(struct s_142e2e230_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v13;
    uint64_t v2, v5, v8, v10, v11, v12;
    void *v3, *v4;
    int32_t v6, v7, v14;
    bool v9, v15, v16;
    uint32_t local_44;
    uint64_t local_40;

    local_40 = 0;
    local_44 = 0xffffffff;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else if (a3 == 0) {
        v3 = (void *)a1->f0x8_64;
        if ((a1->f0x28_8 & a4) == 0) {
            v4 = (void *)a1->f0x18_64;
            v5 = 0;
            v6 = 0xffffffff;
            v2 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
                if (v7 >= a2) goto continue_b18;
                if (v7 > v6) {
                    v8 = *(uint64_u *)(((char *)(v3)) + (v5 << 3));
                    v9 = v8 != 0;
                    v2 = v9 ? v8 : v2;
                    v6 = v9 ? v7 : v6;
                }
            continue_b18:
                v5 = v5 + 1;
                if (v1 == v5) {
                    return v2;
                }
            }
        }
        v10 = 0;
        v2 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v3)) + (v10 << 3));
            v2 = v11 != 0 ? v11 : v2;
            v10 = v10 + 1;
        } while (v1 != v10);
    } else {
        v12 = 0;
        v13 = v1;
        do {
            v14 = *(uint32_u *)(a1->f0x18_64 + (v12 << 2));
            v15 = v14 < a2;
            v16 = v14 > (int32_t)local_44;
            if (((a1->f0x28_8 & a4) != 0 || (v15 & v16) != 0) && *(uint64_u *)(a1->f0x8_64 + (v12 << 3)) != 0) {
                sub_142e2e360(a1, (uint32_t)v12, (uint32_t)a2, &local_44, ((uint64_t)(&local_40)), a3, a4);
                sub_142e2e3a0(a1, (uint32_t)v12, (uint32_t)a2, &local_44, ((uint64_t)(&local_40)), a3, a4);
                v13 = a1->f0x14_32;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
        v2 = local_40;
    }
    return v2;
}

void sub_142e2e360(struct s_142e2e3e0_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    sub_142e2e3e0(a1, (uint32_t)a2, (uint32_t)a3, a4, a5, a6, 0, a7);
    return;
}

void sub_142e2e3a0(struct s_142e2e3e0_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    sub_142e2e3e0(a1, (uint32_t)a2, (uint32_t)a3, a4, a5, a6, 1, a7);
    return;
}

void sub_142e2e3e0(struct s_142e2e3e0_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v9, v13, v18, v22;
    uint8_t v2, v3, v10, v25;
    void *v4, *v6, *v7, *v8, *v14, *v19;
    uint64_t v5, v11, v12, v16, v17, v20, v21;
    int32_t v15, v24;
    struct s_142e2e3e0_32 *v23;
    bool v26;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (void *)a5;
    if (__builtin_expect(!!(((a2 < 0) | (v4 == NULL)) != 0), 0)) {
        return;
    }
    v5 = (uint32_t)a2;
    v6 = *(ptr_u *)(a1->f0x8_64 + (v5 << 3));
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + ((uint32_t)v3 << 4);
    v8 = ((char *)(v7)) + 4;
    v9 = *(uint32_u *)v8;
    if (v9 == 0) {
        return;
    }
    v10 = v2 & a1->f0x28_8;
    if (v1 == 0) {
        if (v10 == 0) {
            v11 = 8;
            v12 = 0;
            v13 = v9;
            for (;;) {
                v14 = *(ptr_u *)(*(uint64_u *)(((char *)(v7)) + 8) + v11);
                if (((v14 == NULL) | (v14 == a1)) != 0) goto continue_b22;
                v15 = *(uint32_u *)(a1->f0x18_64 + (v5 << 2));
                if (v15 < a3 && v15 > *(int32_u *)a4) {
                    *(uint32_u *)a4 = v15;
                    *(ptr_u *)v4 = v6;
                    v13 = *(uint32_u *)v8;
                }
            continue_b22:
                v12 = v12 + 1;
                if (v12 >= v13) {
                    return;
                }
                v11 = v11 + 16;
            }
        }
        v16 = 8;
        v17 = 0;
        v18 = v9;
        do {
            v19 = *(ptr_u *)(*(uint64_u *)(((char *)(v7)) + 8) + v16);
            if (((v19 == NULL) | (v19 == a1)) == 0) {
                *(uint32_u *)a4 = *(uint32_u *)(a1->f0x18_64 + (v5 << 2));
                *(ptr_u *)v4 = v6;
                v18 = *(uint32_u *)v8;
            }
            v17 = v17 + 1;
            v16 = v16 + 16;
        } while (v17 < v18);
    } else {
        v20 = 8;
        v21 = 0;
        v22 = v9;
        do {
            v23 = ((struct s_140068c00_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v7)) + 8) + v20)));
            if (((v23 == NULL) | ((void *)v23 == a1)) != 0) goto continue_b9;
            v24 = *(uint32_u *)(a1->f0x18_64 + (v5 << 2));
            v25 = v24 < a3;
            v26 = v24 > *(int32_u *)a4;
            if (v23->f0x2c_32 == v1 && ((v25 & v26) | v10) != 0) {
                *(uint32_u *)a4 = v24;
                *(ptr_u *)v4 = v6;
                v22 = *(uint32_u *)v8;
            }
        continue_b9:
            v21 = v21 + 1;
            v20 = v20 + 16;
        } while (v21 < v22);
    }
    return;
}

void sub_142e2e560(struct s_142e2db60_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    sub_142e2db60(a1, (uint32_t)a2, (uint32_t)a3, a4, a5, a6, 0, a7);
    return;
}
