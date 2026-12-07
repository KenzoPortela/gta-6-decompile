#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb41b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/audio/audio_1426f2480.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_143bb41b0(struct s_143bb41b0_0 *a1, uint32_t a2)
{
    struct s_143bb41b0_32 *v1;

    if ((a2 >> 21) & 1) {
        v1 = (struct s_143bb41b0_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143bb41e0(v1->f0x8_64); return;
        }
    }
    return;
}

void sub_143bb41e0(uint64_t a1)
{
    void *v1, *v2, *v5, *v29, *v34, *v56, *v60;
    uint32_t v3, v9, v12, v13, v23, v26, v27, v28, v31, v42, v51, v54, v55, v59, v62, v84, v85, v86;
    struct s_143bb41e0_32 *v4;
    uint64_t v6, v10, v16, v17, v18, v21, v24, v52, v57, v58, v65, v66, v68, v69, v71, v72, v74, v77,
        v79;
    struct s_143bb41e0_33 *v7;
    uint8_t v8, v64, v67, v70, v75, v80, v82;
    struct s_143bb41e0_34 *v11;
    struct s_145454950_0 *v14;
    struct s_143bb41e0_38 *v15;
    uint128_t v19, v22, v35, v36, v37, v38, v40, v43, v46, v48, v49, v73, v76;
    float v20, v39, v44, v45, v47, v50;
    struct s_143bb41e0_35 *v25;
    struct s_140c63b60_0 *v30;
    struct s_143bb41e0_36 *v32;
    uint16_t v33;
    struct s_143bb41e0_37 *v41;
    struct s_143bb41e0_39 *v53;
    struct s_143bb41e0_40 *v61;
    struct s_143c96920_0 *v63;
    struct class_146221a90 *v78;
    struct s_143bb41e0_41 *v81;
    struct s_143bb41e0_42 *v83;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143bb41e0_32 *)sub_1403fe0d0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)sub_144f3aef0(v3);
    v6 = ((uint64_t)(sub_144d9f7c0(v3)));
    v7 = (struct s_143bb41e0_33 *)sub_144e23bb0(v3);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (v7->f0x10_8 & 0x10) >> 4;
    }
    v9 = v4->f0x50_32;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    }
    if (((v6 == 0) | v8) != 0 || v10 != 0) {
        return;
    }
    local_118 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_118, local_168);
    v14 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v14 == NULL) {
        v15 = NULL;
        v16 = v3;
    } else {
        local_180 = (uint64_t)v5;
        sub_145454950(v14, ((struct s_140cac2c0_32 *)(local_100)));
        v17 = *(uint64_u *)&local_100[8];
        v18 = *(uint64_u *)&local_100[16] - v17;
        v16 = v18 >> 2;
        if ((int32_t)(uint32_t)(v18 >> 2) < 1) {
            local_190 = 0;
        } else {
            v19 = *(uint128_t *)local_168;
            v20 = *(float_u *)&local_168[4];
            local_188 = v6;
            v16 = (uint32_t)(v18 >> 2) & 0x7fffffff;
            local_190 = 0;
            v21 = 0;
            v22 = 0x7f7fffff;
            for (;;) {
                v23 = *(uint32_u *)(v17 + (v21 << 2));
                v24 = (uint64_t)v23 & 0x1ffff;
                if (v24 == 0x1ffff) break;
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 == NULL) break;
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                v27 = (v26 >> 17) & 0x3ff;
                if (v27 != v23 >> 22) break;
                v28 = v25->f0x30_32;
                if ((v26 & v28) != v28) break;
                v29 = (void *)v25->f0x0_64;
                if (v29 == NULL) break;
                v30 = ((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v24 * v25->f0x8_32));
                v31 = *(uint32_u *)(((char *)((void *)v30)) + 156);
                if ((uint8_t)sub_144e52850(v31) == 0) goto continue_b30;
                v32 = (struct s_143bb41e0_36 *)sub_144dd7540(v31);
                if (v32 != NULL) {
                    v33 = v32->f0x10_32;
                    if ((((uint8_t)v33 & 0x20) != 0 && v32->f0x898_64 != 0) || ((v33 >> 11) & 1 && v32->f0x8e8_64 != 0)) goto continue_b30;
                }
                v34 = ((char *)((void *)v30)) + 112;
                local_138 = *(uint128_t *)v34;
                sub_144dc3790(&local_138, &local_128);
                v35 = v_fsub32x4(v19, local_128);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32(rsqrtss((uint32_t)v38));
                v40 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32);
                if (as_f32((uint32_t)v40) > 2.0f) break;
                if ((uint8_t)sub_140c63b60(v30, ((struct s_1400016d0_33 *)(v1)), 1, ((uint64_t)v27 & 0xffffffffffffff00) | 1) == 0 && as_f32((uint32_t)v22) > as_f32((uint32_t)v40)) {
                    local_148 = *(uint128_t *)v34;
                    sub_144dc3790(&local_148, local_178);
                    v41 = (struct s_143bb41e0_37 *)sub_144e2c880(((void *)(local_188)));
                    v42 = v41->f0x10_32;
                    local_158 = *(uint128_t *)v41;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v42, 1,   &v43);
                    v44 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_178 - as_f32((uint32_t)v19), v20 - *(float_u *)&local_178[4]))) - as_f32((uint32_t)v43);
                    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v46 = fmodf(v45 + v44, 6.2831855f);
                    v47 = as_f32((uint32_t)v46) - v45;
                    v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v46, as_u32(v47 * 57.295776f), 0, 32));
                    v49 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v50 = f32_max_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v48));
                    local_190 = 60.0f >= v50 ? (uint64_t)v30 : local_190;
                    v22 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)!(v50 <= 60.0f), 0, 32), v22, v40);
                }
            continue_b30:
                v21 = v21 + 1;
                if (v16 == v21) break;
            }
        }
        v15 = (struct s_143bb41e0_38 *)local_190;
        v5 = (void *)local_180;
    }
    v51 = v4->f0x160_32;
    if (v51 == 0x1ffff) {
        v52 = 0;
    } else {
        v53 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v54 = v51 & 0x1ffff;
        v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
        if ((~v55 & v53->f0x30_32) != 0) {
            v52 = 0;
        } else if ((v55 & 0x7fe0000) != (v51 & 0xfffe0000)) {
            v52 = 0;
        } else {
            v52 = v54 * v53->f0x8_32 + v53->f0x0_64;
        }
    }
    if (v15 == NULL) {
        if (v52 == 0) {
            return;
        }
        v4->f0x160_32 = 0x1ffff;
        if (v5 == NULL) {
            return;
        }
        v56 = ((char *)(v5)) + 16;
        v57 = 120;
        v58 = 0;
    } else {
        v59 = *(uint32_u *)&g_14abbef40;
        if ((uint64_t)v15 != v52) {
            if (v5 != NULL) {
                v60 = ((char *)(v5)) + 16;
                sub_145478af0(v60, 120, v59);
                sub_145478af0(v60, 135, v59);
            }
            v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v62 = (uint32_t)(((uint64_t)v15 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
            v4->f0x160_32 = (*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0xfffe0000) | v62;
            return;
        }
        v63 = (struct s_143c96920_0 *)sub_140512920(*(uint32_u *)v2);
        if (v5 == NULL) {
            v64 = 0;
        } else {
            v5 = ((char *)(v5)) + 16;
            v65 = sub_1450e52e0(v5, 120);
            if ((uint32_t)v65 == 0) {
                v64 = 0;
            } else {
                v64 = (uint32_t)sub_144dc06d0((uint32_t)v65, v59) < 501;
            }
        }
        v66 = sub_1404c2d80(v15->f0x9c_32, 18);
        if ((uint32_t)v66 == 0) {
            v67 = 0;
        } else {
            v67 = (uint32_t)sub_144dc06d0((uint32_t)v66, v59) < 7501;
        }
        v68 = sub_144f3aef0(*(uint32_u *)v2);
        if (v68 == 0) {
            return;
        }
        v69 = sub_140082c90(((struct s_1400016d0_33 *)(v1)), 71, v15);
        if ((uint32_t)v69 == 0) {
            v70 = 0;
        } else {
            v71 = sub_144dc06d0((uint32_t)v69, v59);
            v70 = (uint32_t)v71 < 7501;
        }
        if ((v64 | v67 | (v63 == NULL)) != 0 || v70 != 0) {
            return;
        }
        v56 = (void *)(v68 + 16);
        v72 = sub_1450e52e0(v56, 135);
        if ((uint32_t)v72 == 0) {
            v73 = 0;
        } else {
            v73 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0((uint32_t)v72, v59) * 0.00015f), 0, 32);
        }
        ((void (*)(FD_ANYARGS))sub_143c96920)(v63, 3, v73, 0);
        sub_145478af0(v56, 135, v59);
        sub_145478af0(v56, 120, v59);
        v74 = sub_1450e52e0(v56, 121);
        if ((uint32_t)v74 == 0) {
            v75 = 0;
        } else {
            v75 = (uint32_t)sub_144dc06d0((uint32_t)v74, v59) < 0x2711;
        }
        v76 = sub_145158630(v63, 3, 0);
        if (v75 != 0 || !(as_f32((uint32_t)v76) > 0.8f)) {
            return;
        }
        v77 = sub_1450e52e0(v56, 126);
        if ((uint32_t)v77 != 0) {
            if ((uint32_t)sub_144dc06d0((uint32_t)v77, v59) == 0) {
                return;
            }
        }
        v78 = (struct class_146221a90 *)sub_140871a00();
        if (v78 == NULL) {
            v79 = *(uint32_u *)v2;
            v78 = NULL;
        } else {
            v80 = v15->f0x30_8;
            v81 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3))));
            v82 = *(uint8_t *)(((char *)(v1)) + 48);
            v83 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3))));
            v84 = (uint32_t)(((uint64_t)v15 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
            v85 = (uint32_t)(((uint64_t)v1 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
            v86 = (((uint32_t)v82 & 0x1f) << 17) | v85 | ((*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v85 << 2)) << 5) & 0xffc00000);
            ((struct class_146221a90 *)(v78))->ctor(v86, (((uint32_t)v80 & 0x1f) << 17) | v84 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v84 << 2)) << 5) & 0xffc00000));
            v79 = *(uint32_u *)v2;
        }
        sub_140871790(v79, v78);
        v57 = 121;
        v58 = v59;
    }
    sub_145478af0(v56, v57, v58);
    return;
}
