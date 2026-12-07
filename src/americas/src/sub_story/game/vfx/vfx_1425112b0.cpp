#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425112b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vfx/vfx_140554b30.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/vfx/vfx_1440a9890.h"
#include "americas/src/sub_story/game/vfx/vfx_144551d20.h"
#include "americas/src/sub_story/game/vfx/vfx_144551d30.h"
#include "americas/src/sub_story/game/vfx/vfx_144551fb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t class_1461f8b90::vf22()
{
    struct s_1425112b0_32 *v1, *v27, *v42;
    struct s_1425112b0_34 *v2;
    int16_t v3, v4;
    struct s_1425112b0_36 *v5;
    uint8_t v6, v7, v8, v29;
    struct s_14026db50_1 *v9;
    uint128_t v10, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v28, v32, v33, v37, v39, v41, v44,
        v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68;
    uint32_t v11;
    float v15, v16, v22, v23, v34, v35, v38, v40, v45, v46, v50;
    uint64_t v26, v36, v47;
    bool v30, v31;
    struct s_1425112b0_37 *v43;
    struct s_142511920_0 *v69, *v70;
    uint8_t local_128[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_1425112b0_32 *)this->f0x10_64;
    v2 = ((struct s_1425112b0_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
    v3 = v2->f0x27c_16;
    v4 = v2->f0x27e_16;
    v5 = ((struct s_140079d80_33 *)(*(ptr_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24)));
    if (v5->f0x170_64 == 0) {
        return (uint64_t)v5;
    }
    v6 = v3 == -1;
    if (((v4 == -1) | v6) != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    if (this->f0x24_8 != 1) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_14026db50_1 *)v1->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
        sub_14026db50(local_128, v9, (uint32_t)(uint16_t)v10 | 0x10000);
        v1 = (struct s_1425112b0_32 *)this->f0x10_64;
        v11 = v1->f0x9c_32;
        if (sub_144eb3750(v11) == 0) {
            v8 = 0;
        } else {
            v12 = *(uint128_t *)local_128;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > 15.0f)) {
                v8 = 0;
            } else {
                v17 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.8f)) {
                    v8 = 0;
                } else {
                    v8 = 1;
                }
            }
        }
        if (!(this->f0x18_f32 > 0.07f)) {
            v7 = 0;
        } else if (sub_144eb3750(v11) == 0) {
            v7 = 0;
        } else {
            sub_144fcf970(((struct s_14006d010_1 *)(sub_144ec2d10(v11))), ((struct s_142357a50_3 *)(local_c8)));
            if (!(*(float_u *)&local_c8[16] > 0.0f)) {
                v1 = (struct s_1425112b0_32 *)this->f0x10_64;
                v7 = 0;
            } else {
                v19 = *(uint128_t *)local_128;
                v1 = (struct s_1425112b0_32 *)this->f0x10_64;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32))) > 10.0f)) {
                    v7 = 0;
                } else {
                    v24 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0f)) {
                        v7 = 0;
                    } else {
                        v7 = 1;
                    }
                }
            }
        }
    }
    v26 = VCALL(v1, 144)(v1, 0);
    v27 = (struct s_1425112b0_32 *)this->f0x10_64;
    if ((uint8_t)v26 != 0) {
        return sub_144551d20(v27, 1);
    }
    sub_144551d20(v27, 0);
    if (v7 != 0) {
        v28 = 0xbf224dd3;
    } else {
        v28 = 0xbe99999a;
    }
    v29 = v7 & v8;
    v30 = v8 == 0;
    v31 = v8 != 0;
    if (v31) {
        if (v31) {
            v32 = 0x3e23d70a;
            v33 = 0x3e0f5c29;
        } else {
            v32 = 0x3e23d70a;
            v33 = 0;
            v28 = 0;
        }
    } else if (v30) {
        v32 = 0;
        v33 = 0;
        v28 = 0;
    } else {
        v32 = 0;
        v33 = 0x3e0f5c29;
    }
    v34 = as_f32((uint32_t)v32) - this->f0x1c_f32;
    v35 = *(float_u *)&g_14abbef4c * 0.1f;
    if (v35 >= as_f32((uint32_t)(insert128(v32, as_u32(v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v36 = (uint32_t)v8 << 1;
    } else {
        v37 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v34) & (uint128_t)as_u32(v35);
        v36 = ((uint64_t)(v8 ^ 1) << 1) + 1;
        v34 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), insert128(v37, as_u32(as_f32((uint32_t)v37) - v35), 0, 32), v37));
    }
    v38 = as_f32((uint32_t)v33) - this->f0x18_f32;
    v39 = insert128(v33, as_u32(v38), 0, 32);
    v40 = as_f32((uint32_t)v28) - this->f0x20_f32;
    v41 = insert128(v28, as_u32(v40), 0, 32);
    sub_144551d30(((struct s_1400016d0_33 *)(this->f0x10_64)), v36);
    v42 = (struct s_1425112b0_32 *)this->f0x10_64;
    v43 = (struct s_1425112b0_37 *)VCALL(v42, 19)(v42);
    sub_140554b30(v43, (uint32_t)v4, local_c8);
    v44 = *(uint128_t *)&local_c8[32];
    local_d8 = v_fmuladd32x4(v44, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
    sub_1440a9460(v43, (uint32_t)v4, &local_d8, __noarg);
    v45 = v34 + this->f0x1c_f32;
    this->f0x1c_f32 = v45;
    if (0.14f >= v45) {
        v46 = *(float_u *)&g_14abbef4c * 0.1f;
        if (v46 >= as_f32((uint32_t)(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v47 = ((uint64_t)(v29 ^ 1) << 1) + 1;
        } else {
            v48 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v38) & (uint128_t)as_u32(v46);
            v47 = (uint32_t)(v29 ^ 1) << 1;
            v38 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), insert128(v48, as_u32(as_f32((uint32_t)v48) - v46), 0, 32), v48));
        }
        sub_144551fb0(((struct s_1400016d0_33 *)(this->f0x10_64)), v47);
        sub_14518fd50(v43, local_128, (uint32_t)v3, __noarg);
        local_e8 = v_fmuladd32x4(v44, v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), *(uint128_u *)local_128);
        sub_1440a9460(v43, (uint32_t)v3, &local_e8, __noarg);
        this->f0x18_f32 = v38 + this->f0x18_f32;
    }
    if (v29 != 0) {
        v49 = 0x40a00000;
    } else {
        v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(this->f0x20_f32 < -0.3f), u128(0x40a0000040a00000, 0x40a0000040a00000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    }
    v50 = as_f32((uint32_t)v49) * *(float_u *)&g_14abbef4c;
    v51 = insert128(v49, as_u32(v50), 0, 32);
    if (!(v50 >= as_f32((uint32_t)(v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v41 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v40) & v51;
        if (0.0f > v40) {
            v41 = insert128(v41, as_u32(as_f32((uint32_t)v41) - v50), 0, 32);
        }
    }
    sub_140554b30(v43, (uint32_t)v3, local_128);
    v52 = (uint32_t)v41;
    v53 = (uint128_t)as_u32(as_f32((uint32_t)v41) * 0.63661975f);
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v56 = v_ftosi_rtz32x4(v_fadd32x4(v54, v55));
    v57 = v_sitof32x4(v56);
    v58 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
    v59 = v_fmul32x4(v58, v58);
    v60 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
    v61 = v56 & u128(0x100000001, 0x100000001);
    v62 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_select32x4(v_eq32x4(v61, 0), v60, v62);
    v64 = v_select32x4(v_sub32x4(0, v61), v60, v62);
    v65 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = v_select32x4(v_eq32x4(v_sub32x4(v56, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    v67 = *(uint128_t *)&local_128[16];
    v68 = *(uint128_t *)&local_128[32];
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v68, v65, v_fmul32x4(v66, v67));
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fmul32x4(v66, v68));
    sub_1440a9890(v43, (uint32_t)v3, ((struct s_140118050_0 *)(local_128)));
    this->f0x20_f32 = as_f32((uint32_t)v41) + this->f0x20_f32;
    v69 = (struct s_142511920_0 *)v43->f0x0_64;
    sub_142511920(v69, (uint32_t)v3, v69);
    v70 = (struct s_142511920_0 *)v43->f0x0_64;
    v5 = (struct s_1425112b0_36 *)sub_142511920(v70, (uint32_t)v4, v70);
    return (uint64_t)v5;
}

void *sub_142511920(struct s_142511920_0 *a1, int32_t a2, struct s_142511920_2 *a3)
{
    struct s_142511920_32 *v1;
    int32_t v2, v3, v5, v10;
    int64_t v4, v11, v13;
    void *v6, *v9;
    uint64_t v7, v8, v15, v17, v18;
    int16_t v12;
    struct s_142511920_33 *v14;
    uint16_t v16;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (struct s_142511920_32 *)sub_144da1090(a1, (uint32_t)a2, local_48);
    v2 = v1->f0x4e_16 - (uint32_t)v1->f0x48_16;
    v3 = v2 + a2;
    if (v2 >= 1) {
        v4 = a2;
        do {
            if (*(uint16_u *)((int64_t)(int32_t)a3->f0x1d8_32 * 96 + a3->f0x0_64 + (v4 << 1) + 48) != 0xffff) {
                sub_1440a8c10(a3, (uint32_t)v4);
            }
            v4 = v4 + 1;
        } while (v4 < v3);
    }
    v5 = 0xffffffff;
    for (;;) {
        do {
            v6 = (void *)a1->f0x1b0_64;
            v7 = (int64_t)v5 << 2;
            v8 = v7 - ((uint64_t)a1->f0x1ac_32 << 2) + 4;
            v9 = ((char *)(v6)) + v7;
            do {
                if (v8 != 0) goto continue_1425119c0;
                return v6;
            continue_1425119c0:
                v9 = ((char *)(v9)) + 4;
                v8 = v8 + 4;
                v10 = *(int16_u *)v9;
            } while (v10 < a2 || v3 <= v10);
            v11 = (uint64_t)v9 - (uint64_t)v6;
            v5 = v11 >> 2;
            if ((uint32_t)((uint64_t)v11 >> 2) == -1) {
                return v6;
            }
            v12 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)((uint64_t)v11 >> 2) << 2) + 2);
            v13 = (uint32_t)v12;
            v14 = (struct s_142511920_33 *)sub_144da1090(a1, (uint32_t)v12, local_44);
            v15 = v14->f0x4e_16;
            v16 = v14->f0x48_16;
        } while ((int32_t)((uint32_t)(v15 + v13) - v16) <= v12);
        v17 = (int64_t)v12 + 24;
        v18 = v15 - v16;
        do {
            if (*(uint16_u *)((int64_t)(int32_t)a3->f0x1d8_32 * 96 + a3->f0x0_64 + (v17 << 1)) != 0xffff) {
                sub_1440a8c10(a3, (uint32_t)v13);
            }
            v17 = v17 + 1;
            v13 = (uint32_t)v13 + 1;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
}
