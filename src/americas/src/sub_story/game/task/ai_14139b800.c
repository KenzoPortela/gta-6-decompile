#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139b800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_14139b800(struct s_14139b800_0 *a1)
{
    struct s_14139b800_32 *v1;
    uint64_t v2, v18, v38, v42, v47;
    struct s_14139b800_33 *v3;
    struct s_14014da20_0 *v4;
    struct s_14139b800_34 *v5;
    uint32_t v6, v7, v17, v20, v21, v37, v40, v41, v44, v45;
    uint128_t v8, v12, v13, v14, v15, v16, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v48, v49, v50;
    struct s_145454950_0 *v9;
    void *v10, *v11, *v22, *v46;
    struct s_14139b800_35 *v19;
    struct s_14139b800_36 *v24;
    struct s_14139b800_38 *v39;
    struct s_14139b800_39 *v43;
    struct s_14139b800_40 *v51;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;

    a1->f0x6b8_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14139bd30() != 0), 0)) {
        a1->f0x6b8_8 = a1->f0x6b8_8 | 0x20;
    }
    if (__builtin_expect(!!(a1->f0x6cd_8 != 0), 0)) {
        a1->f0x6b8_8 = a1->f0x6b8_8 | 0x40;
    }
    v1 = (struct s_14139b800_32 *)a1->f0x8_64;
    v2 = sub_1450a16e0(v1->f0x9c_32);
    if (v2 != 0) {
        if ((uint8_t)sub_1402255d0(v2, 0x7f7b8b45) != 0) {
            a1->f0x6b9_8 = a1->f0x6b9_8 | 0x10;
        } else if ((uint8_t)sub_1402255d0(v2, 0xef046b90) != 0) {
            a1->f0x6b9_8 = a1->f0x6b9_8 | 0x10;
        }
    }
    v3 = (struct s_14139b800_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14014da20_0 *)v3->f0x10e8_64;
        if (v4 != NULL) {
            v5 = (struct s_14139b800_34 *)sub_14501bb00(v4, 0, 0);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                if ((uint8_t)sub_14139bd40(v5->f0x9c_32) != 0) {
                    a1->f0x6b9_8 = a1->f0x6b9_8 | 0x80;
                }
            }
        }
    }
    local_b8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_b8, &local_108);
    v6 = v1->f0x9c_32;
    if ((int8_t)a1->f0x6b9_8 < 0) {
        v7 = v6;
    } else {
        v8 = *(uint128_t *)((void *)v1 + 80);
        v9 = (struct s_145454950_0 *)sub_144f20050(v6);
        if (v9 == NULL) {
            v7 = v6;
        } else {
            sub_145454950(v9, local_d0);
            v10 = *(ptr_u *)&local_d0[8];
            v11 = *(ptr_u *)&local_d0[16];
            if (v10 != v11) {
                v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v8);
                do {
                    v17 = *(uint32_u *)v10;
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 == 0x1ffff) goto continue_b45;
                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                    if (v19 == NULL) goto continue_b45;
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_b45;
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) != v21) goto continue_b45;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) goto continue_b45;
                    *(ptr_u *)local_d0 = v10;
                    v23 = local_108;
                    v24 = v22 + (uint32_t)v18 * v19->f0x8_32;
                    for (;;) {
                        local_f8 = *(uint128_t *)((void *)v24 + 112);
                        sub_144dc3790(&local_f8, &local_e8);
                        v25 = v_fsub32x4(local_e8, v23);
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 8.122499f) goto L_b34;
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v24->f0x20_64 + 612)) != 0) {
                            if ((uint8_t)sub_14139bd40(v24->f0x9c_32) != 0) {
                                v28 = *(uint128_t *)((void *)v24 + 80);
                                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                v32 = rsqrtps(v31);
                                v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v28, v16), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) >= 0.0f)) {
                                    v35 = v_shuffle32x4(v_fmul32x4(v25, v16), 0, 0, 1, 2, 7);
                                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                    if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) {
                                        a1->f0x6b9_8 = a1->f0x6b9_8 | 0x80;
                                        goto L_b34;
                                    }
                                }
                            }
                        }
                        v10 = v10 + 4;
                        for (;;) {
                            if (v10 == v11) goto L_b34;
                            v37 = *(uint32_u *)v10;
                            v38 = (uint64_t)v37 & 0x1ffff;
                            if (v38 != 0x1ffff) {
                                v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                                if (v39 != NULL) {
                                    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                                    if (((v40 >> 17) & 0x3ff) == v37 >> 22) {
                                        v41 = v39->f0x30_32;
                                        if ((v40 & v41) != v41) {
                                            v42 = 0;
                                            goto continue_b28;
                                        }
                                        v42 = v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64;
                                        goto continue_b28;
                                    }
                                }
                            }
                            v42 = 0;
                        continue_b28:
                            if (v42 != 0) {
                                if ((uint32_t)v38 == 0x1ffff) goto L_b34;
                                v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                                if (v43 == NULL) goto L_b34;
                                v44 = *(uint32_u *)(v43->f0x28_64 + (v38 << 2));
                                if (((v44 >> 17) & 0x3ff) != v37 >> 22) goto L_b34;
                                v45 = v43->f0x30_32;
                                if ((v44 & v45) != v45) goto L_b34;
                                break;
                            }
                            v10 = v10 + 4;
                        }
                        v46 = (void *)v43->f0x0_64;
                        if (v46 == NULL) goto L_b34;
                        v24 = v46 + v43->f0x8_32 * (uint32_t)v38;
                    }
                continue_b45:
                    v10 = v10 + 4;
                } while (v10 != v11);
            }
        L_b34:
            v7 = v1->f0x9c_32;
        }
    }
    v47 = sub_1404c2d80(v7, 66);
    if ((uint32_t)v47 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v47) < 0x7531) {
            v48 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1792), local_108);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                a1->f0x6ba_8 = a1->f0x6ba_8 | 1;
            }
        }
    }
    v51 = (struct s_14139b800_40 *)sub_145238d70(v1->f0x9c_32);
    if (v51 != NULL && v51->f0x58_32 != -1 && v51->f0x5c_32 != 0xffff && (v51->f0x77_8 & 0x10) != 0) {
        a1->f0x6ba_8 = a1->f0x6ba_8 | 2;
    }
    return;
}

int32_t sub_14139bd30(void)
{
    if ((*(uint8_t *)&g_14a94add0 & 1) != 0) {
        return sub_140cae690();
    }
    return 0;
}

int8_t sub_14139bd40(uint32_t a1)
{
    struct s_14139bd40_32 *v1;
    struct s_14139bd40_33 *v2;

    v1 = (struct s_14139bd40_32 *)sub_144ef6110(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            v2 = (struct s_14139bd40_33 *)sub_144ef6100(v1);
            return (v2->f0x8_8 & 0x40) >> 6;
        }
    }
    return 0;
}
