#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143993e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_143400990.h"
#include "americas/src/sub_story/game/camera/camera_143401e40.h"
#include "americas/src/sub_story/game/peds/peds_143401f10.h"
#include "americas/src/sub_story/game/peds/peds_14340cb20.h"
#include "americas/src/sub_story/game/peds/peds_1439916e0.h"
#include "americas/src/sub_story/game/peds/peds_143993dd0.h"
#include "americas/src/sub_story/game/system/system_1443c2100.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/network/network_144db6f90.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451cc510.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_143993e70(struct s_143993e70_0 *a1)
{
    uint64_t v1, v4, v12, v13, v16, v39;
    void *v2, *v3, *v17, *v31, *v38, *v40, *v43;
    uint32_t v5, v14, v15, v32, v36;
    struct s_143993e70_32 *v6;
    struct s_143993e70_33 *v7;
    uint128_t v8;
    float v9;
    uint8_t v10, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55;
    struct s_143993e70_34 *v11;
    struct s_143993e70_35 *v20;
    struct s_143993e70_36 *v33;
    struct s_143993e70_37 *v34;
    bool v35;
    struct s_143993e70_38 *v37;
    struct s_143400990_0 *v56;
    uint8_t local_68[34];

    v1 = a1->f0x8_64;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_143993ebd;
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0 && (a1->f0x21b_8 & 0x20) == 0) {
        return;
    }
