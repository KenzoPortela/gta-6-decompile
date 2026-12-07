#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451028f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/animation/animation_141f67f30.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"
#include "americas/src/sub_story/game/animation/animation_142224c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"

void *sub_1451028f0(void *a1, struct s_1451028f0_1 *a2, struct s_1451028f0_2 *a3, uint64_t a4)
{
    void *r13;
    void *v1, *v9, *v11, *v23, *v27, *v30, *v33, *v34, *v37, *v40, *v44, *v45;
    uint64_t v2, v5, v10, v14, v15, v16, v17, v22, v26, v29, v32, v39, v41, v46, v47, v48, v49;
    uint32_t v3, v7, v8, v18, v21, v25, v28, v31, v36, v38, v43;
    struct s_1451028f0_32 *v4;
    struct s_1451028f0_33 *v6, *v13, *v19, *v42;
    struct class_14671a240 *v12;
    struct s_1451028f0_34 *v20;
    uint8_t v24;
    struct s_1451028f0_36 *v35;
    uint8_t local_1ac[4];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_184;
    uint8_t local_180[16];
    uint8_t local_170[128];
    uint8_t local_f0[16];
    uint8_t local_e0[128];
    uint8_t local_60[32];

    if (a2 == NULL) {
        r13 = NULL;
        return r13;
    }
    v1 = (void *)a2->f0x38_64;
    *(uint64_u *)local_1a0 = a4;
    local_1a8 = (uint64_t)a1;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        *(uint32_u *)local_1ac = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 == 1);
    } else {
        *(uint32_u *)local_1ac = 0;
    }
    *(ptr_u *)&local_180[8] = local_170;
    *(uint64_u *)local_180 = 16;
    local_190 = (uint64_t)local_170;
    *(ptr_u *)&local_f0[8] = local_e0;
    *(uint64_u *)local_f0 = 16;
    local_198 = (uint64_t)local_e0;
    v3 = a2->f0xc_32;
    if (v3 != 0) {
        v4 = (struct s_1451028f0_32 *)a2->f0x10_64;
        v5 = ((uint64_t)v3 << 6) + (uint64_t)v4;
        do {
            v6 = (struct s_1451028f0_33 *)a3->f0x0_64;
            if (v6 != NULL) {
                v6->f0x8_32 = v4->f0x0_32;
                *(uint32_u *)(a3->f0x0_64 + 12) = v4->f0x1c_32;
            }
            r13 = (void *)v4->f0x10_64;
            v7 = v4->f0xc_32;
            if (v7 == 0) {
                v8 = 0;
                v9 = r13;
                v10 = v7;
            } else {
                v10 = (uint64_t)v7 << 3;
                v11 = r13 + v10;
                for (;;) {
                    v12 = *(ptr_u *)r13;
                    if (v12 == NULL) goto continue_b14;
                    v13 = (struct s_1451028f0_33 *)a3->f0x0_64;
                    v14 = a3->f0x20_64;
                    if (v14 != (uint64_t)sub_14014ba90) {
                        v15 = ((fn_t)v14)((void *)a3 + 8, v12, v13);
                    } else {
                        v16 = a3->f0x8_64;
                        if (v16 != (uint64_t)sub_145102dd0) {
                            v15 = ((fn_t)v16)(v12, v13);
                        } else {
                            v15 = sub_145102dd0(v12, v13);
                        }
                    }
                    if ((uint8_t)v15 == 0) break;
                continue_b14:
                    v17 = v10 - 8;
                    if (v10 == 8) {
                        r13 = v11;
                        v10 = v17;
                        break;
                    }
                    r13 = r13 + 8;
                    v10 = v17;
                }
                v8 = v4->f0xc_32;
                v9 = r13;
                r13 = (void *)v4->f0x10_64;
            }
            if ((uint64_t)v9 != (uint64_t)r13 + ((uint64_t)v8 << 3) && (((uint64_t)v9 - (uint64_t)r13) & 0x7fffffff8) != 0x7fffffff8) goto continue_b19;
            v18 = v4->f0x4_32;
            if (*(uint32_u *)local_1a0 == 0) {
                v19 = (struct s_1451028f0_33 *)a3->f0x0_64;
                if (v19 != NULL) {
                    v19->f0x10_64 = (uint64_t)v4;
                }
            }
            if (v18 == 0) goto continue_b19;
            v20 = *(ptr_u *)local_1a8;
            v21 = v20->f0x14_32;
            if (v21 == 0) goto continue_b19;
            r13 = (void *)v20->f0x18_64;
            v22 = (uint64_t)v21 << 6;
            while (*(uint32_u *)r13 != v18) {
                r13 = r13 + 64;
                if (v22 == 64) goto continue_b19;
                v22 = v22 - 64;
            }
            v23 = *(ptr_u *)(r13 + 56);
            if (v23 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v23, 3))(v23, v20)   == 1) {
                    r13 = (void *)sub_1451028f0(local_1a8, r13, a3, (uint32_t)(*(uint64_u *)local_1a0 + 1));
                    if ((((uint8_t)*(uint32_u *)local_1ac ^ 1) | (r13 == NULL)) != 0) {
                        if (r13 != NULL) {
                            v24 = 1;
                            goto L_b22;
                        }
                        goto continue_b19;
                    }
                    v25 = *(uint32_u *)&local_180[4];
                    if (v25 != *(uint32_u *)local_180) {
                        v26 = v25;
                    } else {
                        sub_142224bb0(local_180, (v25 > 1 ? v25 >> 1 : 1) + v25);
                        v26 = *(uint32_u *)&local_180[4];
                    }
                    v27 = *(ptr_u *)&local_180[8];
                    *(uint32_u *)&local_180[4] = v26 + 1;
                    *(ptr_u *)(v27 + ((uint64_t)(uint32_t)v26 << 3)) = r13;
                    goto L_b67;
                }
            }
            v24 = 1;
            if (*(uint8_t *)local_1ac == 0) {
                r13 = (void *)v4;
                goto L_b22;
            }
            v28 = *(uint32_u *)&local_180[4];
            if (v28 != *(uint32_u *)local_180) {
                v29 = v28;
            } else {
                sub_142224bb0(local_180, (v28 > 1 ? v28 >> 1 : 1) + v28);
                v29 = *(uint32_u *)&local_180[4];
                r13 = (void *)local_180;
            }
            v30 = *(ptr_u *)&local_180[8];
            *(uint32_u *)&local_180[4] = v29 + 1;
            *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v29 << 3)) = v4;
        L_b67:
            v31 = *(uint32_u *)&local_f0[4];
            if (v31 != *(uint32_u *)local_f0) {
                v32 = v31;
            } else {
                sub_142224bb0(local_f0, (v31 > 1 ? v31 >> 1 : 1) + v31);
                v32 = *(uint32_u *)&local_f0[4];
                r13 = (void *)local_f0;
            }
            v33 = *(ptr_u *)&local_f0[8];
            *(uint32_u *)&local_f0[4] = v32 + 1;
            *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = v4;
        continue_b19:
            v4 = (void *)v4 + 64;
        } while ((uint64_t)v4 != v5);
    }
    if (*(uint8_t *)local_1ac != 0) {
        v34 = (void *)a2->f0x38_64;
        VCALL(v34, 4)(v34, &local_184);
        v35 = (struct s_1451028f0_36 *)local_1a8;
        v36 = local_184;
        v37 = (void *)v35->f0x100_64;
        v38 = (uint32_t)sub_142224c20(v35->f0xf0_32, v37, v36);
        if (v38 == -1) {
            v24 = 0;
        } else {
            v39 = (uint64_t)v37 + (uint64_t)(v38 >> 4) * 656 + (uint64_t)(v38 & 0xf) * 40;
            v40 = (void *)(v39 + 24);
            if ((*(uint64_u *)(v39 + 40) | *(uint64_u *)v40) == 0) {
                v24 = 0;
            } else {
                *(uint128_u *)&local_60[16] = 0;
                *(ptr_u *)local_60 = local_180;
                *(ptr_u *)&local_60[8] = a2;
                v41 = ((fn_t)*(uint64_u *)(v39 + 48))(v40, local_60, v36);
                v24 = v41;
                if ((uint8_t)v41 != 0) {
                    r13 = *(ptr_u *)&local_60[24];
                    if (*(uint32_u *)local_1a0 == 0) {
                        v42 = (struct s_1451028f0_33 *)a3->f0x0_64;
                        if (((r13 != NULL) & (v42 != NULL)) == 1) {
                            v43 = *(uint32_u *)&local_180[4];
                            if (v43 != 0) {
                                v44 = *(ptr_u *)&local_180[8];
                                v45 = v44;
                                v46 = (uint64_t)v43 << 3;
                                while (*(uint64_u *)v45 != (uint64_t)r13) {
                                    if (v46 == 8) goto L_b22;
                                    v45 = v45 + 8;
                                    v46 = v46 - 8;
                                }
                                v47 = (uint64_t)v45 - (uint64_t)v44;
                                if ((uint32_t)(~v47 >> 3) != 0) {
                                    v42->f0x10_64 = *(uint64_u *)(*(uint64_u *)&local_f0[8] + (v47 & 0x7fffffff8));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v24 = 0;
    }
L_b22:
    *(uint32_u *)&local_f0[4] = 0;
    v48 = *(uint64_u *)&local_f0[8];
    if (local_198 != v48 && v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_180[4] = 0;
    v49 = *(uint64_u *)&local_180[8];
    if (local_190 != v49 && v49 != 0) {
        sub_144d9c130(v49);
    }
    if (v24 != 0) {
        return r13;
    }
    r13 = NULL;
    return r13;
}
