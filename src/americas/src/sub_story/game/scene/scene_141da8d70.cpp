#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da8d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1432eb980.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/scene/scene_1451405f0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/peds/peds_145b94e40.h"

float sub_141da8d70(struct s_141da8d70_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v29, v38;
    struct s_141da8d70_32 *v2;
    uint64_t v4, v7, v8, v16, v19, v30;
    struct s_141da8d70_33 *v6;
    uint128_t v9, v10, v11, v39, v44, v45, v46, v48, v49, v50, v52, v53, v54, v57, v60;
    void *v12, *v14, *v25, *v32;
    struct s_141da8d70_39 *v13;
    float v15, v17, v18, v20, v22, v24, v35, v40, v41, v42, v43, v47, v51, v55, v56, v58, v61;
    struct s_141da8d70_34 *v21, *v23;
    uint8_t v26;
    struct s_141da8d70_35 *v27;
    struct s_141da8d70_36 *v28;
    struct s_141da8d70_37 *v31;
    struct s_1400746e0_0 *v33;
    struct s_141da8d70_38 *v34;
    int32_t v36, v37;
    struct s_144e68240_0 *v59;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[40];

    v1 = a1->f0x9c_32;
    local_f0 = (uint64_t)a1;
    local_f9 = a2;
    v2 = (struct s_141da8d70_32 *)sub_145049640(v1);
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else if ((v2->f0x2b1_8 & 2) == 0) {
        v3 = v2->f0x2a0_32;
    } else {
        v4 = ((uint64_t)(sub_144db7a10(v1)));
        v5 = v2->f0x14c_32;
        if (v5 != 0) {
            v6 = (struct s_141da8d70_33 *)v2->f0x150_64;
            v7 = (uint64_t)v5 << 5;
            local_f8 = (uint64_t)v2;
            local_e8 = v4;
            if (v4 == 0) {
                v8 = 0;
                v9 = 0;
                v10 = 0;
                v11 = 0;
                do {
                    if (local_f9 == 0) {
                        v12 = ((char *)((void *)v6)) + v8;
                        v13 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                        if (v13 == NULL) {
                            v13 = (struct s_141da8d70_39 *)(*(uint64_u *)(*(uint64_u *)v12 + 16) + 8);
                        }
                        if (v13->f0xc_32 == 2) goto continue_b65;
                    }
                    v14 = ((char *)((void *)v6)) + v8;
                    v15 = *(float_u *)(((char *)(v14)) + 16);
                    if (v15 > 601.0f) {
                        v10 = v_select32x4(insert128(0x44164000, (uint32_t)-(int32_t)(601.0f < v15), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) + 1.0f), 0, 32), v10);
                        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                    } else {
                        if (v15 > 50.0f) {
                            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 1.0f), 0, 32);
                        } else {
                            v16 = *(uint64_u *)(((char *)(v14)) + 8);
                            if (v16 == 0) {
                                v16 = *(uint64_u *)(*(uint64_u *)v14 + 16) + 8;
                            }
                            v17 = *(float_u *)v16;
                            if (f32_lessgreater(v15, v17)) {
                                v10 = v_select32x4(insert128(0x44164000, (uint32_t)-(int32_t)(601.0f < v15), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) + 1.0f), 0, 32), v10);
                                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                                goto continue_b65;
                            }
                            if (f32_unordered(v15, v17)) {
                                v10 = v_select32x4(insert128(0x44164000, (uint32_t)-(int32_t)(601.0f < v15), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) + 1.0f), 0, 32), v10);
                                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                                goto continue_b65;
                            }
                            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 1.0f), 0, 32);
                        }
                        v10 = v_select32x4(insert128(0x44164000, (uint32_t)-(int32_t)(601.0f < v15), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) + 1.0f), 0, 32), v10);
                        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                    }
                continue_b65:
                    v8 = v8 + 32;
                } while (v7 != v8);
                v18 = as_f32((uint32_t)v10);
            } else {
                v19 = v7 + (uint64_t)v6;
                v9 = 0;
                v20 = 0.0f;
                v11 = 0;
                do {
                    if (local_f9 == 0) {
                        v21 = (struct s_141da8d70_34 *)v6->f0x8_64;
                        if (v21 == NULL) {
                            v21 = (struct s_141da8d70_34 *)(*(uint64_u *)(v6->f0x0_64 + 16) + 8);
                        }
                        if (v21->f0xc_32 == 2) goto continue_b36;
                    }
                    v22 = v6->f0x10_f32;
                    if (v22 > 601.0f) {
                        v20 = v20 + 1.0f;
                        v11 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v11)), 0, 32);
                    } else {
                        if (v22 > 50.0f) {
                            v2 = (struct s_141da8d70_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                        } else {
                            v23 = (struct s_141da8d70_34 *)v6->f0x8_64;
                            if (v23 == NULL) {
                                v23 = (struct s_141da8d70_34 *)(*(uint64_u *)(v6->f0x0_64 + 16) + 8);
                            }
                            v24 = v23->f0x0_f32;
                            if (v22 != v24) {
                                v2 = NULL;
                            } else {
                                v2 = (struct s_141da8d70_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                            }
                        }
                        v25 = (void *)local_f0;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 81))(v25)   == 0) {
                            v26 = 0;
                        } else {
                            v27 = (struct s_141da8d70_35 *)v6->f0x0_64;
                            v28 = (struct s_141da8d70_36 *)v27->f0x10_64;
                            v29 = v28->f0x1c_32;
                            if (v29 == 0) {
                                v26 = 0;
                            } else {
                                if ((v27->f0x18_8 & 1) == 0) {
                                    if ((uint8_t)(uint64_t)v2 == 0) {
                                        v11 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v11)), 0, 32);
                                        goto continue_b36;
                                    }
                                    v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 1.0f), 0, 32);
                                    v11 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v11)), 0, 32);
                                    goto continue_b36;
                                }
                                v30 = 0;
                                v26 = 0;
                                for (;;) {
                                    v31 = (struct s_141da8d70_37 *)sub_1452c83e0(v27, (uint32_t)v30);
                                    if (v31 != NULL && v31->f0x7e_8 == 1) {
                                        v32 = (void *)local_f0;
                                        *(uint32_u *)local_e0 = 0xffffffff;
                                        v33 = (struct s_1400746e0_0 *)VCALL(v32, 21)(v32);
                                        sub_1400746e0(v33, v31->f0x4_32, local_e0);
                                        v34 = (struct s_141da8d70_38 *)sub_1451405f0(((struct s_1451405f0_0 *)(local_e8)), *(uint32_u *)local_e0);
                                        if (v34 != NULL) {
                                            v35 = v34->f0x20_f32;
                                            if (v35 >= 0.099f) {
                                                v26 = 1;
                                            } else if (v35 >= 0.049f) {
                                                v2 = (struct s_141da8d70_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                                            }
                                        }
                                        v28 = (struct s_141da8d70_36 *)v27->f0x10_64;
                                    }
                                    v36 = v28->f0x1c_32;
                                    v37 = (uint32_t)v30 + 1;
                                    if (v37 < v36) {
                                        v30 = (uint32_t)v37;
                                        while ((int32_t)(v30 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v27)) + ((uint64_t)((uint32_t)v30 >> 5) << 2) + 24) >> ((uint32_t)v30 & 0x1f)) & 1)) {
                                            v38 = (uint32_t)v30 + 1;
                                            if ((uint32_t)v36 == v38) {
                                                v30 = (uint32_t)v36;
                                                break;
                                            }
                                            v30 = v38;
                                        }
                                    } else {
                                        v30 = (uint32_t)v37;
                                    }
                                    if ((uint32_t)v30 == v29) break;
                                }
                            }
                        }
                        if (((uint8_t)(uint64_t)v2 & 1) != 0) {
                            v39 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v9)), 0, 32);
                        } else {
                            v39 = v9;
                        }
                        if ((v26 & 1) != 0) {
                            v20 = v20 + 1.0f;
                            v11 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v11)), 0, 32);
                        } else {
                            v9 = v39;
                            v11 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v11)), 0, 32);
                        }
                    }
                continue_b36:
                    v6 = ((struct s_141da8d70_33 *)(((char *)((void *)v6)) + 32));
                } while ((uint64_t)v6 != v19);
                v18 = v20;
            }
            if (v18 > 1.0f) {
                v40 = f32_fma(v18, 2.0f, as_f32((uint32_t)v9));
                v41 = as_f32((uint32_t)v11) + as_f32((uint32_t)v11);
                if (!(v41 >= 1e-6f)) {
                    v42 = as_f32((uint32_t)(~insert128(v11, (uint32_t)-(int32_t)(v41 <= v40), 0, 32) & 0x3f000000));
                    v2 = (struct s_141da8d70_32 *)local_f8;
                    goto L_b72;
                }
                v43 = v40 / v41;
                v44 = insert128(0x3f000000, as_u32(f32_fma(-f32_min_x86(1.0f, v43), 0.5f, 0.5f)), 0, 32);
                v45 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v46 = insert128(v9, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32);
                v2 = (struct s_141da8d70_32 *)local_f8;
            } else {
                v2 = (struct s_141da8d70_32 *)local_f8;
                if (!(as_f32((uint32_t)v9) > 1.0f) && !(v18 > 0.0f)) {
                    if (!(as_f32((uint32_t)v11) >= 1e-6f)) {
                        v47 = as_f32((uint32_t)v9);
                        v48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v49 = u128(0x3f7333333f733333, 0x3f7333333f733333);
                        v50 = insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= v47), 0, 32);
                        goto L_b71;
                    }
                    v51 = as_f32((uint32_t)v9) / as_f32((uint32_t)v11);
                    v52 = insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v51), -0.050000012f, 1.0f)), 0, 32);
                    v53 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v54 = insert128(v9, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32);
                    v42 = as_f32((uint32_t)v_select32x4(v54, v53, v52));
                    goto L_b72;
                }
                if (!(v18 > 0.0f)) {
                    if (as_f32((uint32_t)v11) >= 1e-6f) {
                        v55 = as_f32((uint32_t)v9) / as_f32((uint32_t)v11);
                        v44 = insert128(0xbe666664, as_u32(f32_fma(f32_min_x86(1.0f, v55), -0.22499996f, 0.95f)), 0, 32);
                        v45 = u128(0x3f7333333f733333, 0x3f7333333f733333);
                        v46 = insert128(v9, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32);
                        v2 = (struct s_141da8d70_32 *)local_f8;
                        goto L_b102;
                    }
                    v44 = u128(0x3f7333333f733333, 0x3f7333333f733333);
                    v45 = u128(0x3f39999a3f39999a, 0x3f39999a3f39999a);
                    v46 = insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= as_f32((uint32_t)v9)), 0, 32);
                } else {
                    if (as_f32((uint32_t)v11) >= 1e-6f) {
                        v56 = as_f32((uint32_t)v9) / as_f32((uint32_t)v11);
                        v44 = insert128(0xbe666668, as_u32(f32_fma(f32_min_x86(1.0f, v56), -0.22500002f, 0.725f)), 0, 32);
                        v45 = u128(0x3f39999a3f39999a, 0x3f39999a3f39999a);
                        v46 = insert128(v9, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32);
                        v2 = (struct s_141da8d70_32 *)local_f8;
                        goto L_b102;
                    }
                    v44 = u128(0x3f39999a3f39999a, 0x3f39999a3f39999a);
                    v45 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v46 = insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= as_f32((uint32_t)v9)), 0, 32);
                }
                v2 = (struct s_141da8d70_32 *)local_f8;
            }
        L_b102:
            v42 = as_f32((uint32_t)v_select32x4(v46, v45, v44));
            goto L_b72;
        }
        v57 = 0;
        v58 = 0.0f;
        v48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v49 = u128(0x3f7333333f733333, 0x3f7333333f733333);
        v50 = insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) <= v58), 0, 32);
    L_b71:
        v42 = as_f32((uint32_t)v_select32x4(v50, v49, v48));
    L_b72:
        v59 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)(local_f0 + 156));
        if (v59 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e0))->ctor_124();
            for (;;) {
                if ((uint8_t)sub_144e68240(v59, ((struct s_144e68240_1 *)(local_e0))) == 0) break;
                ((void (*)(FD_ANYARGS))sub_1432eb980)(*(uint64_u *)&local_e0[32],   &v60);
                v42 = v42 - as_f32((uint32_t)v60);
            }
        }
        v61 = f32_max_x86(v42, 0.0f);
        v2->f0x2a0_f32 = v61;
        v2->f0x2b1_8 = v2->f0x2b1_8 & 0xfd;
        v3 = as_u32(v61);
    }
    return as_f32(v3);
}
