#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/peds/peds_14130d510.h"
#include "americas/src/sub_story/game/scene/scene_142553970.h"
#include "americas/src/sub_story/game/streaming/streaming_142553af0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int32_t sub_14053a420(struct s_14053a420_0 *a1)
{
    struct s_14053a420_32 *v1;
    uint32_t v2, v8, v10, v11, v13, v18;
    uint64_t v3, v5, v7, v15, v16, v19, v20;
    struct s_14053a420_33 *v4;
    struct s_14053aac0_1 *v6;
    struct s_14053a420_36 *v9;
    bool v12;
    void *v14, *v17, *v21, *v29;
    uint8_t v22, v23, v24, v25, v26, v27, v28;
    uint128_t v30, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52;
    struct s_14053a420_34 *v31, *v33, *v46;
    struct s_14053a420_35 *v32, *v34, *v53;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14053a420_32 *)a1->f0x1f08_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_64;
        v4 = (struct s_14053a420_33 *)sub_145310cd0(v3);
        v5 = sub_14053a920((v3 & 0xffffffffffffff00) | v1->f0x11c9_8);
        if ((uint8_t)v5 != 0) {
            v6 = (struct s_14053aac0_1 *)sub_144de6230(v4->f0x9c_32);
            sub_14053aac0(v1, v6, *(uint32_u *)&g_14abbef40);
        }
        v7 = sub_14053a930((void *)a1 + 7952);
        v8 = a1->f0x1fd0_32;
        if (v8 != 0) {
            v9 = (struct s_14053a420_36 *)sub_14536abf0(v4->f0x9c_32);
            v7 = (uint32_t)v7;
            if (v9 != NULL) {
                if ((*(uint8_t *)(a1->f0x1f08_64 + 4553) & 0x20) != 0 && v9->f0x224_32 == 0) goto L_b4;
            }
            a1->f0x1fd4_32 = v8 + *(uint32_u *)&g_14abbef40;
            a1->f0x1fd0_32 = 0;
        }
    L_b4:
        v10 = a1->f0x1fd4_32;
        v11 = *(uint32_u *)&g_14abbef40;
        v12 = v10 > v11;
        if (__builtin_expect(!!(v12 || v10 < v11 - *(uint32_u *)&g_14abbef50), 1)) {
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | ((uint8_t)v7 | v12));
        }
        v13 = a1->f0x1fc4_32;
        if (v13 == 0) {
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | ((uint8_t)v7 | v12));
        }
        if (a1->f0x1ff0_64 == 0) {
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | ((uint8_t)v7 | v12));
        }
        v14 = (void *)a1->f0x1fc8_64;
        v15 = (uint64_t)v13 << 5;
        local_109 = v7;
        v16 = 0;
        do {
            v17 = v14 + v16;
            v18 = *(uint32_u *)(v17 + 4);
            if (__builtin_expect(!!(v18 != 1), 0)) {
                if (v18 != 3) {
                    if (v18 != 2) {
                        if (v18 != 0) {
                            v19 = v18;
                            goto continue_b13;
                        }
                        v19 = sub_144d9fa40(v4->f0x9c_32);
                        if (v19 == 0) goto continue_b13;
                        v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
                        v21 = (void *)(v19 + v20);
                        v22 = *(uint8_t *)(v21 + 24);
                        if (v22 != 30) {
                            v23 = v22;
                        } else {
                            v24 = *(uint8_t *)(v21 + 25);
                            if (v24 != 30) {
                                v23 = v24;
                            } else {
                                v25 = *(uint8_t *)(v21 + 26);
                                if (v25 != 30) {
                                    v23 = v25;
                                } else {
                                    v26 = *(uint8_t *)(v21 + 27);
                                    if (v26 != 30) {
                                        v23 = v26;
                                    } else {
                                        v27 = *(uint8_t *)(v21 + 28);
                                        if (v27 != 30) {
                                            v23 = v27;
                                        } else {
                                            v28 = *(uint8_t *)(v21 + 29);
                                            if (v28 == 30) goto continue_b13;
                                            v23 = v28;
                                        }
                                    }
                                }
                            }
                        }
                        v29 = *(ptr_u *)(v19 + ((uint64_t)v23 << 3) + 160);
                        if (v29 != NULL) {
                            ((uint64_t (*)(FD_ANYARGS))sub_144f82240)(v29 + 168, (uint64_t)*(uint32_u *)v17 | 0x2deefadd00000000, *(uint32_u *)(v17 + 8), 2,   &v19);
                        }
                    } else {
                        v30 = *(uint32_u *)(v17 + 8);
                        v31 = (struct s_14053a420_34 *)a1->f0x1ff0_64;
                        local_f8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                        v32 = (struct s_14053a420_35 *)v31->f0x8_64;
                        ((int8_t (*)(FD_ANYARGS))sub_14013e470)(v31->f0x0_64, v32->f0x0_64, v32->f0x30_32, 0x7aaa9f60, *(uint32_u *)v17, &local_f8,   &v19);
                    }
                } else {
                    v33 = (struct s_14053a420_34 *)a1->f0x1ff0_64;
                    v34 = (struct s_14053a420_35 *)v33->f0x8_64;
                    ((int8_t (*)(FD_ANYARGS))sub_1400f9df0)(v33->f0x0_64, v34->f0x0_64, v34->f0x30_32, 0x2deefadd, *(uint32_u *)v17, *(uint32_u *)(v17 + 8),   &v19);
                }
            } else {
                v35 = *(uint128_t *)(v17 + 16);
                v36 = v_fmul32x4(v35, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v38 = v_sitof32x4(v37);
                v39 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v35, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v40 = v_fmul32x4(v39, v39);
                v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
                v43 = v37 & u128(0x100000001, 0x100000001);
                v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
                v45 = v_select32x4(v_sub32x4(0, v43), v42, v41);
                v46 = (struct s_14053a420_34 *)a1->f0x1ff0_64;
                v47 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
                v48 = v_select32x4(v_eq32x4(v_sub32x4(v37, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
                v49 = (uint32_t)v47;
                v50 = (uint32_t)v48;
                v51 = v_shuffle32x4(v47, v48, 2, 2, 6, 6);
                v52 = v_shuffle32x4(v48, v47, 2, 2, 6, 6);
                local_108 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v48, 1, 1, 5, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_shuffle32x4(v51, v51, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v48, v47, 1, 1, 5, 5)), v_shuffle32x4(v52, v52, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
                v53 = (struct s_14053a420_35 *)v46->f0x8_64;
                ((int8_t (*)(FD_ANYARGS))sub_140473180)(v46->f0x0_64, v53->f0x0_64, v53->f0x30_32, 0x98e1750c, *(uint32_u *)v17, &local_108,   &v19);
            }
        continue_b13:
            v7 = (v19 & 0xffffffffffffff00) | local_109;
            v16 = v16 + 32;
        } while (v15 != v16);
        v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | ((uint8_t)v7 | v12));
    }
    return v2;
}

int8_t sub_14053a920(uint8_t a1)
{
    return (a1 & 0x40) >> 6;
}

int32_t sub_14053a930(struct s_14053a930_0 *a1)
{
    void *rbx;
    uint32_t v1, v3, v4, v14;
    struct s_14053a930_32 *v2;
    struct s_14053a930_33 *v5;
    struct s_14053a930_35 *v6;
    float v7, v9, v10, v11, v12, v13;
    int64_t v8;

    if (a1->f0x28_64 == 0) {
        rbx = NULL;
        return (uint64_t)rbx;
    }
    if (a1->f0x65_8 != 0) {
        sub_142553b80(a1);
        rbx = NULL;
        return (uint64_t)rbx;
    }
    if (a1->f0x66_8 == 1) {
        v1 = a1->f0x30_32;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14abb6918;
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    rbx = (void *)v2->f0x0_64;
                    if (__builtin_expect(!!(rbx != NULL), 1)) {
                        v5 = (struct s_14053a930_33 *)a1->f0x0_64;
                        if (v5 != NULL) {
                            rbx = rbx + v3 * v2->f0x8_32;
                            if ((uint64_t)rbx == sub_144eaa530(v5->f0x9c_32)) {
                                v6 = (struct s_14053a930_35 *)sub_1450e1520(*(uint32_u *)(rbx + 156));
                                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                                if (v6 == NULL) {
                                    return (uint64_t)rbx;
                                }
                                if (sub_14130d510(v6->f0x17c_32, v6->f0x180_64, v5) == 0) {
                                    return (uint64_t)rbx;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_142553970((void *)a1 + 104, a1->f0x0_64, *(uint64_u *)(a1->f0x8_64 + 7944));
    if (a1->f0x74_8 != 1) {
        if (__builtin_expect(!!(a1->f0x75_8 == 0), 1)) {
            v7 = 1.0f;
            v8 = a1->f0x4c_32;
        } else {
            v8 = a1->f0x4c_32;
            v9 = (float)(int64_t)(uint64_t)a1->f0x54_32;
            v10 = (float)v8;
            v11 = f32_round_trunc(f32_fma(1.0f - a1->f0x68_f32, (float)(int64_t)(uint64_t)a1->f0x58_32 - v9, v9));
            v7 = v10 / v11;
        }
    } else {
        v8 = a1->f0x4c_32;
        v12 = (float)v8;
        v13 = (float)(int64_t)(uint64_t)a1->f0x50_32;
        v7 = v12 / v13;
    }
    v14 = (uint32_t)f32_to_i64_trunc(v7 * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50) + a1->f0x48_32;
    a1->f0x48_32 = v14;
    if (!(as_f32((uint32_t)sub_142553af0(v14, v8)) >= 1.0f)) {
        sub_142553b10(a1);
        if (!(0.0f >= a1->f0x60_f32)) {
            rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            return (uint64_t)rbx;
        }
    }
    sub_142553b80(a1);
    rbx = NULL;
    return (uint64_t)rbx;
}
