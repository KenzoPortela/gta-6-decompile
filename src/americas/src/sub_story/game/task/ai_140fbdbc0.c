#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fbdbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/task/ai_140cf0490.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/audio/audio_141282370.h"
#include "americas/src/sub_story/game/text/text_141890b90.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda960.h"
#include "americas/src/sub_story/game/scene/scene_141fda9f0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/peds/peds_142db5340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_140fbdbc0(struct s_140fbdbd0_0 *a1)
{
    sub_140fbdbd0(a1); return;
}

void sub_140fbdbd0(struct s_140fbdbd0_0 *a1)
{
    uint64_t v1, v12, v14, v15, v18, v21, v24, v30, v38, v51, v53;
    void *v2, *v5, *v20, *v29, *v33, *v35, *v39;
    uint8_t v3, v10, v11;
    struct s_140fbdbd0_32 *v4;
    uint32_t v6, v8, v9, v13, v23, v25, v26, v31, v32, v36, v37, v40, v41, v43, v44, v45, v46;
    struct s_140fbdbd0_33 *v7;
    struct s_140fbdbd0_34 *v16;
    struct s_140fbdbd0_35 *v17, *v34;
    int32_t v19, v22;
    int16_t v27;
    struct s_140fbdbd0_36 *v28;
    struct s_140fbdbd0_37 *v42;
    struct s_140fbdbd0_38 *v47;
    bool v48;
    struct s_140fbdbd0_39 *v49;
    struct s_140e5ba30_1 *v50;
    struct s_140fbdbd0_40 *v52;
    struct s_142d04970_0 *v54;
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = a1->f0x8_64;
    a1->f0xbb0_8 = a1->f0xbb0_8 & 0xe3;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(v2) != 0) {
        v3 = a1->f0xbb0_8 | 4;
        a1->f0xbb0_8 = v3;
        v4 = (struct s_140fbdbd0_32 *)sub_1404c2c70(a1);
        if (v4 != NULL) {
            a1->f0xbb0_8 = ((((int32_t)sub_14075afb0(v4->f0x9c_32, v2, 1) > 2) << 3) + 8) | v3;
        }
    }
    v5 = v2 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_140fbdbd0_33 *)sub_144edb7b0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = v7->f0x15d4_32;
        if ((v9 >> 18) & 1) {
            v10 = 12;
            a1->f0xbb0_8 = a1->f0xbb0_8 | v10;
            v8 = *(uint32_u *)v5;
        } else if ((v9 >> 17) & 1) {
            v11 = 4;
            a1->f0xbb0_8 = a1->f0xbb0_8 | v11;
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
    }
    if ((uint8_t)sub_141fda960(v8) != 0) {
        a1->f0x2d0_f32 = a1->f0x2d0_f32 - a1->f0x2c8_f32;
        v8 = *(uint32_u *)v5;
    }
    if ((uint8_t)sub_144e23920(v8) != 0) {
        a1->f0x2d0_32 = 0;
    }
    v12 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v12 != 0) {
        if ((*(uint8_t *)(v12 + 54) & 0x20) != 0 || (*(uint8_t *)(v12 + 194) & 0x20) != 0) goto L_b17;
    }
    if (0.0f >= a1->f0x2d0_f32) {
        if (a1->f0x300_8 != 1) {
            return;
        }
        sub_141890b90(a1); return;
    }
