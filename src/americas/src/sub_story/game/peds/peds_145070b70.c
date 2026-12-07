#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145070b70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1401acc30.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/peds/peds_1401acee0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/peds/peds_145071070.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"

int8_t sub_145070b70(struct s_145070b70_0 *a1, float a2, struct s_145070b70_2 *a3, float a4)
{
    struct s_145070b70_32 *v1, *v12, *v17;
    uint32_t v2, v4, v5, v11, v14, v16, v19, v20, v21, v23, v25, v27, v28, v31, v33, v34, v35, v39, v41,
        v45, v47, v49, v50, v54, v56, v58, v59, v60, v65, v66;
    struct s_145070b70_33 *v3, *v15, *v18, *v64;
    bool v6;
    float v7, v9;
    uint64_t v8, v10, v13, v36, v40, v43, v44, v48, v62, v63;
    struct s_145070b70_34 *v22;
    void *v24, *v29, *v32, *v37, *v38, *v52;
    uint128_t v26, v30, v61;
    uint16_t v42;
    struct s_1455411a0_1 *v46;
    struct s_145070b70_35 *v51, *v53;
    struct s_145070b70_36 *v55, *v57;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = (struct s_145070b70_32 *)a3->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v3 = (struct s_145070b70_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
    }
    sub_1401acbb0(a3);
    a3->f0x20_32 = *(uint32_u *)((void *)a1 + ((uint64_t)(a2 != 0.0f) << 3) + 120);
    a3->f0x8_f32 = a2;
    v5 = a1->f0x50_32;
    if (((uint8_t)v5 & 1) == 0) {
        a3->f0xc_f32 = a4;
        a1->f0x84_32 = 0;
    } else {
        v6 = f32_unordered(a2, 0.0f);
        if (f32_lessgreater(a2, 0.0f) || v6) {
            if (!(a2 > 0.0f)) {
                a3->f0xc_f32 = a4;
                goto L_b8;
            }
        } else if (((uint8_t)v5 & 2) == 0) {
            a3->f0xc_f32 = a4;
            goto L_b8;
        }
        v7 = a1->f0x58_f32;
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (a1->f0x5c_f32 - v7) * 3.051851e-5f;
        v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        a3->f0xc_f32 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), v9, v7);
    }
