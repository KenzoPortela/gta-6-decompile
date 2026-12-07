#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145527930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/system/system_140ac0720.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac0760.h"
#include "americas/src/sub_story/game/renderer/renderer_14165f490.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int8_t sub_145527930(struct s_145527930_0 *a1)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rbp;
    struct s_145527930_32 *v1;
    struct s_145527930_33 *v2;
    uint128_t v3, v7, v9, v10, v23, v24;
    bool v4, v19, v21;
    struct s_145527930_38 *v5;
    float v6, v8, v31;
    uint32_t v11, v15, v25, v32, v33, v34, v36, v47, v49, v50, v51, v53, v55, v58, v59, v61, v67, v68,
        v70;
    void *v12, *v13, *v17, *v29, *v37, *v42, *v45, *v62, *v71;
    struct s_145527930_35 *v14;
    uint64_t v16, v26, v30, v40, v43, v46, v52, v63, v64, v72, v73;
    struct s_145527930_36 *v18;
    uint8_t v20, v22, v27, v35, v38, v39, v41, v56, v57, v66;
    struct s_145527930_37 *v28, *v60, *v69;
    struct s_145527930_41 *v44;
    struct s_145527930_39 *v48;
    struct s_145527930_40 *v54;
    struct s_144e682e0_0 *v65;
    struct s_144e682e0_0 *v74;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    v1 = (struct s_145527930_32 *)sub_14540d1f0(a1->f0x78_32);
    v2 = (struct s_145527930_33 *)((uint64_t (*)(FD_ANYARGS))sub_14540d1f0)(a1->f0x70_32,   &v3);
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        return 0;
    }
    v4 = v2 == NULL;
    if ((((void *)v2 != v1) | v4) == 0) {
        v5 = (struct s_145527930_38 *)((uint64_t (*)(FD_ANYARGS))sub_144e7de50)(v2, 0xffffffff,   &v3);
        if (v5 != NULL && (v5->f0x6_8 & 0xc0) == 0) {
            return 0;
        }
    }
    v6 = (float)(int32_t)(*(uint32_u *)&g_14a98dc20 - 5) * 0.1f;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v8 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), insert128(0x3d3851ec, as_u32(f32_fma(f32_min_x86(1.0f, v6), 0.045f, 0.005f)), 0, 32)));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        return 0;
    }
    v11 = a1->f0x70_32;
    v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v13 = ((char *)(v12)) + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v11 >> 16)) {
        v14 = NULL;
    } else {
        v14 = ((struct s_145527930_35 *)(*(ptr_u *)v13));
    }
    v15 = a1->f0x78_32;
    v16 = (uint32_t)(uint16_t)v15 << 4;
    v17 = ((char *)(v12)) + v16;
    if (*(uint16_u *)(((char *)(v17)) + 8) != (uint16_t)(v15 >> 16)) {
        v18 = NULL;
    } else {
        v18 = ((struct s_145527930_35 *)(*(ptr_u *)v17));
    }
    v19 = v14 == NULL;
    if (v19 || (v14->f0x156_8 != 1 && (v14->f0x1d_8 & 2) == 0)) {
        v20 = 0;
    } else {
        v20 = v14->f0x10_32 != 0;
    }
    v21 = v18 == NULL;
    if (v21 || (v18->f0x156_8 != 1 && (v18->f0x1d_8 & 2) == 0)) {
        v22 = 0;
    } else {
        v22 = v18->f0x10_32 != 0;
    }
    if ((v20 | v22) != 1 || (!v19 && v14->f0x155_8 == 17) || (!v21 && v18->f0x155_8 == 17)) {
        return 0;
    }
    if ((void *)v2 != v1 || v2->f0x30_8 != 3) {
        local_68 = *(uint128_t *)a1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_68,   &v23);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_78,   &v24);
        if (as_f32((uint32_t)v23) > 250000.0f && as_f32((uint32_t)v24) > 250000.0f) {
            return 0;
        }
        if (!v4) {
            v25 = v2->f0x30_32;
            if (((uint32_t)28 >> (v25 & 0x1f)) & 1) {
                if (v1 != NULL) {
                    v26 = 28;
                    v27 = v25;
                    goto L_b27;
                }
                if ((uint8_t)v25 == 3) {
                    v28 = (struct s_145527930_37 *)28;
                    return 1;
                }
                v29 = *(ptr_u *)&g_14ab760c8;
                v30 = *(uint32_u *)&g_14abbef40;
                v27 = v25;
                v31 = (float)(int64_t)v30;
                v32 = (r13 & 0xffffffffffffff00) | (uint8_t)(v1 == v29);
                v33 = (r14 & 0xffffffffffffff00) | (uint8_t)(v2 == v29);
                v34 = 0;
                v35 = (v2->f0xee_8 & 8) >> 3;
                goto L_b61;
            }
        }
        if (v1 == NULL) {
            return 0;
        }
        v36 = v1->f0x30_32;
        if (!(((uint32_t)28 >> (v36 & 0x1f)) & 1)) {
            return 0;
        }
        if (v2 == NULL) {
            if ((uint8_t)v36 == 3) {
                v28 = (struct s_145527930_37 *)28;
                return 1;
            }
            v30 = *(uint32_u *)&g_14abbef40;
            v37 = *(ptr_u *)&g_14ab760c8;
            v38 = v1->f0xee_8;
            *(uint32_u *)local_b8 = 0;
            v39 = v36;
            v31 = (float)(int64_t)v30;
            v40 = 0;
            v33 = (r14 & 0xffffffffffffff00) | (uint8_t)(v37 == NULL);
            v32 = (r13 & 0xffffffffffffff00) | (uint8_t)(v1 == v37);
            v34 = 0;
            v35 = (v38 & 8) >> 3;
            goto L_b46;
        }
        v26 = 28;
        v27 = v2->f0x30_8;
    L_b27:
        v41 = v1->f0x30_8;
        v28 = (struct s_145527930_37 *)((v26 & 0xffffffffffffff00) | v41);
        if (v27 != 4 || v41 != 2) {
            if (v41 != 4 || v27 != 2) {
                if (v27 == 3) {
                    v42 = ((char *)((void *)v2)) + 48;
                    goto L_b94;
                }
                if (v41 == 3) goto L_b76;
                v34 = 0;
                goto L_b34;
            }
            v43 = v1->f0x9c_32;
        } else {
            v43 = v2->f0x9c_32;
        }
        v44 = (struct s_145527930_41 *)sub_14536abf0(v43);
        if (v44 == NULL) {
            v34 = 0;
        } else {
            v34 = (r12 & 0xffffffffffffff00) | (v44->f0x20_8 & 1);
        }
    L_b34:
        v45 = *(ptr_u *)&g_14ab760c8;
        v31 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
        v33 = (r14 & 0xffffffffffffff00) | (uint8_t)(v2 == v45);
        v32 = (r13 & 0xffffffffffffff00) | (uint8_t)(v1 == v45);
        if (!(((uint32_t)28 >> ((uint32_t)v27 & 0x1f)) & 1)) {
            *(uint32_u *)local_b8 = 0;
            v40 = 0;
            v35 = 0;
            v30 = v27;
            goto L_b65;
        }
        v35 = (v2->f0xec_32 >> 19) & 1;
        v30 = ((uint64_t)(sub_144de6230(v2->f0x9c_32)));
        if (v30 == (uint64_t)v1) {
            return 0;
        }
    L_b61:
        if (v27 == 2) {
            v46 = sub_140203f50(v2);
            v47 = v2->f0x9c_32;
            v40 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v46 == 0) {
                v48 = (struct s_145527930_39 *)sub_14506c3d0(v47);
                if (v48 == NULL) {
                    v40 = 0;
                } else if (!((float)(int64_t)(uint64_t)v48->f0x654_32 + *(float_u *)(g_149d172d4 + ((uint64_t)*(uint8_t *)&g_149d172e0 << 2)) > v31)) {
                    v40 = 0;
                }
            }
            v30 = sub_144e24670(v47);
            if (v30 == 0) {
                *(uint32_u *)local_b8 = 0;
                v27 = v2->f0x30_8;
            } else {
                v49 = (*(uint32_u *)(v30 + 16) & 0x40) >> 6;
                *(uint32_u *)local_b8 = v49;
                v30 = v49;
                v27 = v2->f0x30_8;
            }
        } else {
            v40 = 0;
            *(uint32_u *)local_b8 = 0;
            v27 = v2->f0x30_8;
        }
    L_b65:
        if (v27 == 4) {
            v30 = ((uint64_t)(sub_144dd11e0(v2->f0x9c_32)));
            if (v30 != 0 && *(uint32_u *)(v30 + 640) == 1) {
                return 0;
            }
        }
        if (v1 != NULL) {
            v50 = v1->f0x30_32;
            if (((uint32_t)28 >> (v50 & 0x1f)) & 1) {
                local_b4 = v40;
                v51 = (v1->f0xec_32 >> 19) & 1;
                v30 = ((uint64_t)(sub_144de6230(v1->f0x9c_32)));
                if (v30 == (uint64_t)v2) {
                    return 0;
                }
                v39 = v50;
                v40 = local_b4;
                v33 = v33;
                v32 = v32;
                v34 = v34;
                v35 = (uint8_t)v51 | v35;
            L_b46:
                if (v39 == 2) {
                    v52 = sub_140203f50(v1);
                    v53 = v1->f0x9c_32;
                    if ((uint8_t)v52 != 0) {
                        v40 = (v40 & 0xffffffffffffff00) | 1;
                    } else {
                        v54 = (struct s_145527930_40 *)sub_14506c3d0(v53);
                        if (v54 != NULL) {
                            if ((float)(int64_t)(uint64_t)v54->f0x654_32 + *(float_u *)(g_149d172d4 + ((uint64_t)*(uint8_t *)&g_149d172e0 << 2)) > v31) {
                                v40 = (v40 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    v30 = sub_144e24670(v53);
                    if (v30 == 0) {
                        v39 = v53;
                    } else {
                        v55 = *(uint32_u *)(v30 + 16) & 0x40;
                        v30 = ((uint64_t)(v55 >> 6) & 0xffffffffffffff00) | ((uint8_t)(v55 >> 6) | *(uint8_t *)local_b8);
                        *(uint32_u *)local_b8 = v30;
                        v39 = v53;
                    }
                }
                v27 = v1->f0x30_8;
            } else {
                v27 = v50;
                v30 = 28;
            }
            if (v27 == 4) {
                v30 = ((uint64_t)(sub_144dd11e0(v1->f0x9c_32)));
                if (v30 != 0 && *(uint32_u *)(v30 + 640) == 1) {
                    return 0;
                }
            }
        }
        if ((uint8_t)v40 == 0 && *(uint8_t *)local_b8 == 0 && (uint8_t)v33 == 0 && (uint8_t)v32 == 0 && (uint8_t)v34 == 0 && (v35 & 1) != 0) {
            return 0;
        }
        v56 = v1 == NULL;
        v28 = (struct s_145527930_37 *)((v30 & 0xffffffffffffff00) | v56);
        if ((v4 | v56) != 0) {
            return 1;
        }
        v27 = v2->f0x30_8;
    L_b76:
        if (v27 != 4) {
            v42 = ((char *)((void *)v2)) + 48;
        } else {
            v57 = v1->f0x30_8;
            v28 = (struct s_145527930_37 *)(((uint64_t)v28 & 0xffffffffffffff00) | v57);
            if (v57 == 2) {
                if ((uint8_t)sub_145405fa0(v2, v1->f0x9c_32) == 0) {
                    v28 = (struct s_145527930_37 *)sub_14165f490(v1, v2);
                    if ((uint8_t)(uint64_t)v28 == 0) {
                        v42 = ((char *)((void *)v2)) + 48;
                        goto L_b94;
                    }
                }
                v28 = (struct s_145527930_37 *)sub_1409a4b60(v2, ((uint64_t)(local_b0)));
                if ((uint8_t)(uint64_t)v28 == 0) {
                    return 0;
                }
                v42 = ((char *)((void *)v2)) + 48;
            } else if (v57 != 4) {
                v42 = ((char *)((void *)v2)) + 48;
            } else {
                v58 = v2->f0xb4_32 & 0x3e;
                if (v58 != 42) {
                    v42 = ((char *)((void *)v2)) + 48;
                    v28 = (struct s_145527930_37 *)(uint64_t)v58;
                } else {
                    v59 = v1->f0xb4_32 & 0x3e;
                    if (v59 != 42) {
                        v42 = ((char *)((void *)v2)) + 48;
                        v28 = (struct s_145527930_37 *)(uint64_t)v59;
                    } else {
                        v28 = (struct s_145527930_37 *)sub_1450d9470(v2->f0x9c_32);
                        if (v28 == NULL || v28->f0x30_8 != 2) {
                            v42 = ((char *)((void *)v2)) + 48;
                        } else {
                            v60 = (struct s_145527930_37 *)sub_1450d9470(v1->f0x9c_32);
                            if (v60 != v28) {
                                v42 = ((char *)((void *)v2)) + 48;
                                v28 = v60;
                            } else {
                                v28 = (struct s_145527930_37 *)sub_144e68150(v28->f0x9c_32);
                                if (v28 == NULL) {
                                    v42 = ((char *)((void *)v2)) + 48;
                                } else {
                                    v61 = v28->f0x314_32;
                                    if (v61 == 0) {
                                        v42 = ((char *)((void *)v2)) + 48;
                                    } else {
                                        v62 = (void *)v28->f0x318_64;
                                        v63 = (uint64_t)v61 << 3;
                                        v64 = 0;
                                        do {
                                            v65 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v62)) + v64)));
                                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_38();
                                            v28 = (struct s_145527930_37 *)sub_144e682e0(v65, ((struct s_144e68240_1 *)(local_b0)));
                                            if ((uint8_t)(uint64_t)v28 != 0) {
                                                v28 = (struct s_145527930_37 *)sub_140ac0720(((void *)(*(uint64_u *)&local_b0[32])));
                                                if ((uint8_t)(uint64_t)v28 != 2) {
                                                    return 0;
                                                }
                                            }
                                            v64 = v64 + 8;
                                        } while (v63 != v64);
                                        if (v1 == NULL) {
                                            return 1;
                                        }
                                        if (v2 == NULL) {
                                            return 1;
                                        }
                                        v42 = ((char *)((void *)v2)) + 48;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b94:
        if (v1->f0x30_8 != 4) {
            return 1;
        }
        v66 = *(uint8_t *)v42;
        v28 = (struct s_145527930_37 *)(((uint64_t)v28 & 0xffffffffffffff00) | v66);
        if (v66 != 2) {
            if (v66 != 4) {
                return 1;
            }
            v67 = v1->f0xb4_32 & 0x3e;
            if (v67 != 42) {
                v28 = (struct s_145527930_37 *)(uint64_t)v67;
                return 1;
            }
            v68 = v2->f0xb4_32 & 0x3e;
            if (v68 != 42) {
                v28 = (struct s_145527930_37 *)(uint64_t)v68;
                return 1;
            }
            v28 = (struct s_145527930_37 *)sub_1450d9470(v1->f0x9c_32);
            if (v28 == NULL || v28->f0x30_8 != 2) {
                return 1;
            }
            v69 = (struct s_145527930_37 *)sub_1450d9470(v2->f0x9c_32);
            if (v69 != v28) {
                v28 = v69;
                return 1;
            }
            v28 = (struct s_145527930_37 *)sub_144e68150(v28->f0x9c_32);
            if (v28 == NULL) {
                return 1;
            }
            v70 = v28->f0x314_32;
            if (v70 == 0) {
                return 1;
            }
            v71 = (void *)v28->f0x318_64;
            v72 = (uint64_t)v70 << 3;
            v73 = 0;
            for (;;) {
                v74 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v71)) + v73)));
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_38();
                v28 = (struct s_145527930_37 *)sub_144e682e0(v74, ((struct s_144e68240_1 *)(local_b0)));
                if ((uint8_t)(uint64_t)v28 != 0) {
                    v28 = (struct s_145527930_37 *)sub_140ac0720(((void *)(*(uint64_u *)&local_b0[32])));
                    if ((uint8_t)(uint64_t)v28 != 2) {
                        return 0;
                    }
                }
                v73 = v73 + 8;
                if (v72 == v73) {
                    return 1;
                }
            }
        }
        if ((uint8_t)sub_145405fa0(v1, v2->f0x9c_32) == 0) {
            v28 = (struct s_145527930_37 *)sub_14165f490(v2, v1);
            if ((uint8_t)(uint64_t)v28 == 0) {
                return 1;
            }
        }
        v28 = (struct s_145527930_37 *)sub_1409a4b60(v1, ((uint64_t)(local_b0)));
        if ((uint8_t)(uint64_t)v28 != 0) {
            return 1;
        }
    }
    return 0;
}