L_b17:
    sub_140da15d0(a1);
    v13 = *(uint32_u *)v5;
    v14 = sub_144fab120(v13);
    v15 = sub_144f20050(v13);
    sub_140b5bec0(a1, a1->f0x2c8_32);
    v16 = (struct s_140fbdbd0_34 *)sub_144da10f0(*(uint32_u *)v5);
    *(ptr_u *)&local_88[40] = v2;
    *(uint64_u *)&local_88[32] = v15;
    *(uint64_u *)&local_88[24] = v14;
    if (v16 == NULL) {
        v17 = (struct s_140fbdbd0_35 *)__clobbered_rdx;
        v18 = 0;
    } else {
        v19 = v16->f0x1a4_32;
        if (v19 < 1) {
            v17 = (struct s_140fbdbd0_35 *)__clobbered_rdx;
            v18 = 0;
        } else {
            v20 = (void *)v16 + 424;
            v21 = v19;
            for (;;) {
                v22 = *(uint32_u *)(v20 + 4);
                if (((uint32_t)v22 & 0x7fffffff) == 0x6f175677) break;
                if (v21 == 1) {
                    v18 = 0;
                    v17 = (struct s_140fbdbd0_35 *)(uint64_t)(uint32_t)v22;
                    goto L_b28;
                }
                v20 = v20 + 16;
                v21 = v21 - 1;
            }
            if (v22 < 0) {
                v17 = (struct s_140fbdbd0_35 *)(uint64_t)(uint32_t)v22;
                v18 = 0;
            } else {
                v23 = *(uint32_u *)(v20 + 8);
                v24 = (uint64_t)v23 & 0x1ffff;
                if (v24 == 0x1ffff) {
                    v17 = (struct s_140fbdbd0_35 *)(uint64_t)(uint32_t)v22;
                    v18 = 0;
                } else {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) {
                        v18 = 0;
                    } else {
                        v25 = v17->f0x30_32;
                        v26 = *(uint32_u *)(v17->f0x28_64 + (v24 << 2));
                        v18 = (((v23 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v17->f0x8_32 * (uint32_t)v24 + v17->f0x0_64 : 0;
                    }
                }
            }
        }
    }
L_b28:
    v27 = a1->f0x2d8_16;
    if (v27 >= 1) {
        v28 = *(ptr_u *)&g_149e407e0;
        v29 = (void *)a1 + 923;
        v30 = 0;
        do {
            v31 = *(uint32_u *)(v29 - 115);
            v32 = v31 & 0x1ffff;
            if (v18 == 0) {
                v17 = NULL;
            } else if (v32 == 0x1ffff) {
                v33 = NULL;
                v17 = (struct s_140fbdbd0_35 *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)v33 == v18) << 1));
            } else {
                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                if (v34 == NULL) {
                    v35 = NULL;
                    v17 = (struct s_140fbdbd0_35 *)(((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)v35 == v18) << 1));
                } else {
                    v36 = v34->f0x30_32;
                    v37 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v32 << 2));
                    if ((((v31 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0) {
                        v38 = v34->f0x8_32 * v32 + v34->f0x0_64;
                        v17 = (struct s_140fbdbd0_35 *)(((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)((v38 == v18) << 1));
                    } else {
                        v39 = NULL;
                        v17 = (struct s_140fbdbd0_35 *)(((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)v39 == v18) << 1));
                    }
                }
            }
            *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xf5) | (uint8_t)(uint64_t)v17;
            if (v32 == 0x1ffff) goto continue_b53;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
            if (v17 == NULL) goto continue_b53;
            v40 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v32 << 2));
            if (((v40 >> 17) & 0x3ff) != v31 >> 22) goto continue_b53;
            v41 = v17->f0x30_32;
            if ((v40 & v41) != v41 || v17->f0x0_64 == 0) goto continue_b53;
            v42 = *(ptr_u *)(v29 - 139);
            if (v42 == NULL) goto continue_b53;
            v43 = v42->f0xc_32;
            if (v43 != 0x1ffff) {
                v44 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2));
                if ((v43 ^ v44) > 0x1ffff) {
                    v17 = (struct s_140fbdbd0_35 *)(uint64_t)v44;
                } else {
                    v45 = v28->f0x30_32;
                    v46 = v44 & v45;
                    if (v46 == v45 && v28->f0x0_64 != 0) {
                        sub_141fda9f0(a1, (uint32_t)v30);
                        v17 = (struct s_140fbdbd0_35 *)__clobbered_rdx;
                        goto continue_b53;
                    }
                    v17 = (struct s_140fbdbd0_35 *)(uint64_t)v46;
                }
            }
            if ((v42->f0x18_8 & 1) == 0 || v42->f0x10_32 == 0x1ffff) goto continue_b53;
            if (v42->f0x14_32 != 0x1ffff) {
                sub_141fda9f0(a1, (uint32_t)v30);
                v17 = (struct s_140fbdbd0_35 *)__clobbered_rdx;
            }
        continue_b53:
            v30 = v30 + 1;
            v29 = v29 + 160;
        } while ((uint64_t)v27 != v30);
    }
    v47 = *(ptr_u *)&local_88[24];
    v48 = v47 == NULL;
    if (!v48 && v47->f0x1e8_8 == 1) {
        v49 = (struct s_140fbdbd0_39 *)sub_1404c2c70(a1);
        if (v49 != NULL) {
            v50 = (struct s_140e5ba30_1 *)sub_1418e99c0(a1, v49->f0x9c_32);
            if (v50 != NULL) {
                sub_140e5ba30(a1, v50, 0, 0);
            }
        }
    }
    sub_140c44270(a1);
    v51 = *(uint64_u *)&local_88[32];
    v52 = *(ptr_u *)&local_88[40];
    if (v51 != 0) {
        if ((uint8_t)sub_140c44900((uint8_t)a1->f0x10_32) != 0) {
            v53 = v51 + 896;
            local_58 = *(uint128_t *)((void *)v52 + 112);
            sub_144dc3790(&local_58, local_88);
            if (a1->f0x308_8 != 1) {
                if (!v48 && v47->f0x1e8_8 == 1) {
                    v54 = (struct s_142d04970_0 *)sub_142d06250(v52->f0x9c_32);
                    if (v54 != NULL) {
                        if ((uint8_t)sub_142d04a30(v54, v52) != 0) {
                            sub_142d04970(v54, local_88);
                        }
                    }
                }
            } else {
                *(uint128_t *)local_88 = *(uint128_t *)((void *)a1 + 736);
            }
            sub_140421850(a1, v53, local_88);
            sub_141282370(a1);
        }
    }
    sub_142db5340(a1);
    sub_140cf0490(a1);
    a1->f0x308_8 = 0;
    a1->f0x2cc_32 = a1->f0x2c8_32;
    a1->f0x2c8_32 = 0;
    return;
}
