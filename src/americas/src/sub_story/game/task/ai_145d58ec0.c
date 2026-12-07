#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d58ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

int32_t sub_145d58ec0(struct s_145d58ec0_0 *a1, uint128_t a2)
{
    uint64_t v1, v13, v16, v17, v35, v38, v55, v56;
    struct s_145d58ec0_32 *v2, *v57;
    uint128_t v3, v4, v5, v6, v23, v24, v25, v31, v32, v33, v44, v45, v46, v52, v53, v54;
    struct s_140669080_0 *v7;
    struct s_141453ac0_0 *v8;
    struct s_145d58ec0_33 *v9;
    uint16_t v10;
    bool v11;
    struct s_145d58ec0_35 *v12, *v14, *v34, *v36;
    int64_t v15, v37;
    uint32_t v18, v20, v21, v26, v28, v29, v39, v41, v42, v47, v49, v50, v59, v63;
    struct s_145d58ec0_38 *v19;
    void *v22, *v30, *v43, *v51;
    struct s_145d58ec0_39 *v27;
    struct s_145d58ec0_36 *v40;
    struct s_145d58ec0_37 *v48;
    float v58, v60, v62;
    struct s_145d58ec0_34 *v61;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xa28_64;
    a1->f0xa28_64 = v1 & 0xfffff7ffffffffff;
    v2 = (struct s_145d58ec0_32 *)a1->f0x10_64;
    v3 = *(uint128_t *)((void *)a1 + 848);
    local_c8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_c8, &local_68);
    v4 = local_68;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)a2) * as_f32((uint32_t)a2)) {
        return 0xffffffff;
    }
    a1->f0xa28_64 = v1 | 0x80000000000;
    if ((uint8_t)sub_140d4b950(a1, v2) != 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0xffffffff;
    }
    v7 = (struct s_140669080_0 *)sub_144f200a0(a1->f0x328_32);
    if (v7 != NULL) {
        if ((uint32_t)sub_140668f90(sub_140669080(v7, 0, 0)) != 4) {
            return 0xffffffff;
        }
    }
    v8 = (struct s_141453ac0_0 *)a1->f0x500_64;
    if (v8 != NULL) {
        v9 = (struct s_145d58ec0_33 *)sub_141453ac0(v8, a1->f0x520_32);
        if (v9 != NULL && v9->f0x30_8 == 2) {
            return 0xffffffff;
        }
    }
    if (a1->f0x618_32 > 9999) {
        v10 = a1->f0x600_16;
        v11 = v10 == 0;
        if (!v11) {
            v12 = (struct s_145d58ec0_35 *)a1->f0x5f8_64;
            v13 = v10;
            v14 = v12;
            v15 = v10;
            do {
                v13 = v13 >> 1;
                v16 = v13 * 208;
                if (*(int32_u *)((void *)v14 + v16) <= 225) {
                    v13 = ~v13 + v15;
                    v14 = (void *)v14 + 208 + v16;
                }
                v15 = v13;
            } while (v15 > 0);
            v17 = (uint64_t)v10 * 208;
            if ((uint64_t)v14 != (uint64_t)v12 + v17 && v14->f0x0_32 == 226 && v14->f0x18_32 > 9999) {
                v18 = v14->f0x8_32;
                if (v18 != 0x1ffff) {
                    v19 = *(ptr_u *)&g_14abb6918;
                    v20 = v18 & 0x1ffff;
                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    if ((~v21 & v19->f0x30_32) == 0) {
                        if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                            v22 = (void *)v19->f0x0_64;
                            if (v22 != NULL) {
                                local_d8 = *(uint128_t *)(v22 + v20 * v19->f0x8_32 + 112);
                                sub_144dc3790(&local_d8, &local_78);
                                v23 = v_fsub32x4(v4, local_78);
                                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    return 0xffffffff;
                                }
                            }
                        }
                    }
                }
                v26 = v14->f0xc_32;
                if (v26 != 0x1ffff) {
                    v27 = *(ptr_u *)&g_14abb6918;
                    v28 = v26 & 0x1ffff;
                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                    if ((~v29 & v27->f0x30_32) == 0) {
                        if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                            v30 = (void *)v27->f0x0_64;
                            if (v30 != NULL) {
                                local_e8 = *(uint128_t *)(v30 + v28 * v27->f0x8_32 + 112);
                                sub_144dc3790(&local_e8, &local_88);
                                v31 = v_fsub32x4(v4, local_88);
                                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    return 0xffffffff;
                                }
                            }
                        }
                    }
                }
            }
            if (!v11) {
                v34 = (struct s_145d58ec0_35 *)a1->f0x5f8_64;
                v35 = v10;
                v36 = v34;
                v37 = v10;
                do {
                    v35 = v35 >> 1;
                    v38 = v35 * 208;
                    if (*(int32_u *)((void *)v36 + v38) <= 481) {
                        v35 = ~v35 + v37;
                        v36 = (void *)v36 + 208 + v38;
                    }
                    v37 = v35;
                } while (v37 > 0);
                if ((uint64_t)v36 != (uint64_t)v34 + v17 && v36->f0x0_32 == 482 && v36->f0x18_32 >= 0x2710) {
                    v39 = v36->f0x8_32;
                    if (v39 != 0x1ffff) {
                        v40 = *(ptr_u *)&g_14abb6918;
                        v41 = v39 & 0x1ffff;
                        v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                        if ((~v42 & v40->f0x30_32) == 0) {
                            if ((v42 & 0x7fe0000) == (v39 & 0xfffe0000)) {
                                v43 = (void *)v40->f0x0_64;
                                if (v43 != NULL) {
                                    local_f8 = *(uint128_t *)(v43 + v41 * v40->f0x8_32 + 112);
                                    sub_144dc3790(&local_f8, &local_98);
                                    v44 = v_fsub32x4(v4, local_98);
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        return 0xffffffff;
                                    }
                                }
                            }
                        }
                    }
                    v47 = v36->f0xc_32;
                    if (v47 != 0x1ffff) {
                        v48 = *(ptr_u *)&g_14abb6918;
                        v49 = v47 & 0x1ffff;
                        v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                        if ((~v50 & v48->f0x30_32) == 0) {
                            if ((v50 & 0x7fe0000) == (v47 & 0xfffe0000)) {
                                v51 = (void *)v48->f0x0_64;
                                if (v51 != NULL) {
                                    local_108 = *(uint128_t *)(v51 + v49 * v48->f0x8_32 + 112);
                                    sub_144dc3790(&local_108, &local_a8);
                                    v52 = v_fsub32x4(v4, local_a8);
                                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        return 0xffffffff;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v55 = *(uint64_u *)&g_146df5b88;
    v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
    *(uint64_u *)&g_146df5b88 = v56;
    v57 = (struct s_145d58ec0_32 *)a1->f0x10_64;
    v58 = (float)(int32_t)((uint32_t)v56 & 0x7fff) * 3.051851e-5f;
    v59 = v57->f0x9c_32;
    if ((uint8_t)sub_142023690(v59) != 0) {
        v60 = 0.0f;
    } else {
        v60 = 0.75f;
    }
    if (!(v60 > v58)) {
        return 0xffffffff;
    }
    v61 = (struct s_145d58ec0_34 *)sub_144dd1230(v59);
    if (v61 == NULL) {
        return 2;
    }
    if ((v61->f0x10_8 & 1) == 0) {
        return 2;
    }
    v62 = v61->f0x44_f32;
    if (v62 != 1.0f) {
        local_118 = *(uint128_t *)((void *)v57 + 112);
        sub_144dc3790(&local_118, &local_b8);
        local_128 = local_b8;
        v63 = ((uint32_t)(uint8_t)sub_145254e00(&g_14aad3e50, &local_128, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) - 1) | 2;
    } else {
        v63 = 0xffffffff;
    }
    return v63;
}