L_b8:
    v11 = a1->f0x44_32;
    local_6c = v11;
    v12 = (struct s_145070b70_32 *)a1->f0x48_64;
    if (v12 != NULL) {
        if (a3->f0x18_64 == (uint64_t)v12) {
            v13 = v11;
        } else {
            v14 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v15 = (struct s_145070b70_33 *)v12->f0x18_64;
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            }
            v17 = (struct s_145070b70_32 *)a3->f0x18_64;
            if (v17 != NULL) {
                v18 = (struct s_145070b70_33 *)v17->f0x18_64;
                v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v17, 0)(v17, 1, __noarg, (void *)a3 + 24);
                }
                if (v18 == NULL) {
                    a3->f0x18_64 = (uint64_t)v12;
                    v13 = v11;
                } else {
                    v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                    if (v20 != 1) {
                        a3->f0x18_64 = (uint64_t)v12;
                        v13 = v11;
                    } else {
                        VCALL(v18, 0)(v18, 1, __noarg, (void *)a3 + 24);
                        a3->f0x18_64 = (uint64_t)v12;
                        v13 = v11;
                    }
                }
            } else {
                a3->f0x18_64 = (uint64_t)v12;
                v13 = v11;
            }
        }
    } else {
        v21 = a1->f0x40_32;
        if (v21 == 0) {
            v13 = v11;
        } else {
            v22 = *(ptr_u *)&g_14ab73ae8;
            v23 = v22->f0x20_32;
            if (v23 == 0) {
                v13 = v11;
            } else {
                v24 = (void *)v22->f0x28_64;
                local_78 = (uint64_t)&a3->f0x18_64;
                v25 = v23 - 1;
                v26 = (uint8_t)v21 & 0x7f;
                v27 = v21 >> 7;
                for (;;) {
                    v28 = v27 & v25;
                    v29 = v24 + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v32 + (v34 << 4)) != v21) goto continue_145070c9f;
                            v35 = (v28 << 4) | v34;
                            v36 = v35 != -1 ? ((v34 & 0xf) << 4) + ((uint64_t)v24 + (uint64_t)(v35 >> 4) * 272) + 16 : 0;
                            if (v35 == -1) {
                                v13 = v11;
                                goto break_b17;
                            }
                            v37 = (void *)(v36 + 4);
                            if (((v11 == 0) | (uint8_t)((v5 & 4) >> 2)) != 1) {
                                if (((uint8_t)v5 & 8) != 0) {
                                    v38 = (void *)v22->f0x98_64;
                                    v39 = (uint32_t)sub_141301640(v22->f0x90_32, v38, v11);
                                    v40 = v39 != -1 ? (uint64_t)(v39 >> 4) * 400 + (uint64_t)v38 + (uint64_t)(v39 & 0xf) * 24 + 16 : 0;
                                    if (v39 == -1) {
                                        v41 = v11;
                                        v13 = v41;
                                        goto break_b17;
                                    }
                                    v42 = *(uint16_u *)(v40 + 16);
                                    if (v42 == 0) {
                                        v13 = v11;
                                        goto break_b17;
                                    }
                                    v43 = *(uint64_u *)&g_146df5b88;
                                    v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v44;
                                    v45 = *(uint32_u *)(*(uint64_u *)(v40 + 8) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v42 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v44 & 0x7fff)) << 2));
                                    local_6c = v45;
                                    v46 = (struct s_1455411a0_1 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(v37, &local_6c, (uint8_t)v44);
                                    sub_1455411a0(local_78, v46);
                                    v47 = v45;
                                    v13 = v47;
                                    goto break_b17;
                                }
                                v48 = (uint64_t)&a1->f0x44_32;
                                v49 = v11;
                            } else {
                                sub_1401acee0(a1, v37, &local_6c, v1);
                                v50 = local_6c;
                                if (v50 == 0) {
                                    v13 = 0;
                                    goto break_b17;
                                }
                                v48 = (uint64_t)&local_6c;
                                v49 = v50;
                            }
                            v51 = (struct s_145070b70_35 *)sub_1403854c0(v37, v48);
                            v52 = (void *)local_78;
                            v53 = *(ptr_u *)v52;
                            if (v53 == v51) {
                                v13 = v49;
                                goto break_b17;
                            }
                            if (v51 != NULL) {
                                v54 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
                                v55 = (struct s_145070b70_36 *)v51->f0x18_64;
                                if (v55 != NULL) {
                                    v56 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                                }
                                v53 = *(ptr_u *)v52;
                            }
                            if (v53 != NULL) {
                                v57 = (struct s_145070b70_36 *)v53->f0x18_64;
                                v58 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                                if (v58 == 1) {
                                    VCALL(v53, 0)(v53, 1);
                                    v52 = (void *)local_78;
                                }
                                if (v57 != NULL) {
                                    v59 = atomic_add32((uint64_t)&v57->f0x10_32, 0xffffffff);
                                    if (v59 == 1) {
                                        VCALL(v57, 0)(v57, 1);
                                        v52 = (void *)local_78;
                                    }
                                }
                            }
                            *(ptr_u *)v52 = v51;
                            v13 = v49;
                            goto break_b17;
                        continue_145070c9f:
                            v60 = (v33 - 1) & v33;
                            v33 = v60;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        v13 = v11;
                        break;
                    }
                    v27 = v28 + 1;
                }
            }
        }
    }
break_b17:
    sub_1401accf0(a1, v13, (void *)a3 + 16, (void *)a3 + 20);
    v61 = sub_145071070(a1, a3);
    if (as_f32((uint32_t)v61) >= a1->f0x88_f32) {
        v62 = 124;
    } else if ((a1->f0x50_8 & 1) == 0) {
        a3->f0x28_32 = a1->f0x80_32;
        v62 = 132;
    } else {
        v62 = 132;
    }
    a3->f0x24_32 = *(uint32_u *)((void *)a1 + v62);
    sub_1401acc30(a3, a1->f0x60_32, a1->f0x64_32);
    v63 = a3->f0x18_64;
    if (v1 == NULL) {
        return v63 != 0;
    }
    v64 = (struct s_145070b70_33 *)v1->f0x18_64;
    v65 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v65 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v64 != NULL) {
        v66 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
        if (v66 == 1) {
            VCALL(v64, 0)(v64, 1);
        }
    }
    return v63 != 0;
}
