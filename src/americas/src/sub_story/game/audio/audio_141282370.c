#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141282370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141282a20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141282370(struct s_141282370_0 *a1)
{
    uint64_t v1, v4, v12, v15, v18, v19, v30, v38, v48, v55, v65;
    uint32_t v2, v5, v9, v17, v21, v22, v24, v26, v27, v37, v40, v41, v43, v45, v46, v54, v57, v58, v60,
        v62, v63;
    struct s_141282370_32 *v3;
    struct s_144ef62d0_0 *v6;
    int16_t v7, v35, v52;
    int64_t v8, v32, v34, v49;
    uint8_t v10, v16, v31, v33;
    struct s_141282370_33 *v11;
    float v13, v14, v28;
    struct s_141282370_34 *v20;
    struct s_141282370_35 *v23;
    struct s_141282370_36 *v25;
    struct s_141282370_37 *v29;
    void *v36, *v53;
    struct s_141282370_44 *v39;
    struct s_141282370_45 *v42;
    struct s_141282370_46 *v44;
    struct s_141282370_47 *v47;
    struct s_141282370_48 *v50;
    struct s_141282370_49 *v51;
    struct s_141282370_38 *v56;
    struct s_141282370_39 *v59;
    struct s_141282370_40 *v61;
    struct s_141282370_41 *v64;
    struct s_141282370_42 *v66;
    struct s_141282370_43 *v67;
    uint32_t local_94;
    uint64_t local_90;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141282370_32 *)sub_144ef6110(v2);
    if ((uint8_t)sub_144e72540(v2) != 0) {
        if (v3 != NULL) {
            if (sub_144f81f90(v3->f0x128_32) != 0) {
                v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                goto L_b2;
            }
            v5 = *(uint32_u *)v1;
        } else {
            v5 = v2;
        }
        v6 = (struct s_144ef62d0_0 *)sub_144e59150(v5);
        v4 = (uint32_t)sub_144ef62d0(v6, 0);
    } else {
        v4 = 0;
    }
