#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae14e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d9cea0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_142dbc520.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/peds/peds_145d0e1c0.h"

void sub_141ae14e0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    sub_141ae1510(a1 & 0xfffffffffffffff0, 1, sub_1410fbbe0(a3), a2); return;
}

void sub_141ae1510(struct s_141ae1510_0 *a1, uint8_t a2, struct s_141ae1510_2 *a3, uint32_t a4)
{
    uint32_t v1, v16, v19, v20, v24, v34, v36, v40, v41, v43, v45, v47, v49, v52, v54, v56, v57, v60,
        v62, v64;
    struct s_141ae1510_38 *v2;
    struct s_141ae1510_39 *v3;
    uint16_t v4;
    struct s_141ae1510_40 *v5;
    struct s_140461e80_0 *v6;
    struct s_141ae1510_32 *v7;
    struct s_141ae1510_34 *v8;
    struct s_141ae1510_35 *v9;
    bool v10, v13;
    struct s_141ae1510_36 *v11;
    struct s_141ae1510_37 *v12;
    uint8_t v14, v25, v26, v68;
    struct s_141ae1510_43 *v15;
    uint64_t v17, v23, v38, v66, v69, v70;
    struct s_141ae1510_44 *v18;
    struct s_141ae1510_2 *v21, *v51, *v59;
    struct s_141ae1510_45 *v22;
    struct s_140461e80_0 *v27;
    struct s_140fdd7d0_0 *v28;
    struct s_141ae1510_41 *v29;
    struct s_1402895d0_0 *v30;
    struct s_1413b7360_1 *v31;
    struct s_141ae1510_46 *v32;
    struct s_141ae1510_47 *v33;
    struct s_142d9cea0_0 *v35;
    struct s_141ae1510_48 *v37;
    struct s_142dbc520_2 *v39;
    void *v42, *v58;
    struct s_141ae1510_54 *v44;
    struct s_141ae1510_55 *v46;
    struct s_142dbc520_0 *v48;
    struct s_141ae1510_50 *v50;
    struct s_141ae1510_51 *v53;
    struct s_141ae1510_52 *v55;
    struct s_141ae1510_53 *v61;
    struct s_142dbc520_0 *v63;
    struct s_141ae1510_58 *v65;
    struct s_141ae1510_59 *v67;
    uint64_t local_6d0;
    uint8_t local_6c4[4];
    uint64_t local_6c0;
    uint64_t local_6b8;
    uint64_t local_6b0;
    uint8_t local_6a8[280];
    uint64_t local_578;

    v1 = a1->f0x9c_32;
    if (a2 == 0) {
        if ((uint8_t)sub_144dd11b0(v1) == 0) {
            return;
        }
        v2 = (struct s_141ae1510_38 *)sub_144dd7540(v1);
        if (v2 != NULL) {
            v3 = (struct s_141ae1510_39 *)sub_144fa1860(v1);
            if (v3 == NULL || (v3->f0xe40_8 & 1) == 0) {
                v4 = v2->f0x10_32;
                v5 = (struct s_141ae1510_40 *)v2->f0x898_64;
                if (((v5 != NULL) & ((uint8_t)v4 >> 5)) == 1) {
                    sub_143baf4b0(a1, v5, a3);
                    sub_14078d0c0(v2, 0x8400020208);
                    if ((uint8_t)(v5->f0xfa_8 - 7) > 1) {
                        return;
                    }
                    v6 = (struct s_140461e80_0 *)sub_145504340(v5->f0x9c_32);
                    sub_140461e80(v6, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                    return;
                }
                if ((v4 >> 11) & 1 && v2->f0x8e8_64 != 0) {
                    sub_142db3fc0(v2, 0, 0, 0, 0);
                    return;
                }
                if ((uint8_t)sub_145464d60(v1) != 0) {
                    sub_14031ebd0(a1, 0); return;
                }
            }
        }
        if (sub_144e58980(v1) == 0) {
            if ((a1->f0xed_8 & 1) == 0) {
                sub_14031ebd0(a1, 0); return;
            }
            sub_141dfbe60(a1, 48, 0, 0, 0);
        }
    } else {
        v7 = (struct s_141ae1510_32 *)sub_1450f21c0(v1);
        if (v7 == NULL) {
            return;
        }
        if ((*(uint8_t *)(v7->f0x28_64 + 26) & 0x20) != 0) {
            return;
        }
        if ((v7->f0x4ac_32 & 0xf) == 3) {
            return;
        }
        local_6c0 = (uint64_t)v7;
        v8 = (struct s_141ae1510_34 *)sub_144fa1860(v1);
        local_6b0 = sub_144e63d10(v1);
        v9 = (struct s_141ae1510_35 *)sub_144dd7540(v1);
        local_6d0 = (uint64_t)v9;
        v10 = v9 == NULL;
        if (!v10) {
            v11 = (struct s_141ae1510_36 *)v9->f0x898_64;
            if (((v9->f0x10_8 >> 5) & (v11 != NULL)) == 0) {
                if ((v9->f0xb09_8 & 0xf) == 0) goto L_b20;
                v11 = (struct s_141ae1510_36 *)v9->f0x8a8_64;
                if (v11 == NULL) goto L_b20;
            }
            sub_142d8f4e0(local_6c0, v11);
            v12 = (struct s_141ae1510_37 *)sub_1400f7490(v11->f0x9c_32);
            v13 = v12 == NULL;
            if (v13) {
                v14 = 0;
            } else {
                v14 = sub_144eb37f0((void *)v12 + 64) == (uint64_t)a1;
            }
            v15 = (struct s_141ae1510_43 *)local_6c0;
            if ((*(uint8_t *)(local_6d0 + 16) & 0x20) != 0) {
                if ((v8->f0xe40_8 & 1) == 0) {
                    if (v15->f0x544_f32 > 0.0f) {
                        v16 = v15->f0x4f8_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 != 0x1ffff) {
                            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                            if (v18 != NULL) {
                                v19 = v18->f0x30_32;
                                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                v21 = (struct s_141ae1510_2 *)((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
                                goto L_b47;
                            }
                        }
                    }
                    v21 = NULL;
                L_b47:
                    sub_143baf4b0(a1, v11, v21 == NULL ? (uint64_t)a3 : (uint64_t)v21);
                    v22 = (struct s_141ae1510_45 *)local_6d0;
                    v23 = (v22->f0x560_32 >> 13) & 1 ? (uint64_t)0x8480020328 : 0x8480020308;
                    v22->f0x3e_8 = v22->f0x3e_8 | 0x20;
                    sub_14078d0c0(v22, v23);
                    v24 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    goto L_b48;
                }
            }
            v24 = 0;
        L_b48:
            v25 = v11->f0xfa_8;
            *(uint32_u *)local_6c4 = v24;
            if ((uint8_t)(v25 - 7) > 1) {
                v26 = v24;
            } else {
                if ((uint8_t)v24 == 0) goto L_b56;
                v27 = (struct s_140461e80_0 *)sub_145504340(v11->f0x9c_32);
                sub_140461e80(v27, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                v26 = 1;
            }
            if (!v13) {
                if ((v14 & v26) != 0) {
                    v12->f0xf71_8 = 1;
                    v28 = (struct s_140fdd7d0_0 *)sub_144db7a10(v11->f0x9c_32);
                    if (v28 != NULL) {
                        sub_140fdd7d0(v28, 1, 0);
                    }
                }
            }
        L_b56:
            v9 = (struct s_141ae1510_35 *)local_6d0;
            goto L_b57;
        }
    L_b20:
        if ((uint8_t)sub_145464d60(v1) == 0) {
            v29 = (struct s_141ae1510_41 *)sub_144f515e0(a1);
            if (v29->f0x30_8 == 2) {
                v30 = (struct s_1402895d0_0 *)sub_144da0df0(v29->f0x9c_32);
                if (v30 != NULL) {
                    sub_1402895d0(v30);
                }
            }
        } else {
            v31 = (struct s_1413b7360_1 *)sub_144de6230(v1);
            if (v31 != NULL) {
                sub_142d8f4e0(local_6c0, v31);
            }
            if ((v8->f0xe40_8 & 1) == 0) {
                if (!v10 && *(uint8_t *)&g_1480079e0 != 0) {
                    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 130) != 0) {
                        v9->f0x3e_8 = v9->f0x3e_8 | 0x20;
                        *(uint32_u *)local_6c4 = 0;
                        sub_145d0e1c0(a1, 0, 0);
                        goto L_b57;
                    }
                }
                sub_145d0e1c0(a1, 12, 0);
            }
        }
        *(uint32_u *)local_6c4 = 0;
        if (v9 == NULL) goto L_b65;
    L_b57:
        v32 = (struct s_141ae1510_46 *)v9->f0x8e8_64;
        if (((v32 == NULL) | ((v9->f0x11_8 & 8) == 0)) == 0) {
            sub_142db3fc0(v9, 0, 1, ((uint32_t)(a4 == 23) << 4) | 0xc, 0);
        } else {
            v32 = (struct s_141ae1510_46 *)v9->f0x8f8_64;
            if (v32 == NULL) goto L_b65;
            if (v9->f0x900_32 < *(uint32_u *)&g_14abbef48) goto L_b65;
        }
        v33 = (struct s_141ae1510_47 *)sub_144e371c0(v32->f0x9c_32);
        if (0.0f >= v33->f0x24_f32) {
            v33->f0x2c_32 = 0;
        }
        v33->f0x24_32 = 0x40a00000;
        sub_142d81860(local_6c0, v32, 3.0f, 0, 0xffffffff00000000);
    L_b65:
        v34 = a1->f0x9c_32;
        v35 = (struct s_142d9cea0_0 *)sub_144fbf8e0(v34);
        if (v35 == NULL) {
            v36 = v34;
        } else {
            sub_142d9cea0(v35, 0, 0);
            v36 = a1->f0x9c_32;
        }
        v37 = (struct s_141ae1510_48 *)sub_1400f7490(v36);
        if (v37 != NULL) {
            sub_144ee9d60(&local_578, a1);
            v38 = local_578;
            local_6b8 = (uint64_t)a1;
            if (v38 == 0) {
                v39 = NULL;
            } else {
                sub_1404610f0(&local_578, local_6a8, 2);
                v40 = *(uint32_u *)&local_6a8[276];
                if (((v40 != 0) & (*(uint32_u *)&local_6a8[272] != 0)) != 1) {
                    v39 = NULL;
                } else {
                    v41 = *(uint32_u *)(sub_1451f53e0(v40) + 156);
                    v39 = (struct s_142dbc520_2 *)sub_144eb3750(v41);
                }
                sub_1451f5440(local_6a8);
            }
            v42 = (void *)v37 + 64;
            if (a3 == NULL) {
                v43 = 0;
                for (;;) {
                    if (v43 >= (uint32_t)sub_144db6280(v37->f0x8_64)) break;
                    v44 = (struct s_141ae1510_54 *)sub_144db6390(v42, v43);
                    if (v44 == NULL) goto continue_b99;
                    v45 = v44->f0x9c_32;
                    v46 = (struct s_141ae1510_55 *)sub_144efd450(v45);
                    if (v46 == NULL) {
                        v47 = v45;
                    } else {
                        v46->f0x150_8 = v46->f0x150_8 | 0x40;
                        v47 = v44->f0x9c_32;
                    }
                    v48 = (struct s_142dbc520_0 *)sub_144dd7540(v47);
                    sub_142dbc520(v48, 1.0f, v39);
                continue_b99:
                    v43 = v43 + 1;
                }
            } else {
                v49 = 0;
                for (;;) {
                    if (v49 >= (uint32_t)sub_144db6280(v37->f0x8_64)) break;
                    v50 = (struct s_141ae1510_50 *)sub_144db6390(v42, v49);
                    if (v50 == NULL) goto continue_b92;
                    if (a3->f0x30_8 != 3) {
                        v51 = a3;
                    } else {
                        v52 = a3->f0x9c_32;
                        if ((uint8_t)sub_144ed25d0(v52) == 0) {
                            v51 = a3;
                        } else {
                            v53 = (struct s_141ae1510_51 *)sub_144f03110(v52);
                            v54 = v53->f0x50_32;
                            if (v54 != 0x1ffff) {
                                v55 = *(ptr_u *)&g_14abb6918;
                                v56 = v54 & 0x1ffff;
                                v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
                                if ((~v57 & v55->f0x30_32) == 0) {
                                    if ((v57 & 0x7fe0000) == (v54 & 0xfffe0000)) {
                                        v58 = (void *)v55->f0x0_64;
                                        if (v58 != NULL) {
                                            v51 = v58 + v56 * v55->f0x8_32;
                                            if ((uint8_t)sub_144e52850(v51->f0x9c_32) != 0) goto L_b89;
                                        }
                                    }
                                }
                            }
                            if ((uint32_t)sub_144dc06c0(v53->f0x58_32) > 1000) {
                                v51 = a3;
                            } else {
                                v59 = (struct s_141ae1510_2 *)sub_14296bb30(v53->f0x8_64);
                                if (v59 == NULL) {
                                    v51 = a3;
                                } else {
                                    v51 = (uint8_t)sub_144e52850(v59->f0x9c_32) == 0 ? a3 : v59;
                                }
                            }
                        }
                    }
                L_b89:
                    v60 = v50->f0x9c_32;
                    v61 = (struct s_141ae1510_53 *)sub_144efd450(v60);
                    if (v61 == NULL) {
                        v62 = v60;
                    } else {
                        v61->f0x150_8 = v61->f0x150_8 | 0x40;
                        v62 = v50->f0x9c_32;
                    }
                    v63 = (struct s_142dbc520_0 *)sub_144dd7540(v62);
                    sub_142dbc520(v63, 1.0f, v51);
                continue_b92:
                    v49 = v49 + 1;
                }
            }
            a1 = (struct s_141ae1510_0 *)local_6b8;
            sub_143856000(a1->f0x9c_32, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v36 = a1->f0x9c_32;
            v9 = (struct s_141ae1510_35 *)local_6d0;
        }
        if ((uint8_t)sub_144dd11b0(v36) != 0 && *(uint8_t *)local_6c4 == 0) {
            if (sub_144dd7510(v36) != 0) {
                if (!(*(float_u *)(local_6c0 + 1348) > 0.0f)) {
                    if (v9 != NULL) {
                        v64 = v9->f0xb0c_32;
                        if (v64 != 1 && v64 != 3) {
                            if (v64 != 2) goto L_141ae1dea;
                            v65 = (struct s_141ae1510_58 *)sub_144de6230(v36);
                            if (v65 == NULL || v65->f0x30_8 != 2) goto L_141ae1dea;
                        }
                        v66 = (__clobbered_rdx & 0xffffffffffff0000) | 20;
                        goto L_b123;
                    }
                    if ((uint8_t)sub_144db7b20(v36) != 0) {
                        v67 = (struct s_141ae1510_59 *)sub_144de6230(v36);
                        if (v67 != NULL && v67->f0x30_8 == 2) {
                            v68 = *(uint8_t *)(sub_144de6230(v36) + 250) - 1;
                            if (v68 <= 13) {
                                v66 = *(uint16_u *)(g_1463d2d68 + ((uint64_t)v68 << 1));
                                goto L_b123;
                            }
                        }
                    }
                L_141ae1dea:
                    v66 = 0;
                L_b123:
                    v69 = 0;
                    goto L_b124;
                }
            }
            v66 = (__clobbered_rdx & 0xffffffffffff0000) | 52;
            v69 = 66;
        L_b124:
            sub_145d0e1c0(a1, v66, v69);
        }
        v70 = *(uint64_u *)(local_6b0 + 8);
        if ((uint8_t)sub_1452069d0(v70) != 0) {
            sub_141236da0(v70, 1);
        }
    }
    return;
}
