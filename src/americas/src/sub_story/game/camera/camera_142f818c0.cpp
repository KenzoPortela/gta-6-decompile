#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f818c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f13c0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_1412f1590.h"
#include "americas/src/sub_story/game/animation/animation_14134bfb0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141525390.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/camera/camera_1417133d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141775370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792670.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/camera/camera_1418ee060.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/camera/camera_1419caf80.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/camera/camera_141c006f0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1f0.h"
#include "americas/src/sub_story/game/scene/scene_141fec220.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1457bf0f0.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"
#include "americas/src/sub_story/game/audio/audio_1458fc100.h"

int32_t class_1463b0070::vf28()
{
    uint64_t v1, v8, v9, v17, v20, v25, v32, v34, v35, v39, v40, v47, v61, v64, v76, v77, v87, v89, v93;
    struct s_142f818c0_32 *v2, *v7;
    struct s_14134bfb0_2 *v3;
    struct s_142f818c0_33 *v4;
    uint32_t v5, v10, v19, v30, v38, v42, v43, v46, v48, v50, v51, v52, v55, v57, v58, v59, v62, v81,
        v94, v95;
    bool v6, v27;
    uint8_t v11, v16, v18, v44;
    struct s_142f818c0_35 *v12;
    struct s_142f898c0_2 *v13;
    struct s_142f8bbd0_1 *v14;
    struct s_142f818c0_36 *v15;
    struct s_1419cb1b0_1 *v21;
    struct s_1419caf80_1 *v22;
    struct s_142f818c0_38 *v23;
    void *v24, *v33, *v63, *v66, *v79;
    struct s_142f818c0_39 *v26;
    float v28;
    struct s_142f818c0_41 *v29;
    struct s_142f818c0_43 *v31;
    struct s_142f818c0_34 *v36;
    struct s_142f818c0_45 *v37;
    struct s_142f818c0_46 *v41;
    struct s_142f818c0_47 *v45;
    struct s_142f818c0_48 *v49;
    struct s_142f818c0_49 *v53, *v54, *v60, *v67;
    struct s_142f818c0_50 *v56;
    struct s_1436f5a10_1 *v65;
    struct s_142f818c0_51 *v68;
    struct s_142f818c0_52 *v69;
    struct s_142f818c0_53 *v70;
    struct s_1412f1590_1 *v71, *v78;
    struct s_142f818c0_54 *v72;
    struct s_140392f60_0 *v73;
    v256_t v74;
    struct s_142f818c0_55 *v75;
    struct s_142f818c0_56 *v80;
    struct s_142f818c0_67 *v82;
    struct s_142f818c0_57 *v83;
    struct s_142f818c0_58 *v84;
    struct s_142f818c0_59 *v85;
    struct s_142f818c0_61 *v86;
    struct s_142f818c0_62 *v88;
    struct s_142f818c0_63 *v90;
    struct s_142f818c0_64 *v91;
    struct s_142f818c0_65 *v92;
    struct s_142f818c0_66 *v96;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint8_t local_98[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x150_64;
    if ((v1 >> 51) & 1) {
        this->f0x150_64 = v1 & 0xfff7ffffffffffff;
    }
    if ((this->f0x159_8 & 0x10) == 0) {
        sub_1458fc100(this);
    }
    sub_1410bee90(this);
    v2 = (struct s_142f818c0_32 *)this->f0x10_64;
    v3 = (struct s_14134bfb0_2 *)sub_1416a4a50(this);
    if ((this->f0x138_8 & 8) != 0) {
        sub_142f83ef0(((struct s_1404f4ef0_43 *)(this)), 0);
    }
    v4 = (struct s_142f818c0_33 *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        VCALL(v4, 55)(v4);
        v6 = v2 == NULL;
        if (v6 || v2->f0x30_8 != 3) {
            *(uint64_u *)local_c0 = 0;
            *(uint64_u *)&local_b0[8] = 0;
            v7 = NULL;
        } else {
            v8 = sub_144da28f0(v2->f0x9c_32);
            *(uint64_u *)&local_b0[8] = v8;
            *(uint64_u *)local_c0 = (v8 & 0xffffffffffffff00) | 1;
            v7 = v2;
        }
        v9 = this->f0x150_64;
        v10 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (!((v9 >> 12) & 1)) {
            if ((uint8_t)sub_141690830(v10) != 0) {
                this->f0x150_64 = v9 | 0x1000;
            }
        }
        local_a0 = 0;
        *(uint64_u *)local_b0 = 0;
        sub_141778e60(((struct s_1404f4ef0_43 *)(this)), &local_a0, local_b0);
        sub_141775370(this);
        sub_14134bfb0(this, v2, v3);
        sub_142f89430(this);
        v11 = this->f0x138_8 & 8;
        local_b8 = (uint64_t)v7;
        if (v11 != 0) {
            *(uint8_t *)local_98 = 0;
            VCALL(v4, 27)(v4, local_98);
            if (*(uint8_t *)local_98 == 1) {
                sub_1457bf0f0(((struct s_1404f4ef0_43 *)(this)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            if ((uint8_t)sub_14134cb70(v4) == 0) {
                if ((uint8_t)sub_141690830(v10) != 0) {
                    v12 = (struct s_142f818c0_35 *)sub_1407e9040(this->f0x4a0_32);
                    if (v12 != NULL) {
                        VCALL(v12, 41)(v12);
                        if (v12->f0x2238_64 == 0 || v12->f0x2290_64 == 0) {
                            if ((v12->f0x18_8 & 2) != 0) {
                                sub_142f89bf0(((struct s_1404f4ef0_43 *)(this)));
                            }
                        } else {
                            if (this->f0x4a8_32 == 0) {
                                v13 = ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1120));
                                v14 = NULL;
                            } else {
                                v13 = ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1120));
                                v14 = ((struct s_140001550_33 *)(((char *)((void *)this)) + 1188));
                            }
                            sub_142f898c0(((struct s_1404f4ef0_43 *)(this)), v12, v13, v14, 0);
                        }
                    }
                    v15 = (struct s_142f818c0_36 *)sub_1417133d0(this);
                    if (v15 == NULL) {
                        v16 = 0;
                    } else {
                        v17 = ((uint64_t)(sub_140380320(v15->f0x9c_32)));
                        v16 = v17 != this->f0x10_64;
                    }
                    if (sub_141fec1f0(this->f0x4a0_32) == 0) {
                        v18 = 0;
                    } else {
                        v19 = *(uint32_u *)(sub_141fec1f0(this->f0x4a0_32) + 156);
                        v20 = ((uint64_t)(sub_140380320(v19)));
                        v18 = v20 != this->f0x10_64;
                    }
                    if ((v16 | v18) == 1) {
                        v21 = (struct s_1419cb1b0_1 *)sub_141fec1f0(this->f0x4a0_32);
                        v22 = (struct s_1419caf80_1 *)sub_1417133d0(this);
                        sub_1419caf80(((struct s_1404f4ef0_43 *)(this)), v22, v21);
                    }
                    v23 = ((struct s_1400955c0_33 *)(*(ptr_u *)local_b0));
                    if (v23 != NULL) {
                        if (v23->f0x2e4_32 == 0) {
                            if (v6 || v23->f0x2e8_32 == 0) goto L_b49;
                        } else if (v2 == NULL) goto L_b49;
                        v24 = (void *)sub_144da10f0(v2->f0x9c_32);
                        if (v24 != NULL) {
                            sub_14020cc30(v24, 2);
                        }
                    }
                }
            L_b49:
                v25 = sub_1412f1570(((struct s_1404f4ef0_43 *)(this)));
                if (((uint8_t)v25 & *(uint8_t *)local_c0) == 1) {
                    v26 = (struct s_142f818c0_39 *)local_a0;
                    v27 = v26 == NULL;
                    if (!v27) {
                        v28 = v26->f0xe8_f32;
                        if (v28 > 0.0f) {
                            v29 = (struct s_142f818c0_41 *)sub_144e63d10(*(uint32_u *)(local_b8 + 156));
                            if (v29 != NULL) {
                                v29->f0x904_f32 = v28;
                                v30 = v2->f0x9c_32;
                                if ((uint8_t)sub_1451a3890(v30) == 0) {
                                    v31 = (struct s_142f818c0_43 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 33, 0, 1, 5);
                                    if (v31 != NULL) {
                                        v32 = v31->f0x70_64;
                                        v33 = (void *)(((uint64_t)v31 + 31) & 0xfffffffffffffff0);
                                        if (v32 != 0) {
                                            local_c8 = (uint64_t)v31;
                                            ((fn_t)v32)(v33);
                                            v31 = (struct s_142f818c0_43 *)local_c8;
                                        }
                                        if (v33 != NULL) {
                                            *(ptr_u *)(((char *)(v33)) + 8) = v2;
                                        }
                                        v31->f0x60_64 = (uint64_t)sub_142f89d90;
                                        v31->f0x68_64 = (uint64_t)sub_1408d04c0;
                                        v31->f0x70_64 = (uint64_t)sub_140004380;
                                    }
                                } else {
                                    v34 = ((uint64_t)(((char *)(sub_1450da490(v30))) + 90));
                                    *(uint8_t *)v34 = *(uint8_t *)v34 | 2;
                                }
                                v35 = this->f0x150_64;
                                if (!((v35 >> 42) & 1)) {
                                    this->f0x150_64 = v35 | 0x40000000000;
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)(local_b8 + 156)) != 0 && (*(uint8_t *)&g_1499a815c != 0 || (!v27 && (v26->f0x105_8 & 2) != 0))) {
                        sub_142f89dc0(this, v2);
                    }
                }
            }
        } else {
            v36 = (struct s_142f818c0_34 *)sub_141778f20(this->f0x158_64, this->f0x3a4_32);
            if (v36 != NULL && (v36->f0x106_8 & 8) != 0 && v2->f0x30_8 == 3) goto L_b69;
            sub_141677b70(v2, v3, 0);
        }
        if (!v6) {
        L_b69:
            v37 = (struct s_142f818c0_45 *)sub_144efd1d0(v2, 0);
            v38 = this->f0x3a0_32;
            v39 = (uint64_t)v38 & 0x1ffff;
            if (v39 == 0x1ffff) {
                v40 = 0;
            } else {
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                if (v41 == NULL) {
                    v40 = 0;
                } else {
                    v42 = v41->f0x30_32;
                    v43 = *(uint32_u *)(v41->f0x28_64 + (v39 << 2));
                    v40 = (((v38 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v41->f0x8_32 * (uint32_t)v39 + v41->f0x0_64 : 0;
                }
            }
            if (v37 != NULL && ((v40 != 0) & ((uint64_t)v37 != v40)) == 0) {
                v44 = v37->f0x30_8;
                v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
                v46 = (uint32_t)(((uint64_t)v37 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
                this->f0x3a0_32 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
            }
        }
        sub_1412f13c0(this, v3, 0);
        v47 = this->f0x158_64;
        if ((v47 >> 20) & 1) {
            v48 = this->f0xb18_32;
            if (v48 != 0x1ffff) {
                v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v50 = v48 & 0x1ffff;
                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                if ((v48 ^ v51) > 0x1ffff || (v52 = v49->f0x30_32, (v51 & v52) != v52)) {
                    v53 = NULL;
                    v54 = (struct s_142f818c0_49 *)(uint64_t)v50;
                } else {
                    v53 = (struct s_142f818c0_49 *)(v50 * v49->f0x8_32 + v49->f0x0_64);
                    v54 = v53;
                }
            } else {
                v53 = NULL;
                v54 = (struct s_142f818c0_49 *)__clobbered_r8;
            }
            v55 = this->f0xb1c_32;
            if (v55 != 0x1ffff) {
                v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
                v57 = v55 & 0x1ffff;
                v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
                v59 = v55 ^ v58;
                if (v59 > 0x1ffff) {
                    v60 = NULL;
                    v54 = (struct s_142f818c0_49 *)(uint64_t)v57;
                    v61 = v59;
                } else {
                    v62 = v56->f0x30_32;
                    if ((v58 & v62) != v62) {
                        v60 = NULL;
                        v54 = (struct s_142f818c0_49 *)(uint64_t)v57;
                        v61 = v62;
                    } else {
                        v60 = (struct s_142f818c0_49 *)(v57 * v56->f0x8_32 + v56->f0x0_64);
                        v54 = v60;
                        v61 = v62;
                    }
                }
            } else {
                v60 = NULL;
                v61 = v55;
            }
            if (((uint64_t)v53 | (uint64_t)v60) == 0) {
                this->f0x158_64 = v47 & 0xffffffffffefffff;
            } else {
                if (v53 != NULL) {
                    if (v53->f0x24_32 != 0xa0a304fe) {
                        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v53, 0);
                    } else if (v53->f0x9d8_32 == 3) {
                        if (*(uint8_t *)local_c0 == 0) {
                            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v53, 0);
                        } else {
                            v63 = (void *)v53->f0x0_64;
                            local_c8 = (uint64_t)v53;
                            v64 = VTCALL(v63, 1)(v53, 0xd5cbb7e8, v54, v61);
                            v65 = (struct s_1436f5a10_1 *)local_b8;
                            v66 = (void *)((uint8_t)v64 != 0 ? local_c8 : 0);
                            VCALL(v66, 165)(v66, v65);
                            sub_1436f5a10(((struct class_1464b6aa0 *)(local_c8)), v65);
                            v67 = (struct s_142f818c0_49 *)local_c8;
                            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v67, 0);
                        }
                    }
                }
                if (v60 != NULL) {
                    sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401aded0_32 *)(v60)));
                }
            }
        }
        v68 = (struct s_142f818c0_51 *)local_b8;
        if (v6) {
            v5 = 0;
            sub_144ecf9b0();
            return v5;
        }
        if ((uint8_t)sub_141690830(v10) != 0) {
            v69 = ((struct s_140e06560_0 *)(*(ptr_u *)local_b0));
            if (((v69 == NULL) | ((this->f0x138_8 & 8) >> 3)) == 0 && (v69->f0x144_8 & 0x40) != 0) {
                sub_142f8a340(v2);
            }
        }
        if (*(uint8_t *)local_c0 == 0) {
            v5 = 0;
            sub_144ecf9b0();
            return v5;
        }
        sub_141fec220(v68);
        v70 = (struct s_142f818c0_53 *)sub_144fa1860(v68->f0x9c_32);
        if (v70 != NULL) {
            v70->f0xe63_8 = v70->f0xe63_8 | 0x40;
        }
        if (this->f0x68_32 == 0) {
            v71 = NULL;
        } else {
            v71 = (struct s_1412f1590_1 *)this->f0x20_64;
        }
        if ((uint8_t)sub_1412f1590(v10, v71) != 0) {
            v72 = (struct s_142f818c0_54 *)sub_144f12500(v2->f0x9c_32);
            if (v72 != NULL) {
                v72->f0x214_8 = v72->f0x214_8 | 1;
            }
            v73 = (struct s_140392f60_0 *)sub_144f664d0(v68->f0x9c_32);
            if (v73 != NULL) {
                v74 = *(v256_u *)(((char *)((void *)v73)) + 36);
                *(v256_u *)&local_98[20] = *(v256_u *)(((char *)((void *)v73)) + 56);
                *(v256_u *)local_98 = v74;
                sub_14062fc50(((struct s_1400554e0_0 *)(local_98)), 8, 0);
                v68 = (struct s_142f818c0_51 *)local_b8;
                sub_14062fb00(v73, 0, 6, local_98);
            }
        }
        if ((uint8_t)sub_1418ee400(v10) != 0) {
            sub_1414b6bb0(v68);
        }
        sub_141525390(v4->f0x18_64, ((struct s_1400016d0_33 *)(v4->f0x28_64)));
        if ((this->f0x154_8 & 2) != 0) {
            sub_142f8a390(this, v68);
        } else if ((this->f0xd0_32 & 0x1fc0000) == 0x100000) {
            sub_142f8a390(this, v68);
        }
        if ((uint8_t)sub_141792670(this) != 0) {
            v75 = (struct s_142f818c0_55 *)sub_1450da490(v68->f0x9c_32);
            if (v75 != NULL) {
                v75->f0x59_8 = v75->f0x59_8 | 8;
            }
        }
        v76 = this->f0x150_64;
        if ((((v76 & 0x8000000000000) != 0) | ((v1 & 0x8000000000000) == 0)) == 0) {
            if ((uint8_t)sub_1417796f0(this->f0x450_64, this->f0x4a0_32) != 0 || ((v76 & 0x800000000000000) | (this->f0x158_64 & 0x100000000000)) != 0) {
                this->f0x150_64 = v76 | 0x8000000000000;
            }
        }
        v77 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14527f5c0(v68, 1, 0, 1) != 0) {
            if (this->f0x68_32 == 0) {
                v78 = NULL;
            } else {
                v78 = (struct s_1412f1590_1 *)this->f0x20_64;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1412f1590)(v10, v78, 0)   != 0) {
                sub_1417784e0(this);
                v77 = __clobbered_r9;
            }
        }
        if (*(uint8_t *)&local_b0[8] != 0) {
            if ((this->f0x154_8 & 1) == 0) {
                *(uint8_t *)&g_14ab43370 = 1;
            } else {
                v79 = (void *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
                if (v79 == NULL) {
                    v77 = __clobbered_r9;
                    *(uint8_t *)&g_14ab43370 = 1;
                } else {
                    v80 = (struct s_142f818c0_56 *)VCALL(v79, 97)(v79);
                    if (v80 == NULL) {
                        v77 = __clobbered_r9;
                        *(uint8_t *)&g_14ab43370 = 1;
                    } else {
                        v81 = v80->f0x9c_32;
                        if ((uint8_t)sub_144dd11b0(v81) == 0) {
                            v77 = __clobbered_r9;
                            *(uint8_t *)&g_14ab43370 = 1;
                        } else if (((uint64_t)(sub_144de6230(v81))) == (uint64_t)v2) {
                            v82 = (struct s_142f818c0_67 *)sub_144f3e9a0(v68->f0x9c_32, 0, 0xffffffff);
                            if (v82 == NULL) {
                                v77 = __clobbered_r9;
                                *(uint8_t *)&g_14ab43370 = 1;
                            } else if (v82->f0x770_32 != 9) {
                                v77 = __clobbered_r9;
                                *(uint8_t *)&g_14ab43370 = 1;
                            } else if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v82->f0x1e0_64)), ((void *)(v82->f0x3f0_64))) == 0) {
                                v77 = __clobbered_r9;
                                *(uint8_t *)&g_14ab43370 = 1;
                            } else {
                                sub_1425f6a50(((struct s_14003d350_38 *)(v80)));
                                v77 = __clobbered_r9;
                            }
                        } else {
                            v77 = __clobbered_r9;
                            *(uint8_t *)&g_14ab43370 = 1;
                        }
                    }
                }
            }
            v83 = ((struct s_140e06560_0 *)(*(ptr_u *)local_b0));
            if (v83 != NULL) {
                if ((v83->f0x144_8 & 1) != 0) {
                    v84 = (struct s_142f818c0_58 *)sub_144da6540(v68->f0x9c_32);
                    if (v84 != NULL) {
                        v85 = (struct s_142f818c0_59 *)v84->f0x1098_64;
                        if (v85 != NULL) {
                            v85->f0x14_8 = v85->f0x14_8 | 1;
                        }
                    }
                }
                if ((*(uint8_t *)(local_a0 + 262) & 1) != 0) {
                    if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(this)), 1, 0, (v77 & 0xffffffffffffff00) | 1, 0) == 0) {
                        v86 = (struct s_142f818c0_61 *)sub_1450da490(v68->f0x9c_32);
                        if (v86 != NULL) {
                            v86->f0x5a_8 = v86->f0x5a_8 | 4;
                        }
                    }
                }
            }
            v87 = this->f0x158_64;
            if ((uint8_t)sub_142f8af80(v87, this->f0x3a4_32) != 0) {
                v88 = (struct s_142f818c0_62 *)sub_1450da490(v68->f0x9c_32);
                if (v88 != NULL) {
                    v88->f0x5a_8 = v88->f0x5a_8 | 4;
                }
            }
            if ((this->f0x138_8 & 8) != 0) {
                v89 = this->f0x150_64;
                if (!((v89 >> 58) & 1)) {
                    v90 = (struct s_142f818c0_63 *)sub_144d9f7c0(v68->f0x9c_32);
                    if (v90 != NULL && (v90->f0x174_8 & 0xc) == 0) {
                        v91 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                        if ((uint8_t)sub_14014c9a0(v91->f0xe94_32, ((void *)(v91->f0xe98_64)), 0x4830a7c7) != 0) {
                            this->f0x150_64 = v89 | 0x400000000000000;
                        }
                    }
                }
            }
            if ((uint8_t)sub_142f8afc0(v87, this->f0x3a4_32) != 0) {
                v92 = (struct s_142f818c0_65 *)sub_144fa1860(v2->f0x9c_32);
                if (v92 != NULL) {
                    v92->f0xe69_8 = v92->f0xe69_8 | 4;
                }
            }
        }
        v93 = this->f0x150_64;
        if (((uint8_t)v93 & 0x40) != 0) {
            v94 = *(uint32_u *)&g_149e43e98;
            if ((((int32_t)v94 > -1) & !((v93 >> 58) & 1)) == 1) {
                if ((uint32_t)sub_144dc06c0(this->f0x9b0_32) > v94) {
                    sub_1458e9770(v4);
                }
            }
            v95 = *(uint32_u *)&g_149e43e9c;
            if ((((int32_t)v95 > -1) & (v4->f0x18_8 >> 5)) == 1) {
                if ((uint32_t)sub_144dc06c0(this->f0x9b0_32) > v95) {
                    sub_141bffb50(v4);
                    sub_141c006f0(v4);
                }
            }
        }
        v96 = ((struct s_140e06560_0 *)(*(ptr_u *)local_b0));
        if (((v96 != NULL) & (v3 != NULL)) == 1 && (v96->f0x144_8 & 2) != 0) {
            sub_142f8aff0(v68, v3, 0, 0, 0);
        }
        v5 = 0;
    }
    sub_144ecf9b0();
    return v5;
}
