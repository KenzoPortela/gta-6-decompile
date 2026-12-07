#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450adee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eedb0.h"
#include "americas/src/sub_story/game/peds/peds_1401eeea0.h"
#include "americas/src/sub_story/game/system/system_1401eef10.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/script/script_141f98870.h"
#include "americas/src/sub_story/game/stats/stats_1426a4a20.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/peds/peds_143016c20.h"
#include "americas/src/sub_story/game/task/ai_143f58820.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc23b0.h"

void sub_1450adee0(struct s_1450adee0_0 *a1, struct s_1450adee0_1 *a2)
{
    uint32_t v1, v12, v14, v27, v28, v42, v49, v72, v75, v77, v85, v89, v92, v94, v96, v97;
    struct s_1450af310_0 *v2;
    uint64_t v3, v7, v20, v23, v29, v30, v32, v35, v37, v39, v45, v67, v76, v86, v104;
    struct s_1450adee0_32 *v4;
    struct s_1450adee0_33 *v5;
    struct s_1450adee0_34 *v6;
    struct s_14004d4a0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_145234a80_0 *v10;
    struct s_1450adee0_35 *v11;
    struct s_1450adee0_36 *v13;
    struct s_1450adee0_37 *v15;
    struct s_1450adee0_49 *v16;
    void *v17, *v50, *v91, *v98;
    uint128_t v18, v19, v52, v55, v56, v57, v81, v82, v83;
    struct s_1450cb0e0_0 *v21;
    bool v22;
    struct s_1450adee0_66 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450adee0_38 *v26;
    struct s_1450adee0_39 *v31;
    uint16_t v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450adee0_55 *v36;
    struct s_1450cb0e0_0 *v38;
    struct s_1450adee0_41 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450adee0_50 *v43;
    struct s_1450adee0_51 *v44;
    struct s_1450adee0_52 *v46;
    struct s_1450adee0_53 *v47;
    struct s_1405fda70_0 *v48;
    struct s_1405fda70_1 *v51;
    float v53, v54;
    struct s_140872830_3 *v58;
    struct s_1450adee0_70 *v59;
    struct s_1450adee0_71 *v60;
    struct class_1467149b0 *v61;
    struct s_1450cb0e0_0 *v62;
    struct s_1450adee0_73 *v63;
    struct s_1450adee0_72 *v64;
    struct s_1450adee0_42 *v65;
    struct s_1450cb0e0_0 *v66;
    struct s_1450adee0_43 *v68;
    struct s_1450cb0e0_0 *v69;
    struct s_140872830_2 *v70;
    struct s_1450cb0e0_0 *v71;
    struct s_1450adee0_44 *v73;
    struct s_1450adee0_45 *v74;
    struct s_1450cb0e0_0 *v78;
    struct s_1450cb0e0_0 *v79;
    struct s_1450adee0_0 *v80;
    struct s_1450adee0_58 *v84;
    struct s_1450adee0_60 *v87;
    struct s_1450adee0_61 *v88;
    struct s_1450adee0_63 *v90;
    struct s_1453d8250_0 *v93;
    struct s_1450adee0_65 *v95;
    struct s_1450cb0e0_0 *v99;
    struct s_1450adee0_46 *v100;
    struct s_1450adee0_47 *v101;
    struct s_140872830_2 *v102;
    struct s_1450cb0e0_0 *v103;
    struct s_1450cb0e0_0 *v105;
    uint8_t local_2c1;
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[36];
    uint64_t local_198;
    uint8_t local_140;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a2->f0x9c_32;
    local_2c0 = (uint64_t)a2;
    if ((uint8_t)sub_144f987b0(v1) == 0) {
        return;
    }
    v2 = (struct s_1450af310_0 *)sub_144fdf400(v1);
    v3 = 0;
    do {
        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 400)));
        if (v4 == NULL) goto continue_b3;
        v5 = (struct s_1450adee0_33 *)sub_144ed0b20(v4->f0xc_32);
        if (v5 == NULL) goto continue_b3;
        v6 = (struct s_1450adee0_34 *)sub_144ef3e20(v5);
        if (v6 == NULL) goto continue_b3;
        local_2c1 = ((int32_t)v5->f0x208_32 < 2) & (v5->f0x215_8 >> 1);
        if ((uint8_t)sub_1450af310(v2, 487, 0) != 0) {
            v7 = sub_144e6ea40(v6->f0x9c_32);
            if (v7 != 0) {
                v8 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v7)));
                local_140 = 0;
                sub_14004d4a0(v8, 0xa405105a, &local_140);
                if (local_140 == 1) {
                    ((struct class_146278470 *)((struct class_146278470 *)local_298))->ctor(v6);
                    sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                        sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                    }
                    *(ptr_u *)local_298 = (void *)&g_1467149b0;
                    v9 = (struct s_1450cb0e0_0 *)local_198;
                    if (v9 != NULL) {
                        sub_1450cb0e0(v9, &local_198);
                    }
                    local_198 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                }
            }
        }
        v10 = (struct s_145234a80_0 *)local_2c0;
        *(ptr_u *)local_2b8 = v5;
        local_2b0 = (uint64_t)a1;
        v11 = (struct s_1450adee0_35 *)sub_1452e6fb0(v10, 0, 0);
        v12 = v6->f0x9c_32;
        v13 = (struct s_1450adee0_36 *)sub_144da6540(v12);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = (struct s_1450adee0_37 *)v13->f0x1080_64;
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v14 = (v15->f0xb4_8 & 2) >> 1;
            }
        }
        if (v11 != NULL) {
            if (((uint8_t)sub_1450b03d0(*(uint32_u *)(local_2c0 + 156)) | (uint8_t)v14) == 0) {
                if ((uint8_t)sub_1450af310(v2, 450, 0) != 0) {
                    if ((uint8_t)sub_1401ee840(v11->f0x9c_32, ((struct s_140001440_32 *)(local_2c0))) != 0) {
                        v16 = (struct s_1450adee0_49 *)sub_144da6540(v12);
                        if (v16 != NULL && (v16->f0x1035_8 & 1) != 0) {
                            v17 = (void *)local_2c0;
                            v18 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                            v19 = *(uint128_t *)(((char *)(v17)) + 80);
                            local_c8 = *(uint128_t *)(((char *)(v17)) + 112);
                            local_b8 = v19;
                            local_d8 = v18;
                            v20 = sub_1401eef10(&local_b8, &local_c8, &local_d8);
                            ((struct class_1462794c0 *)((struct class_1462794c0 *)local_298))->ctor(v6, (uint8_t)v20);
                            sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                            if ((uint8_t)sub_140dc0a70(local_2c1, v17, local_298) != 0) {
                                sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                            }
                            *(ptr_u *)local_298 = (void *)&g_1467149b0;
                            v21 = (struct s_1450cb0e0_0 *)local_198;
                            if (v21 != NULL) {
                                sub_1450cb0e0(v21, &local_198);
                            }
                            local_198 = 0;
                            ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                            v14 = v14;
                        }
                    }
                }
            }
        } else if ((uint8_t)sub_1450af310(v2, 207, 0) != 0) {
            if ((uint8_t)sub_1401ee740(v12) != 0) {
                v22 = sub_1452e6fb0(v6, 0, 0) != 0;
                v23 = sub_144f874e0(v12);
                v14 = v14;
                if (((uint8_t)v23 | v22) == 0) {
                    v24 = (struct s_1450adee0_66 *)sub_144d9f7c0(v12);
                    if (v24 != NULL && v24->f0xf3c_f32 >= 2.5f) {
                        ((struct class_146278f50 *)((struct class_146278f50 *)local_298))->ctor(v6);
                        sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                        if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                            sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                        }
                        *(ptr_u *)local_298 = (void *)&g_1467149b0;
                        v25 = (struct s_1450cb0e0_0 *)local_198;
                        if (v25 != NULL) {
                            sub_1450cb0e0(v25, &local_198);
                        }
                        local_198 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 245, 0) != 0) {
            v26 = (struct s_1450adee0_38 *)local_2c0;
            v27 = v6->f0x9c_32;
            v28 = v26->f0x9c_32;
            if (v6->f0xa0_32 != v26->f0xa0_32) {
                v29 = ((uint64_t)(sub_144efb210(v28)));
                v30 = ((uint64_t)(sub_144efb210(v27)));
                if (v29 != 0 && v30 != v29) goto L_b20;
            }
            v31 = (struct s_1450adee0_39 *)sub_144ef65c0(((struct class_1463e5de0 *)(v6->f0x20_64)), v27, 0, 0, 1);
            v32 = ((uint64_t)(sub_144ef6110(v28)));
            v33 = *(uint32_u *)(*(uint64_u *)local_2b8 + 524);
            if (((v31 == NULL) | !((v33 >> 11) & 1)) == 0) {
                if ((*(uint8_t *)(v31->f0x10_64 + 842) & 4) != 0) {
                    if (v32 == 0) goto L_1450ae0e9;
                    if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v32))))) + 18) & 1) == 0) goto L_1450ae0e9;
                }
                ((struct class_146287e90 *)((struct class_146287e90 *)local_298))->ctor(v6, v31->f0x20_32);
                sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                    sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                }
                *(ptr_u *)local_298 = (void *)&g_1467149b0;
                v34 = (struct s_1450cb0e0_0 *)local_198;
                if (v34 != NULL) {
                    sub_1450cb0e0(v34, &local_198);
                }
                local_198 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                v14 = v14;
                goto L_b20;
            }
        L_1450ae0e9:
            v14 = v14;
            if ((v33 >> 13) & 1) {
                if ((uint8_t)sub_1401eea20(v28) != 0) {
                    if ((uint8_t)sub_145226d60(v27) == 0) {
                        v35 = ((uint64_t)(sub_144f3a1d0(v27)));
                        if (v35 != 0) {
                            v36 = (struct s_1450adee0_55 *)sub_1401eedb0(((struct s_140407090_0 *)(v35 + 5136)));
                            if (v36 != NULL) {
                                v37 = sub_1401ee830(((struct s_1401ee830_0 *)(v36->f0x20_64)));
                                ((struct class_146287e90 *)((struct class_146287e90 *)local_298))->ctor(v6, (uint32_t)v37);
                                sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                                if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                                    sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                                }
                                *(ptr_u *)local_298 = (void *)&g_1467149b0;
                                v38 = (struct s_1450cb0e0_0 *)local_198;
                                if (v38 != NULL) {
                                    sub_1450cb0e0(v38, &local_198);
                                }
                                local_198 = 0;
                                ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                            }
                        }
                    }
                }
            }
        }
    L_b20:
        v39 = sub_1450af310(v2, 246, 0);
        v40 = ((struct s_142f47340_35 *)(*(ptr_u *)local_2b8));
        if ((uint8_t)v39 != 0 && (v40->f0x20d_8 & 8) != 0) {
            if ((uint8_t)sub_1401ee9a0(v6) != 0) {
                ((struct class_146288400 *)((struct class_146288400 *)local_298))->ctor(v6);
                sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                    sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                }
                *(ptr_u *)local_298 = (void *)&g_1467149b0;
                v41 = (struct s_1450cb0e0_0 *)local_198;
                if (v41 != NULL) {
                    sub_1450cb0e0(v41, &local_198);
                }
                local_198 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                v40 = ((struct s_142f47340_35 *)(*(ptr_u *)local_2b8));
            }
        }
        if ((uint8_t)sub_1450af310(v2, 233, 0) != 0 && (v40->f0x20d_8 & 8) != 0) {
            v42 = v6->f0x9c_32;
            v43 = (struct s_1450adee0_50 *)sub_144da6540(v42);
            if (v43 != NULL) {
                v44 = (struct s_1450adee0_51 *)v43->f0x10c8_64;
                if (v44 != NULL && v44->f0x17a8_8 == 1) {
                    v45 = ((uint64_t)(sub_144f3a1d0(v42)));
                    if (v45 != 0) {
                        v46 = (struct s_1450adee0_52 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v45 + 5136)), 0);
                        if (v46 != NULL) {
                            v47 = (struct s_1450adee0_53 *)v46->f0x28_64;
                            local_2a8 = (uint64_t)v6;
                            local_2a0 = (uint64_t)v2;
                            *(uint32_u *)local_2b8 = v14;
                            if (v47 == NULL) {
                                v48 = NULL;
                            } else {
                                v48 = (struct s_1405fda70_0 *)v47->f0x28_64;
                            }
                            v49 = v46->f0x14_32;
                            v50 = (void *)v46->f0x348_64;
                            if (v50 == NULL) {
                                v51 = NULL;
                            } else {
                                v51 = (struct s_1405fda70_1 *)VCALL(v50, 11)(v50);
                            }
                            v52 = sub_1405fda70(v48, v51, v49);
                            sub_1405fd8f0(((struct s_1405fd8f0_0 *)(&local_140)), 0xd3fa20dc);
                            *(uint64_u *)&local_298[8] = 0xe4df46d58451f94f;
                            *(uint8_t *)&local_298[16] = 0;
                            *(ptr_u *)local_298 = (void *)&g_1466ceab0;
                            *(uint32_u *)&local_298[32] = 0;
                            if ((uint8_t)sub_145334830(v46, ((struct s_140001550_33 *)(&local_140)), ((struct s_145334830_2 *)(local_298))) != 0) {
                                v53 = *(float_u *)&local_298[32];
                            } else {
                                v53 = 1.0f;
                            }
                            v54 = f32_min_x86(*(float_u *)&g_148766948, f32_fma(v53, as_f32((uint32_t)v52), 2.0f));
                            local_e8 = *(uint128_t *)(local_2c0 + 112);
                            sub_144dc3790(&local_e8, local_298);
                            v6 = (struct s_1450adee0_34 *)local_2a8;
                            local_f8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                            sub_144dc3790(&local_f8, &local_98);
                            v55 = v_fsub32x4(*(uint128_t *)local_298, local_98);
                            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                            if (!(v54 * v54 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
                                v2 = (struct s_1450af310_0 *)local_2a0;
                                v14 = *(uint32_u *)local_2b8;
                            } else {
                                v58 = (struct s_140872830_3 *)sub_1409cb7e0(v44->f0xfc0_32, v44->f0x1010_8);
                                v59 = (struct s_1450adee0_70 *)sub_144da6540(v6->f0x9c_32);
                                if (v59 != NULL && v58 == NULL) {
                                    v60 = (struct s_1450adee0_71 *)v59->f0x10b0_64;
                                    if (v60 != NULL) {
                                        v58 = (struct s_140872830_3 *)sub_1452cd380(((struct s_1400016d0_33 *)(v60->f0x4e0_64)));
                                    }
                                }
                                v14 = *(uint32_u *)local_2b8;
                                v2 = (struct s_1450af310_0 *)local_2a0;
                                v6 = (struct s_1450adee0_34 *)local_2a8;
                                if ((((uint64_t)v58 == local_2c0) | (v58 == NULL)) == 0) {
                                    v61 = (struct class_1467149b0 *)sub_140871a00();
                                    if (v61 != NULL) {
                                        ((struct class_146289450 *)((struct class_146289450 *)v61))->ctor_2(v6, v58, v46->f0x10_32);
                                        if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), v61) == 0) {
                                            v61->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
                                            v62 = (struct s_1450cb0e0_0 *)v61->f0x100_64;
                                            if (v62 != NULL) {
                                                sub_1450cb0e0(v62, ((char *)((void *)v61)) + 256);
                                            }
                                            v61->f0x100_64 = 0;
                                            ((struct class_146209880 *)((struct class_146209880 *)v61))->dtor();
                                            v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
                                            sub_145515410(v63, v61);
                                            v14 = *(uint32_u *)local_2b8;
                                            v2 = (struct s_1450af310_0 *)local_2a0;
                                            v6 = (struct s_1450adee0_34 *)local_2a8;
                                            if (v63->f0x18_64 != 0) {
                                                sub_140189080(v63, v61);
                                            }
                                        } else {
                                            v61->f0x28_8 = v61->f0x28_8 | 0x10;
                                            sub_14082e1f0(((struct class_14626cb90 *)(v61)), -1.0f);
                                            *(ptr_u *)local_88 = local_298;
                                            *(ptr_u *)&local_88[8] = (void *)sub_1426a4c20;
                                            *(ptr_u *)&local_88[16] = (void *)sub_140004380;
                                            v64 = (struct s_1450adee0_72 *)local_2c0;
                                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                            sub_143f58820(v64->f0x9c_32, v61, local_88);
                                            v2 = (struct s_1450af310_0 *)local_2a0;
                                            v6 = (struct s_1450adee0_34 *)local_2a8;
                                            v14 = *(uint32_u *)local_2b8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 208, 0) != 0) {
            v65 = (struct s_1450adee0_42 *)sub_144d9f7c0(v6->f0x9c_32);
            if (v65 != NULL) {
                if ((uint8_t)sub_144f14c70(v65->f0x14_32, 1) != 0) {
                    ((struct class_146279fa0 *)((struct class_146279fa0 *)local_298))->ctor(v6);
                    sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                        sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                    }
                    *(ptr_u *)local_298 = (void *)&g_1467149b0;
                    v66 = (struct s_1450cb0e0_0 *)local_198;
                    if (v66 != NULL) {
                        sub_1450cb0e0(v66, &local_198);
                    }
                    local_198 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                }
            }
        }
        v67 = sub_1450af310(v2, 209, 0);
        a1 = (struct s_1450adee0_0 *)local_2b0;
        if ((uint8_t)v67 != 0) {
            v68 = (struct s_1450adee0_43 *)sub_144d9f7c0(v6->f0x9c_32);
            if (v68 != NULL) {
                if ((uint8_t)sub_144f14c70(v68->f0x14_32, 2) != 0) {
                    ((struct class_14627a510 *)((struct class_14627a510 *)local_298))->ctor(v6);
                    sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                        sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                    }
                    *(ptr_u *)local_298 = (void *)&g_1467149b0;
                    v69 = (struct s_1450cb0e0_0 *)local_198;
                    if (v69 != NULL) {
                        sub_1450cb0e0(v69, &local_198);
                    }
                    local_198 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                    a1 = (struct s_1450adee0_0 *)local_2b0;
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 180, 0) != 0) {
            v70 = (struct s_140872830_2 *)sub_1401ee780(v6->f0x9c_32);
            if (v70 != NULL) {
                ((struct class_146265950 *)((struct class_146265950 *)local_298))->ctor(v70);
                sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                    sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                }
                *(ptr_u *)local_298 = (void *)&g_1467149b0;
                v71 = (struct s_1450cb0e0_0 *)local_198;
                if (v71 != NULL) {
                    sub_1450cb0e0(v71, &local_198);
                }
                local_198 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                a1 = (struct s_1450adee0_0 *)local_2b0;
            }
        }
        if ((uint8_t)v14 == 0) {
            v72 = v6->f0x9c_32;
            v73 = (struct s_1450adee0_44 *)sub_144e63d10(v72);
            if (v73 != NULL) {
                v74 = (struct s_1450adee0_45 *)sub_1401ee7c0(v73->f0x688_64, v73->f0xb79_8);
                if (v74 != NULL) {
                    if ((uint8_t)sub_144f12450(v72) == 0) {
                        v75 = a1->f0x36c_32;
                        if (v75 != 0) {
                            v76 = v75;
                        } else {
                            v77 = *(uint32_u *)&g_14abbef40;
                            a1->f0x36c_32 = v77;
                            v76 = v77;
                        }
                        if (*(uint8_t *)(local_2b0 + 880) == 0) {
                            if ((uint32_t)sub_144dc06c0(v76) >= 2001) {
                                if ((uint8_t)sub_1450af310(v2, 88, 0) != 0) {
                                    ((struct class_146272800 *)((struct class_146272800 *)local_298))->ctor(v6, v74);
                                    sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                                    if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                                        sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                                        *(uint8_t *)(local_2b0 + 880) = 1;
                                    }
                                    *(ptr_u *)local_298 = (void *)&g_1467149b0;
                                    v78 = (struct s_1450cb0e0_0 *)local_198;
                                    if (v78 != NULL) {
                                        sub_1450cb0e0(v78, &local_198);
                                    }
                                    local_198 = 0;
                                    ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                                }
                            }
                        }
                        if (*(uint8_t *)(local_2b0 + 881) == 0) {
                            if ((uint32_t)sub_144dc06c0(a1->f0x36c_32) >= 2001) {
                                if ((uint8_t)sub_1450af310(v2, 655, 0) != 0) {
                                    ((struct class_146286e40 *)((struct class_146286e40 *)local_298))->ctor(v6, v74);
                                    sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                                    if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                                        sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                                        *(uint8_t *)(local_2b0 + 881) = 1;
                                    }
                                    *(ptr_u *)local_298 = (void *)&g_1467149b0;
                                    v79 = (struct s_1450cb0e0_0 *)local_198;
                                    if (v79 != NULL) {
                                        sub_1450cb0e0(v79, &local_198);
                                    }
                                    local_198 = 0;
                                    ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                                }
                            }
                        }
                        v80 = (struct s_1450adee0_0 *)local_2b0;
                        if (v80->f0x372_8 != 0) {
                            a1 = v80;
                            goto L_b36;
                        }
                        if ((uint32_t)sub_144dc06c0(a1->f0x36c_32) < 2001) {
                            a1 = v80;
                            goto L_b36;
                        }
                        if ((uint8_t)sub_1450af310(v2, 242, 0) == 0) {
                            a1 = v80;
                            goto L_b36;
                        }
                        local_108 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                        sub_144dc3790(&local_108, &local_128);
                        local_118 = *(uint128_t *)(local_2c0 + 112);
                        sub_144dc3790(&local_118, &local_a8);
                        v81 = v_fsub32x4(local_a8, local_128);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            a1 = v80;
                            goto L_b36;
                        }
                        v84 = (struct s_1450adee0_58 *)v74->f0x20_64;
                        if (v84 == NULL || (v84->f0x413_8 & 8) == 0) {
                            a1 = v80;
                            goto L_b36;
                        }
                        if (sub_1402096b0(v6, 0, 0, __noarg) == 0) {
                            a1 = v80;
                            goto L_b36;
                        }
                        v85 = v74->f0x9c_32;
                        v86 = sub_144eb3750(v85);
                        *(uint64_u *)local_2b8 = v86;
                        if (v86 != 0) {
                            if ((uint8_t)sub_1452cbad0(*(uint32_u *)(*(uint64_u *)local_2b8 + 156)) == 0) goto L_1450ae9cf;
                        }
                        v87 = (struct s_1450adee0_60 *)sub_144fc0920(v85);
                        if (v87 != NULL) {
                            v88 = (struct s_1450adee0_61 *)sub_140113b50(v87->f0x14_32, ((void *)(v87->f0x18_64)));
                            if (v88 != NULL) {
                                *(uint64_u *)local_2b8 = v88->f0x30_8 == 3 ? (uint64_t)v88 : *(uint64_u *)local_2b8;
                            }
                        }
                    L_1450ae9cf:
                        a1 = (struct s_1450adee0_0 *)local_2b0;
                        if (*(uint64_u *)local_2b8 != local_2c0) goto L_b36;
                        v89 = *(uint32_u *)(*(uint64_u *)local_2b8 + 156);
                        if ((uint8_t)sub_1452cbad0(v89) != 0) goto L_b36;
                        v90 = (struct s_1450adee0_63 *)sub_144dd7540(v89);
                        if (v90 == NULL) goto L_b36;
                        if ((uint8_t)sub_14501bf10(v90) == 0) goto L_b36;
                        if ((v90->f0x10_8 & 0x20) == 0) {
                            v91 = NULL;
                        } else {
                            v91 = (void *)v90->f0x898_64;
                        }
                        a1 = (struct s_1450adee0_0 *)local_2b0;
                        if (v91 != v74) goto L_b36;
                        sub_143016c20(v74, v6);
                        a1->f0x372_8 = 1;
                        goto L_b36;
                    }
                }
            }
            a1->f0x36f_32 = 0;
            a1->f0x36c_32 = 0;
        }
    L_b36:
        if ((uint8_t)sub_1450af310(v2, 158, 0) != 0) {
            v92 = v6->f0x9c_32;
            v93 = (struct s_1453d8250_0 *)sub_144eda820(v92);
            if (v93 != NULL) {
                if ((uint8_t)sub_1453d8250(v93, 1, 1, 1) != 0) {
                    v94 = *(uint32_u *)(sub_144fa1860(v92) + 5680);
                    if (v94 != 0x1ffff) {
                        v95 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v96 = v94 & 0x1ffff;
                        v97 = *(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2));
                        if ((~v97 & v95->f0x30_32) == 0 && (v97 & 0x7fe0000) == (v94 & 0xfffe0000)) {
                            v98 = (void *)v95->f0x0_64;
                            if (v98 != NULL) {
                                ((struct class_1462622f0 *)((struct class_1462622f0 *)local_298))->ctor(v6, ((struct s_1400016d0_33 *)(((char *)(v98)) + v96 * v95->f0x8_32)));
                                sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                                if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                                    sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                                }
                                *(ptr_u *)local_298 = (void *)&g_1467149b0;
                                v99 = (struct s_1450cb0e0_0 *)local_198;
                                if (v99 != NULL) {
                                    sub_1450cb0e0(v99, &local_198);
                                }
                                local_198 = 0;
                                ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                                a1 = (struct s_1450adee0_0 *)local_2b0;
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 182, 0) != 0) {
            v100 = (struct s_1450adee0_46 *)sub_144da10f0(v6->f0x9c_32);
            if (v100 != NULL) {
                v101 = (struct s_1450adee0_47 *)sub_144f3ea40(((struct class_146628a10 *)(v100->f0x650_64)), 83);
                if (v101 != NULL) {
                    v102 = (struct s_140872830_2 *)v101->f0x100_64;
                    if (v102 != NULL) {
                        ((struct class_146266430 *)((struct class_146266430 *)local_298))->ctor(v102, v6);
                        sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
                        if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
                            sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
                        }
                        *(ptr_u *)local_298 = (void *)&g_1467149b0;
                        v103 = (struct s_1450cb0e0_0 *)local_198;
                        if (v103 != NULL) {
                            sub_1450cb0e0(v103, &local_198);
                        }
                        local_198 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
                        a1 = (struct s_1450adee0_0 *)local_2b0;
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 630, 0) == 0) goto continue_b3;
        v104 = sub_144e6ea40(v6->f0x9c_32);
        if (v104 == 0) goto continue_b3;
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v104))))), 0x3cdd19c7c) == 0) goto continue_b3;
        ((struct class_1462a3700 *)((struct class_1462a3700 *)local_298))->ctor(v6);
        sub_14082e1f0(((struct class_14626cb90 *)(local_298)), -1.0f);
        if ((uint8_t)sub_140dc0a70(local_2c1, ((void *)(local_2c0)), local_298) != 0) {
            sub_14082e8f0(((struct s_1400016d0_33 *)(local_2c0)), local_298);
        }
        *(ptr_u *)local_298 = (void *)&g_1467149b0;
        v105 = (struct s_1450cb0e0_0 *)local_198;
        if (v105 != NULL) {
            sub_1450cb0e0(v105, &local_198);
        }
        local_198 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
        a1 = (struct s_1450adee0_0 *)local_2b0;
    continue_b3:
        v3 = v3 + 24;
    } while (v3 != 96);
    return;
}
