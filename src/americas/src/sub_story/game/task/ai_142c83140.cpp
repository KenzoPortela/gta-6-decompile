#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142c83140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/physics/physics_142c82f20.h"
#include "americas/src/sub_story/game/peds/peds_142c83a60.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146344160::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_142c83a60(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142c83980(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_142c83950(this);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146344160::vf28()
{
    sub_142c831c0(this);
    return 0;
}

void sub_142c831c0(struct class_146344160 *a1)
{
    struct s_142c831c0_33 *v1;
    uint64_t v2, v44, v46, v48, v68, v69;
    float v3, v45, v47, v67;
    bool v4, v5;
    uint32_t v6, v29;
    void *v7, *v9, *v10, *v19, *v28;
    struct s_1434f3130_0 *v8;
    struct s_140079270_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_142c831c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140905df0(v1->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a1->f0x140_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x140_f32 = v3;
    v4 = v2 == (uint64_t)v1;
    v5 = ((v4 | ((v2 == 0) | a1->f0x144_8)) & 1) == 0;
    if (!v5 && v3 > 0.0f) {
        return;
    }
    v6 = v1->f0x9c_32;
    v7 = *(ptr_u *)(sub_144da10f0(v6) + 1632);
    v8 = (struct s_1434f3130_0 *)sub_145203a10(v7, 238);
    v9 = ((char *)((void *)v1)) + 112;
    local_d8 = *(uint128_t *)v9;
    sub_144dc3790(&local_d8, &local_108);
    local_118 = 0;
    if (v5) {
        local_e8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_e8, &local_118);
    } else if (v8 == NULL) {
        v10 = (void *)sub_145203a10(v7, 199);
        if (v10 == NULL) {
            if (sub_145203a10(v7, 46) == 0) {
                v11 = (struct s_140079270_0 *)sub_144d9f7c0(v6);
                if ((uint8_t)sub_144eea730(v11, 1, 0) == 0) goto L_142c83436;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 304))) & 7) != 0) {
                v12 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                local_118 = v12;
            }
        } else {
            VCALL(v10, 142)(v10, &local_118);
            v13 = v_fsub32x4(local_118, local_108);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                v16 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                local_118 = v16;
            }
        }
    } else if ((uint8_t)sub_1434f3130(v8, v1, ((uint64_t)(&local_118))) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 304))) & 7) != 0) {
            v17 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            local_118 = v17;
        } else {
            local_f8 = *(uint128_t *)v9;
            sub_144dc3790(&local_f8, &local_c8);
            local_118 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), u128(0x4020000040200000, 0x4020000040200000), local_c8);
        }
    }
L_142c83436:
    v18 = local_118;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0) {
        v19 = ((char *)((void *)a1)) + 272;
        v20 = *(uint128_t *)v19;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) == 0) {
            *(uint128_t *)v19 = local_118;
            v20 = *(uint128_t *)v19;
        }
        v21 = local_108;
        v22 = v_fsub32x4(v18, v21);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        if (as_f32((uint32_t)v25) > 1.0f) {
            v28 = ((char *)((void *)a1)) + 304;
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, *(uint128_u *)v28)) & 7) != 7) {
                *(uint128_t *)v28 = v_fmuladd32x4(v27, u128(0x4000000040000000, 0x4000000040000000), v18);
            }
        }
        v29 = a1->f0x100_32;
        if (v29 - 1 > 2) {
            if (v29 == 0) {
                *(uint128_t *)v19 = local_118;
            }
        } else {
            if (0.0f >= a1->f0x140_f32 || (v30 = v_fsub32x4(v20, v21), v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v34 = rsqrtps(v33), v35 = v_fmul32x4(v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), v27), v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38), v40 = rsqrtps(v39), v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), v42 = v_fmul32x4(v37, v37), v43 = v_fmuladd32x4(v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v42, v42), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), as_f32((uint32_t)v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v43, v41)) & 0x7fffffff) > 1.1780972f)) {
                v44 = *(uint64_u *)&g_146df5b88;
                if (v29 == 1) {
                    v45 = 0.2f;
                } else if (v29 != 3) {
                    v45 = -0.65f;
                } else {
                    v44 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                    if (((uint32_t)v44 & 0x7fff) < 0x3fff) {
                        v45 = 0.2f;
                    } else {
                        v45 = -0.65f;
                    }
                }
                v46 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                v47 = f32_fma((float)(int32_t)((uint32_t)v46 & 0x7fff), 1.3733329e-5f, v45);
                v48 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                *(uint64_u *)&g_146df5b88 = v48;
                v49 = (uint128_t)as_u32(v47 * 0.63661975f);
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v52 = v_ftosi_rtz32x4(v_fadd32x4(v50, v51));
                v53 = v_sitof32x4(v52);
                v54 = v_fmuladd32x4(v53, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0)));
                v55 = v_fmul32x4(v54, v54);
                v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v57 = v52 & u128(0x100000001, 0x100000001);
                v58 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
                v59 = v_select32x4(v_eq32x4(v57, 0), v58, v56);
                v60 = v_select32x4(v_sub32x4(0, v57), v58, v56);
                v61 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v52, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
                v62 = v_fmul32x4(v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
                v63 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
                v64 = v_fadd32x4(v62, v63);
                v65 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v48 & 0x7fff), 6.103702e-5f, 10.0f));
                v66 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v63, v62), v64, 0, 4, 1, 5), v_shuffle32x4(v27, v64, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v21);
                *(uint128_t *)(((char *)((void *)a1)) + 288) = v66;
                a1->f0x140_32 = 0xbf800000;
            } else {
                v66 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            }
            *(uint128_t *)v19 = v_fmuladd32x4(v_fsub32x4(v66, v20), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v20);
        }
    }
    if (!(0.0f >= a1->f0x140_f32)) {
        return;
    }
    if (v4 || (a1->f0x144_8 & 1) != 0) {
        v67 = 0.25f;
    } else {
        v68 = *(uint64_u *)&g_146df5b88;
        v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
        *(uint64_u *)&g_146df5b88 = v69;
        v67 = f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fff), 3.8148137e-5f, 4.0f);
    }
    a1->f0x140_f32 = v67;
    return;
}

void sub_142c83950(struct class_146344160 *a1)
{
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 272))) & 7) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_142c83980(struct class_146344160 *a1)
{
    struct s_142c83980_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_3c8[68];
    uint8_t local_328[792];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint32_u *)&local_3c8[64] != 1) {
        *(uint32_u *)&local_3c8[64] = 1;
    }
    sub_1451b9ca0(local_328, ((char *)((void *)a1)) + 272);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