L_143993ebd:
    v2 = (void *)a1->f0x30_64;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144f12550(v2, 0) == 0) {
        v4 = __clobbered_rdx;
    } else {
        v5 = a1->f0x214_32;
        if (((uint8_t)v5 & 8) != 0) {
            v6 = (struct s_143993e70_32 *)sub_1451cc460(*(uint32_u *)(v3 + 156));
            if (v6 == NULL) {
                a1->f0x214_32 = v5 & 0xfffffff7;
            } else {
                v7 = (struct s_143993e70_33 *)v6->f0xe0_64;
                if (v7 == NULL) {
                    a1->f0x214_32 = v5 & 0xfffffff7;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1451cc510)(v7, 0,   &v8);
                    if (!(as_f32((uint32_t)v8) > 0.0f)) {
                        a1->f0x214_32 = v5 & 0xfffffff7;
                    } else {
                        *(uint128_t *)local_68 = 0;
                        *(uint32_u *)&local_68[16] = 0xffffffff;
                        *(uint16_u *)&local_68[20] = 0;
                        *(uint8_t *)&local_68[22] = 0;
                        *(uint64_u *)&local_68[24] = 0xbf800000bf800000;
                        *(uint16_u *)&local_68[32] = 0;
                        v9 = as_f32((uint32_t)sub_14340cb20(v7->f0x124_32));
                        if (v9 > 0.001f) {
                            *(float_u *)&local_68[28] = v9;
                        }
                        sub_1443c2100(v3, local_68);
                        v2 = (void *)a1->f0x30_64;
                    }
                }
            }
        }
        if (a1->f0x228_8 != 1) {
            v4 = __clobbered_rdx;
        } else {
            v10 = *(uint8_t *)(v3 + 48);
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = (uint64_t)v3 - v11->f0x0_64;
            v13 = v11->f0x8_32;
            v14 = v12 / v13;
            v4 = v12 % v13;
            if (v2 != NULL) {
                v15 = v14 << 2;
                v4 = v15 >> 5;
                if ((((uint32_t)1 << ((uint8_t)v15 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + (v4 << 2))) != 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_144f97b70)(v2, local_68, 1);
                    if (*(uint8_t *)local_68 > 3) {
                        v4 = (uint64_t)local_68;
                    } else {
                        v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
                        v17 = v2 + v16;
                        v18 = *(uint8_t *)(v17 + 24);
                        if (v18 != 30) {
                            v19 = v18;
                            v20 = *(ptr_u *)(v2 + ((uint64_t)v19 << 3) + 160);
                        } else {
                            v21 = *(uint8_t *)(v17 + 25);
                            if (v21 != 30) {
                                v22 = v21;
                                v20 = *(ptr_u *)(v2 + ((uint64_t)v22 << 3) + 160);
                            } else {
                                v23 = *(uint8_t *)(v17 + 26);
                                if (v23 != 30) {
                                    v24 = v23;
                                    v20 = *(ptr_u *)(v2 + ((uint64_t)v24 << 3) + 160);
                                } else {
                                    v25 = *(uint8_t *)(v17 + 27);
                                    if (v25 != 30) {
                                        v26 = v25;
                                        v20 = *(ptr_u *)(v2 + ((uint64_t)v26 << 3) + 160);
                                    } else {
                                        v27 = *(uint8_t *)(v17 + 28);
                                        if (v27 != 30) {
                                            v28 = v27;
                                            v20 = *(ptr_u *)(v2 + ((uint64_t)v28 << 3) + 160);
                                        } else {
                                            v29 = *(uint8_t *)(v17 + 29);
                                            if (v29 != 30) {
                                                v30 = v29;
                                                v20 = *(ptr_u *)(v2 + ((uint64_t)v30 << 3) + 160);
                                            } else {
                                                v20 = NULL;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v31 = v3 + 156;
                        v32 = *(uint32_u *)v31;
                        v33 = (struct s_143993e70_36 *)sub_144fa1860(v32);
                        v34 = (struct s_143993e70_37 *)sub_144e371c0(v32);
                        v35 = v20 == NULL;
                        if (v35) {
                            v36 = v32;
                        } else if (((v33 == NULL) | ((uint8_t)sub_144ed25d0(v32) ^ 1)) != 0 || (int8_t)v33->f0xe42_8 < 0 || (v34 != NULL && (v34->f0x63_8 & 2) != 0)) {
                            v36 = v32;
                        } else if ((uint8_t)sub_144dacd70() != 0 || (v20->f0x648_8 & 3) == 0) {
                            v36 = v32;
                        } else {
                            sub_143401e40(local_68, v20->f0x5e4_32, v20->f0x5e8_32, v20->f0x5ec_32);
                            sub_1451d3090(v20, local_68);
                            v36 = *(uint32_u *)v31;
                        }
                        v37 = (struct s_143993e70_38 *)sub_144e63cf0(*(uint64_u *)(v3 + 32), v36);
                        if (v37 == NULL || v35 || (uint8_t)(v37->f0xc_8 - 1) < 2) {
                            v4 = __clobbered_rdx;
                        } else {
                            sub_143401f10(local_68);
                            sub_1451d3090(v20, local_68);
                            v4 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    }
    v38 = (void *)a1->f0x30_64;
    v39 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v40 = v38 + v39;
    v41 = *(uint8_t *)(v40 + 24);
    if (v41 != 30) {
        v42 = v41;
        v39 = v42;
        v43 = *(ptr_u *)(v38 + (v39 << 3) + 160);
    } else {
        v44 = *(uint8_t *)(v40 + 25);
        if (v44 != 30) {
            v45 = v44;
            v39 = v45;
            v43 = *(ptr_u *)(v38 + (v39 << 3) + 160);
        } else {
            v46 = *(uint8_t *)(v40 + 26);
            if (v46 != 30) {
                v47 = v46;
                v39 = v47;
                v43 = *(ptr_u *)(v38 + (v39 << 3) + 160);
            } else {
                v48 = *(uint8_t *)(v40 + 27);
                if (v48 != 30) {
                    v49 = v48;
                    v39 = v49;
                    v43 = *(ptr_u *)(v38 + (v39 << 3) + 160);
                } else {
                    v50 = *(uint8_t *)(v40 + 28);
                    if (v50 != 30) {
                        v51 = v50;
                        v39 = v51;
                        v43 = *(ptr_u *)(v38 + (v39 << 3) + 160);
                    } else {
                        v52 = *(uint8_t *)(v40 + 29);
                        if (v52 != 30) {
                            v53 = v52;
                            v39 = v53;
                            v43 = *(ptr_u *)(v38 + (v39 << 3) + 160);
                        } else {
                            v43 = NULL;
                        }
                    }
                }
            }
        }
    }
    v54 = *(uint8_t *)(v43 + 281);
    v55 = v54;
    if ((v54 & 0x10) != 0) {
        return;
    }
    if (*(uint8_t *)(v43 + 278) == 0) {
        v55 = v54 | *(uint8_t *)(v43 + 282);
    }
    if ((v55 & 8) == 0) {
        return;
    }
    v56 = (struct s_143400990_0 *)sub_14531ddb0(*(uint32_u *)(v3 + 156));
    if (v56 == NULL) {
        return;
    }
    sub_144db6f90(v56);
    sub_143400990(v56, (__clobbered_rdx & 0xffffffffffffff00) | 3);
    return;
}
