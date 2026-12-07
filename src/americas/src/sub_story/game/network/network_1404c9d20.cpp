#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/network/network_1404c9cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/network/network_142e51d20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145016e50.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_1453d8310.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c38d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3910.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3980.h"

void sub_1404c9d20(struct s_1404c9d20_0 *a1, struct s_1404c9d20_1 *a2, struct s_1404c9d20_2 *a3)
{
    uint32_t v1, v4, v6, v7, v11, v23, v24, v27, v28, v29, v37, v40, v43, v44, v45, v49, v53, v55, v59,
        v60;
    struct s_1404c9d20_32 *v2;
    struct s_1404c9d20_33 *v3;
    struct s_1404c9d20_34 *v5;
    void *v8, *v30, *v46, *v54;
    struct s_1404c9d20_35 *v9, *v13, *v31, *v34, *v47, *v50, *v51;
    uint64_t v10, v14, v15, v22, v25, v33, v35, v36, v41, v56;
    struct s_1404c9d20_41 *v12;
    struct s_1404c9d20_36 *v16;
    struct s_1404c9d20_43 *v17;
    struct s_1404c9d20_44 *v18;
    uint8_t v19, v32, v48;
    struct s_144fe0ba0_0 *v20;
    struct s_1404c9d20_45 *v21;
    struct s_1404c9d20_39 *v26;
    struct s_1404c9d20_37 *v38;
    struct s_1404c9d20_38 *v39;
    struct s_1404c9d20_40 *v42;
    uint128_t v52, v58, v62, v63, v64;
    struct s_1404c9d20_42 *v57;
    struct s_1404c9d20_46 *v61;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_u *)a2 = 0;
    a1->f0x1c_8 = 0;
    a2->f0x10_8 = 0;
    v1 = a3->f0x9c_32;
    v2 = (struct s_1404c9d20_32 *)sub_144e24670(v1);
    if (v2 != NULL) {
        v3 = (struct s_1404c9d20_33 *)sub_14006a0c0(((char *)((void *)v2)) + 96, 17);
        v4 = v3->f0x0_32;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        if (7.0f > v3->f0x4_f32) {
                            v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                            v10 = sub_1404ca500(v9);
                            v11 = v9->f0x9c_32;
                            if ((uint8_t)v10 != 0) {
                                v12 = (struct s_1404c9d20_41 *)sub_144eb3750(v11);
                                if (v12 != NULL) {
                                    if ((uint8_t)sub_1404ca8a0(v1, v9, v12->f0x9c_32) != 0) {
                                        a1->f0x1c_8 = 1;
                                        v13 = (struct s_1404c9d20_35 *)sub_144eb3750(v9->f0x9c_32);
                                        a2->f0x0_64 = (uint64_t)v13;
                                        a2->f0x8_64 = (uint64_t)v9;
                                        a2->f0x10_8 = 0;
                                        v14 = __clobbered_r8;
                                        v15 = (v14 & 0xffffffffffffff00) | 1;
                                        sub_1404ca990(a1, v13, v15, 0); return;
                                    }
                                }
                            } else {
                                v16 = (struct s_1404c9d20_36 *)sub_144e24670(v11);
                                if (v16 != NULL) {
                                    v13 = (struct s_1404c9d20_35 *)sub_1404c9b60(v16->f0x1e88_32, v16->f0x1e8c_8);
                                    if (v13 != NULL) {
                                        v17 = (struct s_1404c9d20_43 *)sub_144eb3750(v1);
                                        v18 = (struct s_1404c9d20_44 *)sub_144eb3750(v11);
                                        if (v17 == NULL || v18 == NULL) {
                                            v19 = 0;
                                        } else {
                                            v20 = (struct s_144fe0ba0_0 *)sub_144f02de0(v17->f0x9c_32);
                                            if (v20 == NULL) {
                                                v19 = 0;
                                            } else {
                                                v19 = (uint8_t)sub_144fe0ba0(v20, v18->f0x9c_32);
                                            }
                                        }
                                        a1->f0x1c_8 = 1;
                                        v21 = (struct s_1404c9d20_45 *)sub_144dd7540(v13->f0x9c_32);
                                        if (v21 == NULL || (v21->f0x10_8 & 0x20) == 0) {
                                            v22 = 0;
                                        } else {
                                            v22 = v21->f0x898_64;
                                        }
                                        a2->f0x8_64 = v22;
                                        a2->f0x0_64 = (uint64_t)v13;
                                        if (v19 == 0) {
                                            a2->f0x10_8 = 1;
                                            return;
                                        }
                                        v15 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                                        sub_1404ca990(a1, v13, v15, 0); return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v23 = v2->f0x130_32;
        if (__builtin_expect(!!((v23 >> 17) & 1), 1)) {
            *(uint32_u *)local_a8 = 0x1ffff;
            *(uint32_u *)local_b0 = 0;
            sub_144f584e0(((struct s_1401ffbc0_0 *)(sub_144f584d0(v23, v2->f0x1c8_64))), local_a8, local_b0);
            v24 = *(uint32_u *)local_a8;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (__builtin_expect(!!(v25 != 0x1ffff && *(uint32_u *)local_b0 > 3000), 0)) {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v26 != NULL), 0)) {
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    v28 = (v27 >> 17) & 0x3ff;
                    if (v28 == v24 >> 22) {
                        v29 = v26->f0x30_32;
                        if ((v27 & v29) == v29) {
                            v30 = (void *)v26->f0x0_64;
                            if (v30 != NULL) {
                                v31 = ((struct s_1400016d0_33 *)(((char *)(v30)) + (uint32_t)v25 * v26->f0x8_32));
                                v32 = *(uint8_t *)(((char *)((void *)v31)) + 48);
                                if (__builtin_expect(!!(v32 != 2), 0)) {
                                    if (v32 == 3) {
                                        if ((uint8_t)sub_1452cbad0(v31->f0x9c_32) != 0) {
                                            a1->f0x1c_8 = 1;
                                            a2->f0x0_64 = (uint64_t)v31;
                                            a2->f0x10_8 = 1;
                                            v33 = v28;
                                            v34 = v31;
                                            v35 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                            v36 = (v33 & 0xffffffffffffff00) | 1;
                                            sub_1404ca990(a1, v34, v35, v36);
                                            return;
                                        }
                                    }
                                } else {
                                    v37 = v31->f0x9c_32;
                                    local_58 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                                    v34 = (struct s_1404c9d20_35 *)sub_1404ca610(&local_58, v37);
                                    if (v34 != NULL) {
                                        a1->f0x1c_8 = 1;
                                        a2->f0x0_64 = (uint64_t)v34;
                                        a2->f0x8_64 = (uint64_t)v31;
                                        a2->f0x10_8 = 1;
                                        v33 = __clobbered_r9;
                                        v35 = 0;
                                        v36 = (v33 & 0xffffffffffffff00) | 1;
                                        sub_1404ca990(a1, v34, v35, v36);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v38 = (struct s_1404c9d20_37 *)sub_144fe39f0(a3->f0x9c_32);
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        v39 = (struct s_1404c9d20_38 *)sub_144eb7510(((struct class_146628a10 *)(v38->f0x78_64)), 525);
        if (__builtin_expect(!!(v39 != NULL), 1)) {
            v40 = v39->f0x404_32;
            v41 = (uint64_t)v40 & 0x1ffff;
            if (v41 != 0x1ffff) {
                v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                if (v42 != NULL) {
                    v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                    if (((v43 >> 17) & 0x3ff) == v40 >> 22) {
                        v44 = v42->f0x30_32;
                        v45 = v43 & v44;
                        if (v45 == v44) {
                            v46 = (void *)v42->f0x0_64;
                            if (v46 != NULL) {
                                v47 = ((struct s_1400016d0_33 *)(((char *)(v46)) + (uint32_t)v41 * v42->f0x8_32));
                                v48 = *(uint8_t *)(((char *)((void *)v47)) + 48);
                                if (__builtin_expect(!!(v48 != 3), 1)) {
                                    if (v48 != 2) {
                                        v14 = v45;
                                    } else {
                                        v49 = v47->f0x9c_32;
                                        if ((uint8_t)sub_1404c9cf0(v49) != 0) {
                                            v13 = (struct s_1404c9d20_35 *)sub_144eb3750(v49);
                                            goto L_b67;
                                        }
                                        v14 = __clobbered_r8;
                                    }
                                    v13 = NULL;
                                    goto L_b64;
                                }
                                if ((uint8_t)sub_1452cbad0(v47->f0x9c_32) == 0) {
                                    v14 = __clobbered_r8;
                                    v13 = NULL;
                                } else {
                                    v13 = v47;
                                    v47 = NULL;
                                L_b67:
                                    a2->f0x0_64 = (uint64_t)v13;
                                    a2->f0x8_64 = (uint64_t)v47;
                                    a1->f0x1c_8 = 1;
                                    v14 = __clobbered_r8;
                                }
                            L_b64:
                                if (a1->f0x1c_8 == 1) {
                                    a2->f0x10_8 = 0;
                                    v15 = (v14 & 0xffffffffffffff00) | 1;
                                    sub_1404ca990(a1, v13, v15, 0); return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v50 = (struct s_1404c9d20_35 *)sub_1404ca360(a1->f0x18_32);
    if (__builtin_expect(!!(v50 != NULL), 0)) {
        v51 = (struct s_1404c9d20_35 *)sub_1404ca670(v50);
        if (v51 == NULL) {
            v52 = a1->f0x2c_32;
            v53 = a1->f0x30_32;
            v54 = ((char *)((void *)a3)) + 80;
            v55 = a3->f0x9c_32;
            local_88 = *(uint128_t *)v54;
            if (__builtin_expect(!!((uint8_t)sub_1456c3980(&local_88, v55, v50, v52, v53) != 0), 0)) {
                v56 = v50->f0x9c_32;
            } else {
                *(uint64_u *)local_a8 = 0;
                *(uint64_u *)local_b0 = 0;
                sub_1456c3a20(v50, local_a8, local_b0);
                v57 = ((struct s_140001440_32 *)(*(ptr_u *)local_b0));
                if (v57 == NULL) goto L_b15;
                v58 = a1->f0x2c_32;
                v59 = a1->f0x30_32;
                v60 = a3->f0x9c_32;
                local_98 = *(uint128_t *)v54;
                if ((uint8_t)sub_1456c3980(&local_98, v60, v57, v58, v59) == 0) goto L_b15;
                v56 = v57->f0x9c_32;
            }
            v61 = (struct s_1404c9d20_46 *)sub_144dd7540(v56);
            if (v61 == NULL || (v61->f0x10_8 & 0x20) == 0 || v61->f0x898_64 == 0) {
                a1->f0x1c_8 = 1;
                a2->f0x0_64 = (uint64_t)v50;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 0;
                return;
            }
        } else if ((uint8_t)sub_1404ca7d0(a3, v51, v50->f0x9c_32, a1->f0x34_32, a1->f0x38_32) != 0) {
            a1->f0x1c_8 = 1;
            a2->f0x0_64 = (uint64_t)v50;
            a2->f0x8_64 = (uint64_t)v51;
            local_68 = *(uint128_t *)(((char *)((void *)v50)) + 112);
            sub_144dc3790(&local_68, local_a8);
            local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_78, &local_48);
            v62 = v_fsub32x4(*(uint128_t *)local_a8, local_48);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            a2->f0x10_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > 400.0f;
            return;
        }
    }
L_b15:
    v34 = (struct s_1404c9d20_35 *)sub_1404ca370(a3, local_a8);
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        v35 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
        v36 = 0;
        sub_1404ca990(a1, v34, v35, v36);
    }
    return;
}

uint64_t sub_1404ca360(uint32_t a1)
{
    return sub_144de7c70(a1);
}

void *sub_1404ca370(struct s_1404ca370_0 *a1, void *a2)
{
    uint32_t v1, v6, v13, v15;
    struct s_1404ca370_32 *v2;
    struct s_1404ca370_33 *v3;
    uint8_t v4, v5;
    struct s_1404ca370_34 *v7;
    struct s_1404ca370_35 *v8;
    struct s_1404ca370_36 *v9;
    int32_t v10;
    uint64_t v11;
    struct s_1404ca370_37 *v12;
    struct s_1404ca370_39 *v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404ca370_32 *)sub_144eb3640(v1);
    if (v2 != NULL) {
        v3 = (struct s_1404ca370_33 *)sub_144dc3fb0(v2->f0x3e04_32);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x30_8;
            if (__builtin_expect(!!(v4 != 2), 0)) {
                if (v4 == 3) {
                    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                        v5 = 0;
                        *(uint8_t *)a2 = v5;
                        return (void *)v3;
                    }
                }
            } else {
                v6 = v3->f0x9c_32;
                local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v3 = (struct s_1404ca370_33 *)sub_1404ca610(&local_48, v6);
                if (v3 != NULL) {
                    v5 = 1;
                    *(uint8_t *)a2 = v5;
                    return (void *)v3;
                }
            }
        }
    }
    v7 = (struct s_1404ca370_34 *)sub_144e24670(v1);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return NULL;
    }
    v8 = (struct s_1404ca370_35 *)sub_144dc4210((uint8_t)v7->f0x130_32, v7->f0x168_64);
    if (v8 == NULL) {
        return NULL;
    }
    if (v8->f0x30_32 != 2) {
        return NULL;
    }
    v9 = (struct s_1404ca370_36 *)sub_14000b6e0(v8->f0x3c_32);
    if (v9 == NULL) {
        return NULL;
    }
    if (v9->f0xa8_8 != 1) {
        return NULL;
    }
    v10 = v9->f0x24_32;
    if (v10 < 1) {
        return NULL;
    }
    v11 = 0;
    do {
        v12 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)((void *)v9)) + (v11 << 3) + 40)));
        if (v12->f0x14_32 != 2) goto continue_b15;
        v13 = v12->f0x10_32;
        v3 = (struct s_1404ca370_33 *)sub_1453d8310(v13, 2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                v5 = 0;
                *(uint8_t *)a2 = v5;
                return (void *)v3;
            }
        }
        v14 = (struct s_1404ca370_39 *)sub_145016e50(v13, 2);
        if (v14 == NULL) goto continue_b15;
        v15 = v14->f0x9c_32;
        local_58 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        v3 = (struct s_1404ca370_33 *)sub_1404ca610(&local_58, v15);
        if (v3 != NULL) {
            v5 = 1;
            *(uint8_t *)a2 = v5;
            return (void *)v3;
        }
    continue_b15:
        v11 = v11 + 1;
    } while ((uint64_t)v10 != v11);
    return NULL;
}

int32_t sub_1404ca500(struct s_1404ca500_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = sub_1404c9cf0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        if (sub_1404ca5a0(&local_28, v1) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_1404ca550(v1) != 0);
        }
    }
    return v3;
}

uint64_t sub_1404ca550(uint32_t a1)
{
    struct s_1404ca550_32 *v1;
    struct s_1404ca550_33 *v2;
    uint64_t v3;

    v1 = (struct s_1404ca550_32 *)sub_144fc0920(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1404ca550_33 *)sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)));
        if (v2 != NULL) {
            v3 = (uint8_t)sub_1452cbad0(v2->f0x9c_32) != 0 ? (uint64_t)v2 : 0;
            return v3;
        }
    }
    return 0;
}

