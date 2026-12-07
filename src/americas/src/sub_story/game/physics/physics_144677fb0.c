#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144677fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t sub_144677fb0(struct class_14665a9a0 *a1)
{
    uint32_t v1, v4, v5, v10, v23, v26, v27, v45, v48, v49, v51, v54, v55;
    uint64_t v2, v7, v24, v46, v50, v52;
    struct s_144677fb0_32 *v3;
    void *v6, *v19, *v20, *v22, *v28, *v56;
    uint128_t v8, v29, v30, v31, v32, v33, v34, v36, v37, v40, v41, v42, v43, v44;
    struct s_144677fb0_33 *v9;
    struct s_145454950_0 *v11;
    struct s_144677fb0_34 *v12;
    float v13, v21, v38;
    struct s_144677fb0_35 *v14;
    struct s_144677fb0_36 *v15;
    struct s_144677fb0_37 *v16;
    struct s_144677fb0_38 *v17;
    uint16_t v18;
    struct s_144677fb0_39 *v25;
    struct s_144677fb0_40 *v35;
    uint8_t v39;
    struct s_144677fb0_41 *v47;
    struct s_144677fb0_42 *v53;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;

    if ((a1->f0x12b_8 & 2) == 0 || a1->f0x158_32 - 6 <= 0xfffffffc) {
        return 0;
    }
    v1 = a1->f0x598_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_144fa06a0((void *)a1 + 1392, &local_b8);
    v8 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        return 0;
    }
    v9 = (struct s_144677fb0_33 *)a1->f0x10_64;
    v10 = v9->f0x9c_32;
    v11 = (struct s_145454950_0 *)sub_144f20050(v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_144677fb0_34 *)sub_1450e1520(v10);
    if (v12 == NULL) {
        v13 = 1.0f;
    } else {
        v14 = (struct s_144677fb0_35 *)v12->f0x88_64;
        if (v14 == NULL) {
            v13 = 1.0f;
        } else {
            v15 = (struct s_144677fb0_36 *)v14->f0x20_64;
            if (v15 == NULL) {
                v13 = 1.0f;
            } else {
                v16 = (struct s_144677fb0_37 *)v15->f0x28_64;
                if (v16 == NULL) {
                    v13 = 1.0f;
                } else {
                    v17 = (struct s_144677fb0_38 *)v16->f0x10_64;
                    v18 = v17->f0x348_32;
                    if (((uint8_t)v18 & 0x10) != 0 || (v17->f0x34c_8 & 0x20) != 0) {
                        v13 = *(float_u *)(g_146162580 + ((uint64_t)!((v18 >> 10) & 1) << 2));
                    } else {
                        v13 = 1.0f;
                    }
                }
            }
        }
    }
    sub_145454950(v11, local_e0);
    local_c8 = *(uint128_t *)((void *)v9 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v19 = *(ptr_u *)&local_e0[8];
    v20 = *(ptr_u *)&local_e0[16];
    if (v19 == v20) {
        return 0;
    }
    v21 = v13 * v13;
    v22 = v6 + v7;
    do {
        v23 = *(uint32_u *)v19;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) goto continue_14467821e;
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
        if (v25 == NULL) goto continue_14467821e;
        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
        if (((v26 >> 17) & 0x3ff) != v23 >> 22 || (v27 = v25->f0x30_32, (v26 & v27) != v27)) goto continue_14467821e;
        v28 = (void *)v25->f0x0_64;
        if (v28 == NULL) goto continue_14467821e;
        v29 = local_f8;
        *(ptr_u *)local_e0 = v19;
        v30 = v_fsub32x4(v8, v29);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(rsqrtps(v33), v30);
        v35 = v28 + (uint32_t)v24 * v25->f0x8_32;
        do {
            if ((void *)v35 != v9) {
                sub_145225c60(sub_144fa1020(v35->f0x9c_32), &local_108, 0);
                v36 = v_fsub32x4(local_108, v29);
                v37 = v_fmul32x4(v36, v36);
                v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                v39 = !(v38 > v21);
                if (v38 > v21 || v35 == v22) {
                    return v39;
                }
                local_128 = *(uint128_t *)((void *)v35 + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_128, &local_118, 0);
                v40 = v_fsub32x4(local_118, v29);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fmul32x4(v34, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(rsqrtps(v43), v40));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) >= 0.9f) {
                    return 1;
                }
            }
            v19 = v19 + 4;
            for (;;) {
                if (v19 == v20) {
                    return 0;
                }
                v45 = *(uint32_u *)v19;
                v46 = (uint64_t)v45 & 0x1ffff;
                if (v46 != 0x1ffff) {
                    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                    if (v47 != NULL) {
                        v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                        if (((v48 >> 17) & 0x3ff) == v45 >> 22) {
                            v49 = v47->f0x30_32;
                            if ((v48 & v49) != v49) {
                                v50 = 0;
                                goto continue_b40;
                            }
                            v50 = (uint32_t)v46 * v47->f0x8_32 + v47->f0x0_64;
                            goto continue_b40;
                        }
                    }
                }
                v50 = 0;
            continue_b40:
                if (v50 == 0) {
                    v19 = v19 + 4;
                } else {
                    break;
                }
            }
            *(ptr_u *)local_e0 = v19;
            v51 = *(uint32_u *)v19;
            v52 = (uint64_t)v51 & 0x1ffff;
            if (v52 == 0x1ffff) {
                return 0;
            }
            v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
            if (v53 == NULL) {
                return 0;
            }
            v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
            if (((v54 >> 17) & 0x3ff) != v51 >> 22) {
                return 0;
            }
            v55 = v53->f0x30_32;
            if ((v54 & v55) != v55) {
                return 0;
            }
            v56 = (void *)v53->f0x0_64;
            v35 = v56 + (uint32_t)v52 * v53->f0x8_32;
        } while (v56 != NULL);
        return 0;
    continue_14467821e:
        v19 = v19 + 4;
    } while (v19 != v20);
    return 0;
}
