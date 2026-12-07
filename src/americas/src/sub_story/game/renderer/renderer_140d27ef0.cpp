#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a40a0.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a9240.h"
#include "americas/src/sub_story/game/script/script_141f94060.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa4a80.h"
#include "americas/src/sub_story/game/scene/scene_141fe4240.h"
#include "americas/src/sub_story/game/control/control_1420af890.h"
#include "americas/src/sub_story/game/scene/scene_142137970.h"
#include "americas/src/sub_story/game/network/network_142559d80.h"
#include "americas/src/sub_story/game/text/text_1426bd370.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_1462a9160::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v14, v17, v18, v21, v25, v29, v30, v31, v32, v38, v40, v41, v45, v46, v59, v62, v65,
        v66, v83, v86, v91, v92, v94, v95;
    struct s_140d27ef0_32 *v2;
    uint64_t v3, v5, v8, v9, v16, v26, v33, v37, v42, v51, v53, v56, v57, v63, v69, v72, v73, v75, v88,
        v89, v93;
    struct s_140d27ef0_33 *v4;
    struct s_144fe0120_1 *v6;
    uint8_t v7, v48, v76, v84;
    struct s_140d27ef0_34 *v10;
    uint128_t v11, v12, v13, v19, v77, v78, v79, v81;
    bool v15, v47;
    float v20, v80;
    struct s_140d27ef0_36 *v22;
    struct s_140d27ef0_37 *v23;
    struct s_140d27ef0_38 *v24;
    struct s_1420af890_1 *v27;
    struct s_140d27ef0_50 *v28;
    struct s_144ef62d0_0 *v34;
    struct s_142dc36b0_0 *v35;
    void *v36, *v67, *v68, *v71, *v90;
    struct s_140d27ef0_41 *v39;
    struct s_144f3ea40_0 *v43;
    struct s_140d27ef0_42 *v44;
    struct s_140d27ef0_43 *v49;
    int32_t v50, v52, v55;
    struct s_140d27ef0_45 *v54, *v58;
    struct s_140e5ba30_0 *v60;
    struct s_140625430_1 *v61;
    struct s_140d27ef0_46 *v64;
    struct s_141289ca0_0 *v70;
    struct s_142137970_0 *v74;
    struct s_140d27ef0_47 *v82;
    struct s_140d27ef0_48 *v85;
    struct s_140d27ef0_49 *v87;
    uint8_t local_2b8[80];
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[16];
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[24];
    uint8_t local_170[13];
    uint8_t local_160[32];

    *(uint64_u *)local_268 = 0;
    local_230 = 0;
    sub_140fb9450(this->f0xb8_32, local_268, &local_230, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140d27ef0_32 *)sub_144fa1860(v1);
    v3 = sub_144f3aef0(v1);
    v4 = (struct s_140d27ef0_33 *)sub_144da10f0(v1);
    v5 = sub_144e238f0(v1);
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v9 = sub_144fe0120(a2, v6, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
        v7 = v9;
        if ((uint8_t)sub_144e52860(v10->f0x9c_32) != 0 && (this->f0xb3_8 & 1) != 0) {
            v11 = *(uint128_t *)(((char *)((void *)this)) + 192);
            v12 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_1c8 = *(uint128_t *)(((char *)((void *)this)) + 208);
            local_1b8 = v11;
            local_1d8 = v12;
            local_1e8 = v13;
            if ((uint8_t)sub_141fa4a80(&local_1b8, &local_1c8, &local_1d8, &local_1e8) != 0) {
                sub_1414029f0(a2, 2, v10);
            }
        }
        if ((this->f0xb3_8 & 1) != 0) {
            v14 = *(uint32_u *)&g_14abbef40;
            v15 = v3 == 0;
            if (v15) {
                v16 = 0;
            } else {
                v16 = sub_1450e52e0(((void *)(v3 + 16)), 29);
            }
            *(uint32_u *)&local_268[12] = v14;
            if (v14 - (uint32_t)v16 >= 176) {
                if ((uint8_t)sub_1415430e0(this, a2, *(uint32_u *)&g_149250104) != 0) {
                    if ((uint8_t)v9 != 0) {
                        if ((v2->f0xe61_8 & 2) == 0) {
                            v17 = 7;
                            v18 = (uint8_t)v5 == 0 ? v17 : 455;
                            goto L_b88;
                        }
                    }
                    if ((uint8_t)sub_1413e7ec0(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(*(uint64_u *)local_268 + 156))))) != 0) {
                        v19 = sub_142559d80(((struct s_142559d80_0 *)(sub_1452f7180(this->f0xe4_32))));
                        v20 = as_f32((uint32_t)v19) * *(float_u *)&g_1492500f0;
                        sub_1413e7f40(((struct s_140baa2c0_0 *)(((char *)((void *)v2)) + 5912)), v20, 0x9ae6dda1);
                    }
                }
            }
            if ((uint8_t)v9 != 0) {
                v21 = 7;
                v18 = (uint8_t)v5 == 0 ? v21 : 455;
                goto L_b88;
            }
            v22 = ((struct s_140001440_32 *)(*(ptr_u *)local_268));
            if ((uint8_t)sub_141fe4240(a2->f0x9c_32, v22->f0x9c_32) != 0) {
                *(ptr_u *)local_160 = local_248;
                *(ptr_u *)&local_160[8] = (void *)sub_1426bd370;
                *(ptr_u *)local_248 = a2;
                *(ptr_u *)&local_160[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_248[8] = v22;
                *(ptr_u *)&local_160[24] = (void *)sub_140004380;
                sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_160)));
            }
            if (*(uint8_t *)&g_147bb970d == 1) {
                sub_141f94060(((struct s_140005a50_0 *)(((char *)((void *)v2)) + 40)));
            }
            if ((uint8_t)v5 != 0) {
                v23 = (struct s_140d27ef0_37 *)sub_144da6540(a2->f0x9c_32);
                if (v23 == NULL) {
                    v24 = NULL;
                } else {
                    v24 = (struct s_140d27ef0_38 *)v23->f0x1078_64;
                }
                v25 = this->f0xb8_32;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 == 0x1ffff) {
                    v27 = NULL;
                } else {
                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                    if (v28 == NULL) {
                        v27 = NULL;
                    } else {
                        v29 = v28->f0x30_32;
                        v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                        v27 = (struct s_1420af890_1 *)((((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0);
                    }
                }
                if ((uint8_t)sub_1420af890(((struct s_1400016d0_33 *)(v24->f0x8_64)), v27) == 0) {
                    v31 = 448;
                    v18 = (uint8_t)v5 == 0 ? v31 : 455;
                    goto L_b88;
                }
                sub_141418f00(v24, 15.0f, 0);
                v32 = 448;
                v18 = (uint8_t)v5 == 0 ? v32 : 455;
                goto L_b88;
            }
            v33 = sub_144e238f0(*(uint32_u *)(*(uint64_u *)local_268 + 156));
            if (!v15 && (uint8_t)v33 != 0) {
                sub_145478af0(((void *)(v3 + 16)), 35, *(uint32_u *)&g_14abbef40);
            }
            v34 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v34, 0) != 0) {
                sub_14156dcf0(((struct s_140a4e4b0_38 *)(*(uint64_u *)local_268)), 3, v8, a2, 0);
                v35 = (struct s_142dc36b0_0 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)local_268 + 156));
                if (v35 != NULL) {
                    sub_142dc36b0(v35);
                }
            }
            if (!v15) {
                v36 = (void *)(v3 + 16);
                v37 = sub_1450e52e0(v36, 25);
                v38 = *(uint32_u *)&local_268[12];
                if ((((uint32_t)v37 != 0) & (v38 < (uint32_t)v37 + 0x8235)) == 0) {
                    sub_145478af0(v36, 28, v38);
                }
                if (((v38 - (uint32_t)v37 < 801) | (v38 - (uint32_t)sub_1450e52e0(v36, 27) < 801)) == 0) {
                    sub_145478af0(v36, 27, v38);
                    if (this->f0xfc_8 == 0) {
                        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
                        v40 = v39->f0x9c_32;
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v40, 27)   == 0) {
                            v41 = v40;
                            goto L_b39;
                        }
                        sub_140733da0(a2->f0x9c_32, 148, v40, *(uint32_u *)&local_268[12]);
                    }
                    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
                    if (v39 != NULL) {
                        v41 = v39->f0x9c_32;
                    L_b39:
                        v42 = sub_144ef6280(v41);
                        if (v42 != 0 && ((*(uint8_t *)(v42 + 51) & 1) != 0 || (*(uint8_t *)(v42 + 191) & 1) != 0)) {
                            if ((uint8_t)sub_1450a0e20(v39, 0) == 0) {
                                v7 = 0;
                                goto L_b45;
                            }
                        }
                    }
                    sub_145478af0(v36, 273, *(uint32_u *)&local_268[12]);
                }
            }
            v7 = 0;
        }
    }