uint64_t sub_1404ca5a0(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1404ca5a0_32 *v3;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = sub_144eb3780(a2);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1404ca5a0_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v2 + 64)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_1452cbad0(v3->f0x9c_32) != 0) {
            local_38 = v1;
            if (__builtin_expect(!!((uint8_t)sub_1404ca730(v3, &local_38, a2) != 0), 0)) {
                return (uint64_t)v3;
            }
        }
    }
    return 0;
}

void *sub_1404ca610(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_1404c9cf0(a2) != 0), 0)) {
        return ((void *)(sub_144eb3750(a2)));
    }
    v2 = sub_1404ca550(a2);
    if (v2 == 0) {
        local_28 = v1;
        v2 = sub_1404ca5a0(&local_28, a2);
    }
    return (void *)v2;
}

void *sub_1404ca670(struct s_1404ca670_0 *a1)
{
    struct s_1404ca670_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1404ca670_32 *)sub_1404ca6f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x9c_32;
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint8_t)sub_1404ca730(a1, &local_28, v2) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_1404ca670_32 *)sub_144fc0880(a1);
    if (v1 != NULL) {
        v3 = v1->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint8_t)sub_1404ca730(a1, &local_38, v3) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

void *sub_1404ca6f0(uint32_t a1)
{
    struct s_1404ca6f0_32 *v1;
    void *v2;

    v1 = (struct s_1404ca6f0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if ((v1->f0x10_8 & 0x20) != 0) {
            v2 = (void *)v1->f0x898_64;
            if (v2 != NULL) {
                return v2;
            }
        }
        v2 = (void *)v1->f0x8a8_64;
    }
    return v2;
}