L_b2:
    v7 = a1->f0x2d8_16;
    if (v7 < 1) {
        v8 = 0xffffffff;
        v9 = 0xffffffff;
    } else {
        v10 = (uint8_t)v4 ^ 1;
        local_94 = (v4 & 0xffffffffffffff00) | v10;
        local_90 = 0;
        v11 = (void *)a1 + 784;
        v9 = 0xffffffff;
        v8 = 0xffffffff;
        v12 = 0;
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0;
        v16 = 0;
        do {
            v17 = v11->f0x18_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                v19 = (uint32_t)v12;
            } else {
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v20 == NULL) {
                    v19 = (uint32_t)v12;
                } else {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                    if (((v21 >> 17) & 0x3ff) != v17 >> 22) {
                        v19 = (uint32_t)v12;
                    } else {
                        v22 = v20->f0x30_32;
                        if ((v21 & v22) == v22) {
                            if (v20->f0x0_64 == 0) {
                                v19 = (uint32_t)v12;
                            } else {
                                v23 = (struct s_141282370_35 *)v11->f0x0_64;
                                if (v23 == NULL) {
                                    v19 = (uint32_t)v12;
                                } else {
                                    v24 = v23->f0xc_32;
                                    if (v24 != 0x1ffff) {
                                        v25 = *(ptr_u *)&g_149e407e0;
                                        v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
                                        if ((v26 ^ v24) <= 0x1ffff) {
                                            v27 = v25->f0x30_32;
                                            if ((v26 & v27) == v27 && v25->f0x0_64 != 0) goto L_b14;
                                        }
                                    }
                                    if ((v23->f0x18_8 & 1) == 0) {
                                        v19 = (uint32_t)v12;
                                        goto L_b84;
                                    }
                                    if (v23->f0x10_32 == 0x1ffff) {
                                        v19 = (uint32_t)v12;
                                        goto L_b84;
                                    }
                                    if (v23->f0x14_32 == 0x1ffff) {
                                        v19 = (uint32_t)v12;
                                        goto L_b84;
                                    }
                                L_b14:
                                    v28 = v11->f0x58_f32;
                                    if (v28 >= 0.0f) {
                                        v29 = (struct s_141282370_37 *)sub_144ed0b20(v24);
                                        if ((v11->f0x8b_8 & 4) != 0) {
                                            v30 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                                        } else if (v29 == NULL) {
                                            v30 = 0;
                                        } else {
                                            v31 = v29->f0x5c_8;
                                            v30 = ((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v31) & 0xffffffffffffff00) | (((v31 & 2) >> 1) | v31);
                                        }
                                        v32 = (uint32_t)v8;
                                        v33 = (uint8_t)v30 & 1;
                                        v19 = (v30 & 0xffffffffffffff00) | v33;
                                        v34 = v9;
                                        if (v9 == -1 || ((uint8_t)v4 == 1 && v33 == 0 && ((uint8_t)v12 & 1) != 0) || (v28 > v13 && (((v33 ^ 1) | v10) != 0 || ((uint8_t)v12 & 1) != 0))) {
                                            local_90 = v12;
                                            v9 = v15;
                                            v8 = v34;
                                            v14 = v13;
                                            v16 = v12;
                                            v13 = v28;
                                            goto continue_b20;
                                        }
                                        if ((uint32_t)v8 != -1) {
                                            if (((~v16 | v10 | v33) & 1) != 0) {
                                                if (!(v28 > v14)) {
                                                    v19 = (uint32_t)v12;
                                                    v9 = v34;
                                                    v8 = v32;
                                                    goto continue_b20;
                                                }
                                                if (((v33 ^ 1) | v10) == 0 && (v16 & 1) == 0) {
                                                    v19 = (uint32_t)v12;
                                                    v9 = v34;
                                                    v8 = v32;
                                                    goto continue_b20;
                                                }
                                            }
                                        }
                                        local_90 = v19;
                                        v9 = v34;
                                        v8 = (uint32_t)v15;
                                        v14 = v28;
                                        v16 = v19;
                                        v19 = (uint32_t)v12;
                                        goto continue_b20;
                                    }
                                    v19 = (uint32_t)v12;
                                }
                            }
                        L_b84:
                            v9 = v9;
                            goto continue_b20;
                        }
                        v19 = (uint32_t)v12;
                    }
                }
            }
        continue_b20:
            v15 = v15 + 1;
            v11 = (void *)v11 + 160;
            v12 = (uint32_t)v19;
        } while ((uint64_t)v7 != v15);
    }
    v35 = a1->f0x2d6_16;
    if (v35 != -1) {
        if ((uint32_t)v8 != (uint32_t)v35) {
            v36 = (void *)a1 + (int64_t)v35 * 160;
            v37 = *(uint32_u *)(v36 + 808);
            v38 = (uint64_t)v37 & 0x1ffff;
            if (v38 != 0x1ffff) {
                v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                if (v39 != NULL) {
                    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                    if (((v40 >> 17) & 0x3ff) == v37 >> 22) {
                        v41 = v39->f0x30_32;
                        if ((v40 & v41) == v41 && v39->f0x0_64 != 0) {
                            v42 = *(ptr_u *)(v36 + 784);
                            if (v42 != NULL) {
                                v43 = v42->f0xc_32;
                                if (v43 != 0x1ffff) {
                                    v44 = *(ptr_u *)&g_149e407e0;
                                    v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2));
                                    if ((v45 ^ v43) <= 0x1ffff) {
                                        v46 = v44->f0x30_32;
                                        if ((v45 & v46) == v46 && v44->f0x0_64 != 0) goto L_b67;
                                    }
                                }
                                if ((v42->f0x18_8 & 1) == 0 || v42->f0x10_32 == 0x1ffff || v42->f0x14_32 == 0x1ffff) {
                                    v8 = (uint32_t)v8;
                                    goto L_b23;
                                }
                            L_b67:
                                v47 = (struct s_141282370_47 *)sub_144ed0b20(v43);
                                if (v47 == NULL) {
                                    v48 = 0;
                                } else {
                                    v48 = sub_144fd5390(v47->f0x50_32);
                                }
                                v49 = (uint32_t)v8;
                                if ((uint8_t)v48 != 0 || (uint32_t)v8 == -1) {
                                    v8 = v49;
                                } else {
                                    v50 = *(ptr_u *)((void *)a1 + 784 + (int64_t)(int32_t)v8 * 160);
                                    if (v50 == NULL) {
                                        v8 = (uint32_t)v35;
                                    } else {
                                        v51 = (struct s_141282370_49 *)sub_144ed0b20(v50->f0xc_32);
                                        if (v51 == NULL) {
                                            v8 = (uint32_t)v35;
                                        } else if ((uint8_t)sub_144fd5390(v51->f0x50_32) != 0) {
                                            v8 = v49;
                                        } else {
                                            v8 = (uint32_t)v35;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b23:
    v52 = a1->f0x2d4_16;
    if (v52 == -1) {
        sub_141282a20(a1, v9, v8); return;
    }
    if (v9 == (uint32_t)v52) {
        sub_141282a20(a1, v9, v8); return;
    }
    v53 = (void *)a1 + (int64_t)v52 * 160;
    v54 = *(uint32_u *)(v53 + 808);
    v55 = (uint64_t)v54 & 0x1ffff;
    if (v55 == 0x1ffff) {
        sub_141282a20(a1, v9, v8); return;
    }
    v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3));
    if (v56 == NULL) {
        sub_141282a20(a1, v9, v8); return;
    }
    v57 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
    if (((v57 >> 17) & 0x3ff) != v54 >> 22) {
        sub_141282a20(a1, v9, v8); return;
    }
    v58 = v56->f0x30_32;
    if ((v57 & v58) != v58 || v56->f0x0_64 == 0) {
        sub_141282a20(a1, v9, v8); return;
    }
    v59 = *(ptr_u *)(v53 + 784);
    if (v59 == NULL) {
        sub_141282a20(a1, v9, v8); return;
    }
    v60 = v59->f0xc_32;
    if (v60 != 0x1ffff) {
        v61 = *(ptr_u *)&g_149e407e0;
        v62 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)(v60 & 0x1ffff) << 2));
        if ((v62 ^ v60) <= 0x1ffff) {
            v63 = v61->f0x30_32;
            if ((v62 & v63) == v63 && v61->f0x0_64 != 0) goto L_b49;
        }
    }
    if ((v59->f0x18_8 & 1) == 0 || v59->f0x10_32 == 0x1ffff || v59->f0x14_32 == 0x1ffff) {
        v8 = (uint32_t)v8;
        sub_141282a20(a1, v9, v8); return;
    }
L_b49:
    v64 = (struct s_141282370_41 *)sub_144ed0b20(v60);
    if (v64 == NULL) {
        v65 = 0;
    } else {
        v65 = sub_144fd5390(v64->f0x50_32);
    }
    v8 = (uint32_t)v8;
    if ((uint8_t)v65 != 0 || v9 == -1) {
        sub_141282a20(a1, v9, v8); return;
    }
    v66 = *(ptr_u *)((void *)a1 + 784 + (int64_t)(int32_t)v9 * 160);
    if (v66 != NULL) {
        v67 = (struct s_141282370_43 *)sub_144ed0b20(v66->f0xc_32);
        if (v67 != NULL) {
            if ((uint8_t)sub_144fd5390(v67->f0x50_32) != 0) {
                sub_141282a20(a1, v9, v8); return;
            }
        }
    }
    v9 = v52;
    sub_141282a20(a1, v9, v8); return;
}