L_b45:
    if (((uint8_t)v5 | v7) != 0) {
        v18 = (uint8_t)v5 != 0 ? (uint32_t)455 : 7;
    } else {
        v43 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v44 = (struct s_140d27ef0_42 *)sub_144eb7510(v43, 207);
        if (v44 != NULL) {
            v45 = this->f0x10_32;
            v46 = v44->f0xa94_32;
            v47 = v46 != v45;
            v48 = v45 != 47;
            if (v46 != 73) {
                if ((v48 & v47) == 0) goto L_b50;
            }
            v44->f0xb72_8 = v44->f0xb72_8 | 8;
            v44->f0xa94_32 = v45;
            v43 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        }
    L_b50:
        v49 = (struct s_140d27ef0_43 *)sub_144eb7510(v43, 402);
        if (v49 == NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b81;
        } else {
            sub_1410a40a0(((struct s_1407e5070_33 *)(v49)));
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b81;
            v50 = v49->f0x68_32;
            if (v50 >= 1) {
                v51 = (int64_t)v50 + 1;
                v52 = 0;
                do {
                    v53 = *(uint64_u *)(((char *)((void *)v49)) + (v51 << 3) + 16);
                    if (v53 != 0) {
                        *(uint64_u *)(local_2b8 + ((int64_t)v52 << 3) + 344) = v53;
                        v52 = v52 + 1;
                    }
                    v51 = v51 - 1;
                } while (v51 > 1);
                while (v52 != 0) {
                    v54 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_2b8 + ((int64_t)v52 << 3) + 336)));
                    if ((v54->f0xd0_32 & 0x7ff) == 398) {
                        sub_1419a9240(((struct s_140439100_0 *)(v54)), this);
                        goto L_b70;
                    }
                    v55 = v54->f0x68_32;
                    v52 = v52 - 1;
                    if (v55 < 1) continue;
                    v56 = (int64_t)v55 + 1;
                    do {
                        v57 = *(uint64_u *)(((char *)((void *)v54)) + (v56 << 3) + 16);
                        if (v57 != 0) {
                            *(uint64_u *)(local_2b8 + ((int64_t)v52 << 3) + 344) = v57;
                            v52 = v52 + 1;
                        }
                        v56 = v56 - 1;
                    } while (v56 > 1);
                }
            }
            v43 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        }
        v58 = (struct s_140d27ef0_45 *)sub_144eb7510(v43, 398);
        if (v58 == NULL) {
            if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
                v59 = 7;
                goto L_b87;
            }
        } else {
            sub_1419a9240(((struct s_140439100_0 *)(v58)), this);
        }
    L_b70:
        v60 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
        v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
        if (((v60 == NULL) | (v61 == NULL)) != 0) {
            v59 = 7;
        } else {
            if ((uint8_t)sub_140625430(((struct s_1403497a0_43 *)(v2)), v61) == 0) {
                v59 = 7;
                goto L_b87;
            }
            v62 = this->f0xbc_32;
            v63 = (uint64_t)v62 & 0x1ffff;
            if (v63 != 0x1ffff) {
                v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                if (v64 != NULL) {
                    v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                    if (((v65 >> 17) & 0x3ff) == v62 >> 22) {
                        v66 = v64->f0x30_32;
                        if ((v65 & v66) == v66) {
                            v67 = (void *)v64->f0x0_64;
                            if (v67 != NULL && (v68 = ((void *)((uint64_t)v67 + (uint32_t)v63 * v64->f0x8_32)), ((*(uint8_t *)(((char *)(v68)) + 48) == 3) & (v68 == a2)) != 0)) goto L_b79;
                        }
                    }
                }
            }
            if ((uint8_t)sub_140cad6d0(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
                v59 = 449;
                goto L_b87;
            }
        L_b79:
            v69 = this->vt->vf44(this);
            sub_140e5ba30(v60, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, (uint32_t)v69);
            v70 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            if (v70 == NULL) {
                v59 = 449;
                goto L_b87;
            }
            sub_141289ca0(v70, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, 1, 0, 0);
            v71 = *(ptr_u *)local_268;
            v72 = (uint64_t)local_208;
            v73 = (uint64_t)local_188;
            v59 = 449;
            goto L_b85;
        L_b81:
            if (*(uint64_u *)local_268 == 0) {
                v59 = 7;
                goto L_b87;
            }
            v74 = (struct s_142137970_0 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x650_64)), 403);
            if (v74 == NULL) {
                v59 = 7;
                goto L_b87;
            }
            sub_142137970(v74);
            v75 = this->vt->vf44(this);
            sub_140e5b7d0(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, (uint32_t)v75);
            v70 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            if (v70 == NULL) {
                v59 = 7;
                goto L_b87;
            }
            sub_141289ca0(v70, ((struct s_1400016d0_33 *)(*(uint64_u *)local_268)), 0, 1, 0, this->f0xfc_8 ^ 1);
            v71 = *(ptr_u *)local_268;
            v72 = (uint64_t)local_1f8;
            v73 = (uint64_t)local_198;
            v59 = 7;
        L_b85:
            *(uint128_t *)v72 = *(uint128_t *)(((char *)(v71)) + 112);
            sub_144dc3790(((void *)(v72)), ((void *)(v73)));
            sub_141289ac0(((struct s_144ffa120_0 *)(v70)), v71, ((void *)(v73)));
        }
    L_b87:
        v18 = (uint8_t)sub_140c60ed0(a2->f0x9c_32) != 0 ? v59 : 454;
        v7 = 0;
    }