int8_t sub_1404ca730(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = sub_144eb3750(a3);
    if (__builtin_expect(!!(((v2 != 0) & (v2 != (uint64_t)a1)) != 0), 0)) {
        v3 = 0;
    } else {
        local_58 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = v1;
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = 64.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v3;
}

int32_t sub_1404ca7d0(struct s_1404ca7d0_0 *a1, struct s_1404ca7d0_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5;
    int32_t v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (__builtin_expect(!!((uint8_t)sub_1404ca8a0(a1->f0x9c_32, a2, a3) == 0), 1)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144eb4210(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = a5;
        *(uint64_u *)&local_a8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_a8[56] = 0x3f8000003f800000;
        v3 = a1->f0x9c_32;
        *(uint128_t *)local_a8 = 0;
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v4 = sub_1456c3b30(&local_b8, v3, a4, v2, ((uint64_t)(local_a8)));
        if ((uint8_t)v4 == 0) {
            v5 = v4;
        } else {
            v5 = sub_144f8d2c0(((struct s_14096bda0_0 *)(local_a8)), ((struct s_14000c980_2 *)(v1 + 192)));
        }
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    return 0;
}

int8_t sub_1404ca8a0(uint32_t a1, struct s_1404ca8a0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    struct s_1404ca8a0_33 *v5;
    struct s_1404ca8a0_34 *v6;
    struct s_140844db0_0 *v7;
    uint64_t v8;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e67180(v1) != 0) {
        v2 = a2->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v2, v1, &local_3c) == 0), 0)) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_3c << 4));
        }
        v4 = v_fmul32x4(v3, v3);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 9.0f), 1)) {
            return 0;
        }
    }
    v5 = (struct s_1404ca8a0_33 *)sub_144da6540(a3);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = (struct s_1404ca8a0_34 *)v5->f0x10a0_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1404caca0(v6->f0x3b58_32) != 0) {
                return 0;
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    if ((uint8_t)sub_14082e6a0(&local_38) != 0) {
        return 0;
    }
    v7 = (struct s_140844db0_0 *)sub_144dd7540(a3);
    if (v7 != NULL) {
        if ((uint8_t)sub_140844db0(v7) != 0) {
            return 0;
        }
    }
    v8 = sub_142e51d20(a1, v1);
    return (uint8_t)v8 ^ 1;
}

