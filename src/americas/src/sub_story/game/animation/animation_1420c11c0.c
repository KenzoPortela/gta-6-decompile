#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c11c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_1420c11c0(struct s_1420c11c0_0 *a1, uint128_t a2, struct s_1420c11c0_2 *a3)
{
    struct s_1420c11c0_32 *v1;
    uint32_t v2, v7, v9, v13, v14, v17, v18, v19, v22, v23, v27, v28, v29, v33, v34, v35, v39, v40, v41,
        v45, v46, v47, v51, v52, v53, v57, v58, v59, v63, v64, v65, v70, v74;
    uint128_t v3, v24, v71, v72, v73;
    uint64_t v4;
    struct s_1420c11c0_33 *v5;
    float v6, v11, v15, v16, v20, v21, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44, v48, v49,
        v50, v54, v55, v56, v60, v61, v62, v66, v67, v68;
    void *v8;
    struct s_1420c11c0_34 *v10;
    uint8_t v12;
    int64_t v69;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_1420c11c0_32 *)a1->f0x10_64;
    v2 = v1->f0x4c_32;
    v3 = ((float (*)(FD_ANYARGS))sub_1406d1ee0)(v2,   &v4);
    if (a3->f0x10_f32 > as_f32((uint32_t)v3)) {
        return v4;
    }
    v5 = (struct s_1420c11c0_33 *)sub_144db7a60(v1);
    local_78 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_78, local_68);
    v6 = *(float_u *)&local_68[8];
    v7 = a1->f0x80_32;
    v8 = (void *)a1 + ((uint64_t)v7 << 3);
    *(float_u *)(v8 + 48) = v6;
    *(uint32_u *)(v8 + 52) = *(uint32_u *)&g_14abbef40;
    v9 = v7 + 1;
    a1->f0x80_32 = v9 > 9 ? 0 : v9;
    v10 = (struct s_1420c11c0_34 *)sub_144e63d10(v5->f0x9c_32);
    v11 = a1->f0x88_f32;
    if (__builtin_expect(!!(v11 > v6), 0)) {
        v12 = as_f32((uint32_t)((uint128_t)as_u32(v6 - v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a3->f0x18_f32;
    } else {
        v12 = 0;
    }
    v13 = a1->f0x3c_32;
    if (v13 != 0) {
        v14 = a1->f0x34_32;
        v15 = a1->f0x30_f32;
        v16 = a1->f0x38_f32;
        v17 = v13 < v14 ? v13 : v14;
        v18 = v13 > v14 ? v13 : v14;
        v19 = a1->f0x44_32;
        v20 = f32_min_x86(v16, v15);
        v21 = f32_max_x86(v16, v15);
        if (v19 == 0) {
            v22 = v18;
            v23 = v17;
            v24 = (uint128_t)as_u32(v21);
            v25 = v20;
        } else {
            v26 = a1->f0x40_f32;
            v27 = v19 < v17 ? v19 : v17;
            v28 = v19 > v18 ? v19 : v18;
            v29 = a1->f0x4c_32;
            v30 = f32_min_x86(v26, v20);
            v31 = f32_max_x86(v26, v21);
            if (v29 == 0) {
                v22 = v28;
                v23 = v27;
                v24 = (uint128_t)as_u32(v31);
                v25 = v30;
            } else {
                v32 = a1->f0x48_f32;
                v33 = v29 < v27 ? v29 : v27;
                v34 = v29 > v28 ? v29 : v28;
                v35 = a1->f0x54_32;
                v36 = f32_min_x86(v32, v30);
                v37 = f32_max_x86(v32, v31);
                if (v35 == 0) {
                    v22 = v34;
                    v23 = v33;
                    v24 = (uint128_t)as_u32(v37);
                    v25 = v36;
                } else {
                    v38 = a1->f0x50_f32;
                    v39 = v35 < v33 ? v35 : v33;
                    v40 = v35 > v34 ? v35 : v34;
                    v41 = a1->f0x5c_32;
                    v42 = f32_min_x86(v38, v36);
                    v43 = f32_max_x86(v38, v37);
                    if (v41 == 0) {
                        v22 = v40;
                        v23 = v39;
                        v24 = (uint128_t)as_u32(v43);
                        v25 = v42;
                    } else {
                        v44 = a1->f0x58_f32;
                        v45 = v41 < v39 ? v41 : v39;
                        v46 = v41 > v40 ? v41 : v40;
                        v47 = a1->f0x64_32;
                        v48 = f32_min_x86(v44, v42);
                        v49 = f32_max_x86(v44, v43);
                        if (v47 == 0) {
                            v22 = v46;
                            v23 = v45;
                            v24 = (uint128_t)as_u32(v49);
                            v25 = v48;
                        } else {
                            v50 = a1->f0x60_f32;
                            v51 = v47 < v45 ? v47 : v45;
                            v52 = v47 > v46 ? v47 : v46;
                            v53 = a1->f0x6c_32;
                            v54 = f32_min_x86(v50, v48);
                            v55 = f32_max_x86(v50, v49);
                            if (v53 == 0) {
                                v22 = v52;
                                v23 = v51;
                                v24 = (uint128_t)as_u32(v55);
                                v25 = v54;
                            } else {
                                v56 = a1->f0x68_f32;
                                v57 = v53 < v51 ? v53 : v51;
                                v58 = v53 > v52 ? v53 : v52;
                                v59 = a1->f0x74_32;
                                v60 = f32_min_x86(v56, v54);
                                v61 = f32_max_x86(v56, v55);
                                if (v59 == 0) {
                                    v22 = v58;
                                    v23 = v57;
                                    v24 = (uint128_t)as_u32(v61);
                                    v25 = v60;
                                } else {
                                    v62 = a1->f0x70_f32;
                                    v63 = v59 < v57 ? v59 : v57;
                                    v64 = v59 > v58 ? v59 : v58;
                                    v65 = a1->f0x7c_32;
                                    v66 = f32_min_x86(v62, v60);
                                    v67 = f32_max_x86(v62, v61);
                                    if (v65 == 0) {
                                        v22 = v64;
                                        v23 = v63;
                                        v24 = (uint128_t)as_u32(v67);
                                        v25 = v66;
                                    } else {
                                        v68 = a1->f0x78_f32;
                                        v23 = v65 < v63 ? v65 : v63;
                                        v22 = v65 > v64 ? v65 : v64;
                                        v24 = (uint128_t)as_u32(f32_max_x86(v68, v67));
                                        v25 = f32_min_x86(v68, v66);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v69 = v22 - v23;
        if (v22 != v23) {
            v12 = !(a3->f0x14_f32 > as_f32((uint32_t)(insert128(v24, as_u32((as_f32((uint32_t)v24) - v25) / ((float)v69 * 0.001f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & v12;
        }
    }
    v70 = v10->f0x234_32 & 0x4000020;
    v71 = ((float (*)(FD_ANYARGS))sub_1406d1ee0)(v2,   &v4);
    v72 = insert128(a2, as_u32(as_f32((uint32_t)a2) + a1->f0x84_f32), 0, 32);
    if ((v12 & 1) != 0) {
        v73 = 0;
    } else {
        v73 = v72;
    }
    if (v70 != 0x4000020) {
        v74 = v73;
    } else {
        v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v71)), v73, v72);
    }
    a1->f0x84_32 = v74;
    a1->f0x88_f32 = v6;
    return v4;
}