L_b88:
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_1400825f0(a2) == 0) {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
            return v18;
        }
    }
    local_218 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_218, &local_258);
    if ((uint8_t)sub_140fb95f0(((struct class_1462a8ca0 *)(this)), a2, local_248, *(uint32_u *)&g_1477bbeb4) == 0) {
        ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
        return v18;
    }
    if (v7 == 0) {
        v76 = 0;
    } else {
        v77 = local_258;
        local_228 = *(uint128_t *)(*(uint64_u *)local_268 + 112);
        sub_144dc3790(&local_228, &local_1a8);
        v78 = v_fsub32x4(local_1a8, v77);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = *(float_u *)&g_1477bbeb8;
        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) >= v80 * v80)) {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
            return v18;
        }
        v76 = 1;
    }
    v82 = (struct s_140d27ef0_47 *)this->vt->vf61(this);
    if (v82 == NULL) {
        v83 = 0x1ffff;
    } else {
        v84 = v82->f0x30_8;
        v85 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v84 << 3))));
        v86 = (uint32_t)(((uint64_t)v82 - v85->f0x0_64) / v85->f0x8_32) & 0x1ffff;
        v83 = (((uint32_t)v84 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
    }
    v87 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v88 = v87->f0x0_64;
    v89 = v87->f0x8_32;
    v90 = (void *)v87->f0x28_64;
    v91 = (uint32_t)(((uint64_t)a2 - v88) / v89) & 0x1ffff;
    v92 = (*(uint32_u *)(((char *)(v90)) + ((uint64_t)v91 << 2)) & 0xfffe0000) | v91;
    v93 = *(uint64_u *)local_268;
    if (v93 == 0) {
        v94 = 0x1ffff;
    } else {
        v95 = (uint32_t)((v93 - v88) / v89) & 0x1ffff;
        v94 = (*(uint32_u *)(((char *)(v90)) + ((uint64_t)v95 << 2)) & 0xfffe0000) | v95;
    }
    *(uint32_u *)local_170 = v92;
    *(uint32_u *)&local_170[4] = v94;
    *(uint32_u *)&local_170[8] = v83;
    *(ptr_u *)local_160 = local_170;
    *(uint8_t *)&local_170[12] = v76;
    *(ptr_u *)&local_160[8] = (void *)sub_142714eb0;
    *(ptr_u *)&local_160[16] = (void *)sub_142714f50;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_160)));
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
    return v18;
}