uint64_t sub_1404ca990(struct s_1404ca990_0 *a1, struct s_1404ca990_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1404c9b60(a1->f0x18_32, a1->f0x1c_8);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(((a2 != NULL) & (v1 != (uint64_t)a2)) == 0), 0)) {
            a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
        }
    } else if (a2 == NULL) {
        a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
    }
    a1->f0x18_32 = a2->f0x9c_32;
    if (a1->f0x20_8 != 0) {
        a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
    }
    a1->f0x20_8 = 1;
    sub_1456c38d0(sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156)));
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404caa20)(a1, a3, a4)));
}

void sub_1404caa20(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 29;
    if (__builtin_expect(!!(*(uint8_t *)v1 != a3), 0)) {
        *(uint8_t *)(((char *)(a1)) + 8) = 0;
        *(uint8_t *)v1 = a3;
    }
    *(uint8_t *)(((char *)(a1)) + 30) = a2;
    return;
}

void sub_1404caa40(struct s_1404caa40_0 *a1, struct s_1404caa40_1 *a2)
{
    struct s_1404caa40_32 *v1;
    uint32_t v2;
    struct s_1404caa40_33 *v3;
    struct s_1404caa40_35 *v4;
    struct s_1404caa40_36 *v5;
    uint64_t v6, v13;
    struct s_1404caa40_37 *v7;
    uint8_t v8;
    uint128_t v9, v10, v11;
    void *v12;
    struct s_1404caa40_40 *v14;
    struct s_1404caa40_41 *v15;
    struct s_1404caa40_38 *v16;
    uint8_t local_a8[17];
    uint8_t local_80[22];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1404caa40_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404caa40_33 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1404caa40_35 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1404caa40_36 *)v4->f0x10a0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e24670(v2);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1404caa40_37 *)a2->f0x8_64;
    if ((v5->f0x3b58_8 & 4) != 0) {
        v8 = v7->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v8, v7->f0x9c_32, local_80) == 0) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_80 << 4));
        }
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.0f)) {
            return;
        }
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_80)));
        *(ptr_u *)local_80 = v7;
        v12 = (void *)(v6 + 7856);
        *(uint16_u *)&local_80[16] = 257;
        *(uint32_u *)&local_80[12] = 4;
        *(uint16_u *)&local_80[20] = 257;
        *(uint8_t *)&local_80[9] = *(uint8_t *)&local_80[9] | 0x20;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(v12)), ((struct s_14051fcb0_1 *)(local_80)), 0);
        v13 = sub_144db8060();
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_a8)));
        *(ptr_u *)local_a8 = v7;
        *(uint8_t *)&local_a8[16] = 1;
        *(uint32_u *)&local_a8[12] = 2 - (uint32_t)(uint8_t)v13;
        *(uint8_t *)&local_a8[9] = *(uint8_t *)&local_a8[9] | 0x80;
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, local_48);
        v14 = (struct s_1404caa40_40 *)sub_1412fd750(local_48, 116);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v15 = (struct s_1404caa40_41 *)sub_144f93d60(v14->f0x24_32, ((void *)(v14->f0x28_64)), 116);
            if (v15 != NULL && v15->f0x57_8 != 0) {
                sub_14051fcb0(((struct s_14051fcb0_0 *)(v12)), ((struct s_14051fcb0_1 *)(local_a8)), 0);
                return;
            }
        }
        *(uint8_t *)&local_a8[9] = *(uint8_t *)&local_a8[9] | 0x10;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(v12)), ((struct s_14051fcb0_1 *)(local_a8)), 0);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1404cacd0(v1, v7) == 0), 1)) {
            if ((uint8_t)sub_1404caca0(v5->f0x3b58_32) != 0) {
                return;
            }
        }
        if ((uint32_t)sub_144dc06c0(a1->f0x28_32) >= 5001) {
            if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) != 0) {
                v16 = (struct s_1404caa40_38 *)sub_140871a00();
                ((struct class_1462732e0 *)((struct class_1462732e0 *)v16))->ctor(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
                v16->f0x28_8 = v16->f0x28_8 | 0x10;
                sub_14082e1f0(((struct class_14626cb90 *)(v16)), -1.0f);
                sub_140871790(v3->f0x9c_32, v16);
                a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

int32_t sub_1404caca0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1 >> 16) & 1) {
        return v1;
    }
    if (__builtin_expect(!!((a1 & 0x29000) != 0), 0)) {
        v1 = 0;
    } else if (!((a1 >> 18) & 1)) {
        v1 = (a1 >> 19) & 1;
    }
    return v1;
}

int8_t sub_1404cacd0(struct s_1402ede60_0 *a1, struct s_1404cacd0_1 *a2)
{
    uint8_t v1, v11;
    uint128_t v2, v3, v4, v6, v7, v8, v9;
    float v5, v10;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v1, a2->f0x9c_32, local_98) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_98 << 4));
    }
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, local_98);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v7 = v_fsub32x4(*(uint128_t *)local_98, local_68);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = (uint8_t)sub_1402ede60(a1, v6, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32), 1.0f) ^ 1;
    return v11;
}
