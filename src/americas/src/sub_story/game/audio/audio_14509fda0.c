#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14509fda0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_145310da0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"

void sub_14509fda0(struct s_14509fda0_0 *a1)
{
    struct s_14509fda0_32 *v1;
    uint32_t v2, v6, v8, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v27, v32, v34, v35,
        v36, v42, v44, v46, v47, v49, v50, v53, v55, v56, v57, v59, v61, v70;
    struct s_14509fda0_33 *v3;
    uint64_t v4, v5, v37, v60, v62, v65, v67, v72, v73;
    struct s_14509fda0_37 *v7;
    struct s_14509fda0_39 *v9;
    void *v15, *v19, *v28, *v33, *v45, *v51, *v54, *v71;
    uint128_t v16, v20, v39, v40, v48, v52;
    struct s_14509fda0_40 *v26;
    struct s_14509fda0_41 *v29;
    struct s_14509fda0_42 *v30, *v68;
    float v31, v41;
    struct s_14509fda0_43 *v38;
    struct s_1401e2960_0 *v43;
    bool v58, v63, v64;
    struct s_14509fda0_46 *v66;
    struct s_14509fda0_35 *v69;
    struct s_14509fda0_36 *v74;
    uint8_t local_148[16];
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[32];

    sub_1401e1ed0(a1);
    if ((a1->f0x223_8 & 0x10) == 0) {
        sub_1401e1f40(a1->f0x8_64, 0);
    }
    v1 = (struct s_14509fda0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14509fda0_33 *)sub_144e25990(v2);
    if ((uint8_t)sub_1453d0230(v2) == 0) {
        v4 = 0x1000002600000;
    } else {
        v4 = (*(uint8_t *)(sub_144eb34d0(v2) + 16) & 2) != 0 ? (uint64_t)0x1000002610000 : 0x1000002600000;
    }
    v5 = sub_144e2a3b0(v2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 125))(v1, (uint32_t)v5)   == 0 || (v3->f0x10_8 & 1) == 0) {
        v6 = v1->f0x9c_32;
        v7 = (struct s_14509fda0_37 *)sub_144fe37f0(v6);
        v8 = v7->f0x30_32;
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v10 = v8 - 1;
            v11 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (void *)v7->f0x38_64;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & v10;
                v19 = v15 + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_14509ffad;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            v9 = NULL;
                            goto break_b24;
                        }
                        v9 = *(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                        goto break_b24;
                    continue_14509ffad:
                        v25 = (v22 - 1) & v22;
                        v22 = v25;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v9 = NULL;
                    break;
                }
                v17 = v18 + 1;
            }
        }
    break_b24:
        v26 = (struct s_14509fda0_40 *)sub_144e525d0(v6);
        if (v26 == NULL) {
            return;
        }
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        v27 = v26->f0x1c_32;
        if (v27 == 0) {
            return;
        }
        v28 = (void *)v26->f0x20_64;
        *(ptr_u *)&local_118[24] = v1;
        *(ptr_u *)&local_118[16] = v7;
        *(ptr_u *)&local_118[32] = v28 + ((uint64_t)v27 << 3);
        for (;;) {
            v29 = *(ptr_u *)v28;
            if (v29 != NULL) {
                v30 = (struct s_14509fda0_42 *)v29->f0x0_64;
                if (v30 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 22))(v30)   == 0) {
                        sub_145310da0(v29, v29->f0x30_64);
                    } else {
                        *(uint64_u *)&local_118[56] = v29->f0x0_64;
                        *(uint64_u *)&local_148[8] = sub_1401e2320(v1, v29);
                        local_130 = 0;
                        local_138 = 0;
                        *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
                        local_128 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        if (v9 == NULL) {
                            v31 = 3.4028235e38f;
                            *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                            *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                        } else if (*(uint64_u *)&local_148[8] == 0) {
                            v31 = 3.4028235e38f;
                            *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                            *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                        } else {
                            v32 = v9->f0x18_32;
                            v33 = (void *)v9->f0x20_64;
                            v34 = v32 << 4;
                            if (v34 == 0) {
                                v35 = 0;
                            } else {
                                v35 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 1808 + (v35 & 0xf)))) break;
                                    v36 = v35 + 1;
                                    if (v34 == v36) {
                                        v35 = v34;
                                        break;
                                    }
                                    v35 = v36;
                                }
                            }
                            v37 = (uint64_t)(v35 >> 4) * 1808 + (v35 & 0xf) * 112;
                            if (v37 == (uint64_t)(v32 & 0xfffffff) * 1808) {
                                v31 = 3.4028235e38f;
                                *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                                *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                            } else {
                                *(ptr_u *)&local_118[40] = v29;
                                *(ptr_u *)&local_118[48] = v28;
                                v38 = v33 + (v37 + 16);
                                v39 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                v40 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                v41 = 3.4028235e38f;
                                v31 = 3.4028235e38f;
                                do {
                                    v42 = v38->f0x30_32;
                                    if (v42 == 0) {
                                        v43 = NULL;
                                    } else {
                                        v44 = v9->f0x8_32;
                                        v45 = (void *)v9->f0x10_64;
                                        if (v44 == 0) {
                                            v46 = 0xffffffff;
                                        } else {
                                            v47 = v44 - 1;
                                            v48 = (uint8_t)v42 & 0x7f;
                                            v49 = v42 >> 7;
                                            for (;;) {
                                                v50 = v49 & v47;
                                                v51 = v45 + (uint64_t)v50 * 976;
                                                v52 = *(uint128_t *)v51;
                                                v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v53 != 0) {
                                                    v54 = v51 + 16;
                                                    v55 = (uint16_t)v53;
                                                    do {
                                                        v56 = ctz32(v55);
                                                        if (*(uint32_u *)(v54 + (uint64_t)v56 * 60) == v42) {
                                                            v46 = v56 | (v50 << 4);
                                                            goto break_b45;
                                                        }
                                                        v57 = (v55 - 1) & v55;
                                                        v55 = v57;
                                                    } while (v55 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                                                    v46 = 0xffffffff;
                                                    break;
                                                }
                                                v49 = v50 + 1;
                                            }
                                        }
                                    break_b45:
                                        v58 = v46 == -1;
                                        v43 = (struct s_1401e2960_0 *)(v58 ? 0 : (v58 ? 0 : (uint64_t)(v46 & 0xf) * 60 + ((uint64_t)v45 + (uint64_t)(v46 >> 4) * 976) + 16) + 4);
                                    }
                                    if (v38->f0x28_16 != 0) {
                                        v59 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_148[8] + 16) + 12);
                                        v60 = 0;
                                        do {
                                            sub_140019da0(v59, local_148);
                                            if (*(uint32_u *)local_148 != *(uint32_u *)(v38->f0x20_64 + (v60 << 2))) goto continue_b49;
                                            if (v43 != NULL) {
                                                *(uint64_u *)local_148 = 0;
                                                sub_1401e2960(v43, &local_130, &local_138, local_148);
                                            }
                                            v39 = v_fmin_x86_32x4(v39, *(uint128_u *)((void *)v38 + 64));
                                            *(uint128_t *)local_118 = v39;
                                            v40 = v_fmin_x86_32x4(v40, *(uint128_u *)((void *)v38 + 80));
                                            local_128 = v40;
                                            v41 = as_f32((uint32_t)v39);
                                            v31 = as_f32((uint32_t)v40);
                                        continue_b49:
                                            v60 = v60 + 1;
                                        } while (v60 < v38->f0x28_16);
                                    }
                                    if (v35 == v34) {
                                        v61 = v34;
                                        goto continue_b55;
                                    }
                                    v61 = v35 + 1;
                                    for (;;) {
                                        if (v61 >= v34) {
                                            if (v61 == v34) {
                                                v61 = v34;
                                                break;
                                            }
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v61 >> 4) * 1808 + (v61 & 0xf)))) break;
                                        v61 = v61 + 1;
                                    }
                                continue_b55:
                                    v62 = (uint64_t)(v61 & 0xf) * 112 + ((uint64_t)(v61 >> 4) * 1808 + (uint64_t)v33);
                                    v38 = (struct s_14509fda0_43 *)(v62 + 16);
                                    v35 = v61;
                                } while (v62 != (uint64_t)(v9->f0x18_32 & 0xfffffff) * 1808 + v9->f0x20_64);
                                v1 = *(ptr_u *)&local_118[24];
                                v7 = *(ptr_u *)&local_118[16];
                                v28 = *(ptr_u *)&local_118[48];
                                v29 = *(ptr_u *)&local_118[40];
                                v63 = f32_unordered(v41, 3.4028235e38f);
                                if (!f32_lessgreater(v41, 3.4028235e38f) && !v63) {
                                    *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                                    *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                                }
                            }
                        }
                        v64 = f32_unordered(v31, 3.4028235e38f);
                        if (!f32_lessgreater(v31, 3.4028235e38f) && !v64) {
                            local_128 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                        }
                        v65 = local_130;
                        v66 = *(ptr_u *)&local_118[56];
                        if (v65 != 0) {
                            *(uint64_u *)(v29->f0x0_64 + 248) = v65;
                            v67 = local_138;
                        } else if ((uint8_t)sub_1401e2cc0(v29, v66, v1, v7, local_d8, local_118, &local_128) == 0) {
                            *(uint64_u *)(v29->f0x0_64 + 248) = 128;
                            v67 = 0x1002003f33e40;
                        } else {
                            v67 = *(uint64_u *)(*(uint64_u *)(v66->f0x1a8_64 + 16) + 48);
                        }
                        sub_145310da0(v29, v67);
                        v68 = (struct s_14509fda0_42 *)v29->f0x0_64;
                        if ((*(uint64_u *)(v68->f0x8_64 + 40) & 0x10000000000) != 0) {
                            v68->f0xf8_64 = v68->f0xf8_64 | 0x10000000000;
                            if ((v68->f0x19_8 & 0x10) == 0) {
                                v68->f0x100_64 = v29->f0x28_64 | 0x3e00000;
                            }
                        }
                    }
                }
            }
            v28 = v28 + 8;
            if ((uint64_t)v28 == *(uint64_u *)&local_118[32]) break;
        }
    } else {
        v69 = (struct s_14509fda0_35 *)sub_144e525d0(v1->f0x9c_32);
        if (v69 == NULL) {
            return;
        }
        v70 = v69->f0x1c_32;
        if (v70 == 0) {
            return;
        }
        v71 = (void *)v69->f0x20_64;
        v72 = (uint64_t)v70 << 3;
        v73 = 0;
        do {
            v74 = *(ptr_u *)(v71 + v73);
            if (v74 != NULL && v74->f0x0_64 != 0) {
                sub_145310da0(v74, v74->f0x28_64 & v4);
            }
            v73 = v73 + 8;
        } while (v72 != v73);
    }
    return;
}
