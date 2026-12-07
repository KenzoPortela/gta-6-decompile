#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/weapons/weapons_141508880.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/script/script_14196ba00.h"
#include "americas/src/sub_story/game/audio/audio_141cba190.h"
#include "americas/src/sub_story/game/peds/peds_14206ace0.h"
#include "americas/src/sub_story/game/network/network_1420a8b30.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/renderer/renderer_142109d20.h"
#include "americas/src/sub_story/game/network/network_14210a9c0.h"
#include "americas/src/sub_story/game/audio/audio_14210acc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"
#include "americas/src/sub_story/game/camera/camera_145e6bad0.h"
#include "americas/src/sub_story/game/camera/camera_145e6bb50.h"

int32_t sub_140a4e4b0(struct class_14665a4f0 *a1, struct s_140a4e4b0_1 *a2)
{
    uint64_t v1, v2, v6, v14, v16, v19, v22, v27, v28, v29, v71, v74, v75, v77, v79, v80, v82, v83, v85,
        v86, v95, v98, v100, v101;
    uint32_t v3, v5, v7, v9, v12, v13, v15, v18, v20, v63, v65, v66, v69, v70, v72, v73, v76, v78, v84,
        v92, v102, v103, v104;
    struct s_140a4e4b0_33 *v4;
    struct s_140c59c70_0 *v8;
    struct s_140a4e4b0_38 *v10;
    struct s_140a4e4b0_39 *v11;
    struct s_140a4e4b0_40 *v17;
    struct s_140a4e4b0_42 *v21;
    void *v23, *v24, *v32, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v56, *v61, *v67;
    struct s_140a4e4b0_43 *v25;
    uint16_t v26, v31, v34, v37, v40, v43, v46, v49, v52, v55, v60;
    struct s_14542dfb0_0 *v30;
    struct s_14542dfb0_0 *v33;
    struct s_14542dfb0_0 *v36;
    struct s_14542dfb0_0 *v39;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v45;
    struct s_14542dfb0_0 *v48;
    struct s_14542dfb0_0 *v51;
    struct s_14542dfb0_0 *v54;
    struct s_1439a1230_0 *v57;
    struct s_140a4e4b0_44 *v58;
    struct s_14542dfb0_0 *v59;
    struct s_140a4e4b0_45 *v62;
    struct s_140a4e4b0_46 *v64;
    bool v68, v81;
    struct s_140264ac0_0 *v87;
    struct s_144ef6ee0_0 *v88;
    float v89;
    struct s_140a4e4b0_50 *v90;
    struct s_140a4e4b0_51 *v91;
    struct s_140a4e4b0_52 *v93;
    struct s_140872980_1 *v94;
    struct s_140a4e4b0_54 *v96;
    uint8_t v97;
    struct s_140a4e4b0_55 *v99;
    uint8_t local_98[16];
    uint8_t local_84[12];
    uint128_t local_78;
    uint8_t local_68[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1451a5a90(a2) != 0) {
        v1 = sub_144ef6280(a2->f0x9c_32);
        if ((*(uint8_t *)(v1 + 64) & 8) == 0 && (*(uint8_t *)(v1 + 204) & 8) == 0) {
            v2 = 3;
            goto L_b174;
        }
    }
    v3 = a1->f0x9f4_32;
    if (!((v3 >> 10) & 1)) {
        a1->f0x9f4_32 = v3 & 0xfffffbef;
        if ((a1->f0x9fb_8 & 4) == 0) {
            if ((uint8_t)sub_140a39a90(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                sub_14210a9c0(a1, !((a1->f0x9f4_32 >> 17) & 1));
            }
        }
        v4 = (struct s_140a4e4b0_33 *)sub_144edb7b0(a2->f0x9c_32);
        if (v4 != NULL && v4->f0x15f0_32 == 1) {
            a1->f0x9f6_8 = a1->f0x9f6_8 | 0x40;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            v5 = a2->f0x9c_32;
            v6 = ((uint64_t)(sub_140c91bb0(v5)));
            if (v6 == 0) {
                v7 = v5;
            } else {
                sub_1420a8b30(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 872))), v6);
                v7 = a2->f0x9c_32;
            }
            v8 = (struct s_140c59c70_0 *)sub_145311f50(v7);
            if (v8 != NULL) {
                sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1632))), v8);
                sub_140c59c70(v8);
            }
        }
        a1->f0x9fb_8 = a1->f0x9fb_8 & 0xfb;
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            if ((uint8_t)sub_140a395a0(a2->f0x9c_32) == 0) goto L_b25;
        }
        v9 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v10 = (struct s_140a4e4b0_38 *)sub_144f200a0(v9);
        if (v10 != NULL) {
            if ((int32_t)sub_140baa060(((struct s_1400016d0_33 *)(v10))) <= 2) {
                if ((uint8_t)sub_140a395f0(a1) != 0) {
                    if ((uint8_t)sub_1416deaf0(a2, v10->f0x9c_32) != 0) goto L_b23;
                }
                sub_14156dcf0(v10, 3, 0, a2, 0);
            }
        }
    L_b23:
        v11 = (struct s_140a4e4b0_39 *)sub_144dd79f0(a2->f0x9c_32);
        if (v11 != NULL) {
            v11->f0x15ec_8 = v11->f0x15ec_8 | 0x40;
        }
    }
L_b25:
    v12 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v12) != 0) {
        v13 = 1;
        sub_144ecf9b0();
        return v13;
    }
    v14 = ((struct class_14665a4f0 *)(a1))->vf23();
    if (a1->f0x1a8_64 == v14) {
        v15 = v12;
    } else {
        a1->f0x1a8_64 = v14;
        v15 = a2->f0x9c_32;
    }
    v16 = ((uint64_t)(sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156))));
    v17 = (struct s_140a4e4b0_40 *)sub_144dd7540(v15);
    if (((v16 == 0) | (v17 == NULL)) == 0) {
        if ((uint32_t)sub_144f3ad10(((void *)(v16 + 816))) == 35) {
            v18 = v17->f0x10_32;
            if (!((v18 >> 18) & 1)) {
                v17->f0x10_32 = v18 | 0x40000;
                if ((v17->f0x28_64 | v17->f0x18_64) != 0) {
                    ((fn_t)v17->f0x30_64)(((char *)((void *)v17)) + 24, 18);
                }
            }
        }
    }
    v19 = ((uint64_t)(sub_1452da260(a2)));
    v20 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v21 = (struct s_140a4e4b0_42 *)sub_144f200a0(v20);
    if (!((v3 >> 10) & 1)) {
        v22 = a1->f0x768_64;
        v23 = ((char *)((void *)a1)) + 1872;
        v24 = ((char *)((void *)a1)) + 256;
        *(uint64_u *)&local_84[4] = v19;
        if (v22 == 0) {
        } else {
            v25 = (struct s_140a4e4b0_43 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
            if (v25 == NULL) {
            } else {
                v26 = a1->f0x760_16;
                if (v26 == 0) {
                } else {
                    v27 = 0;
                    do {
                        sub_1453b5fd0(v25->f0x1790_32, ((void *)(v25->f0x1798_64)), *(uint32_u *)(a1->f0x758_64 + (v27 << 2)), a1->f0x768_64);
                        v27 = v27 + 1;
                    } while (v26 != v27);
                }
            }
        }
        a1->f0x760_16 = 0;
        a1->f0x770_64 = (uint64_t)a2;
        a1->f0x768_64 = (uint64_t)v24;
        if (a1->f0x762_16 <= 9) {
            v28 = a1->f0x758_64;
            v29 = sub_144d9c140(4, 40);
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a1->f0x762_16 = 10;
            a1->f0x758_64 = v29;
            if (a1->f0x768_64 == 0) goto L_b69;
        }
        v30 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
        if (v30 != NULL) {
            v31 = a1->f0x760_16;
            v32 = (void *)a1->f0x758_64;
            a1->f0x760_16 = v31 + 1;
            *(uint32_u *)(((char *)(v32)) + ((uint64_t)v31 << 2)) = 9;
            sub_1453b9a10(v30, 9, a1->f0x768_64);
        }
        if (a1->f0x768_64 != 0) {
            v33 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
            if (v33 != NULL) {
                v34 = a1->f0x760_16;
                v35 = (void *)a1->f0x758_64;
                a1->f0x760_16 = v34 + 1;
                *(uint32_u *)(((char *)(v35)) + ((uint64_t)v34 << 2)) = 165;
                sub_1453b9a10(v33, 165, a1->f0x768_64);
            }
            if (a1->f0x768_64 != 0) {
                v36 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                if (v36 != NULL) {
                    v37 = a1->f0x760_16;
                    v38 = (void *)a1->f0x758_64;
                    a1->f0x760_16 = v37 + 1;
                    *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2)) = 41;
                    sub_1453b9a10(v36, 41, a1->f0x768_64);
                }
                if (a1->f0x768_64 != 0) {
                    v39 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                    if (v39 != NULL) {
                        v40 = a1->f0x760_16;
                        v41 = (void *)a1->f0x758_64;
                        a1->f0x760_16 = v40 + 1;
                        *(uint32_u *)(((char *)(v41)) + ((uint64_t)v40 << 2)) = 47;
                        sub_1453b9a10(v39, 47, a1->f0x768_64);
                    }
                    if (a1->f0x768_64 != 0) {
                        v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                        if (v42 != NULL) {
                            v43 = a1->f0x760_16;
                            v44 = (void *)a1->f0x758_64;
                            a1->f0x760_16 = v43 + 1;
                            *(uint32_u *)(((char *)(v44)) + ((uint64_t)v43 << 2)) = 39;
                            sub_1453b9a10(v42, 39, a1->f0x768_64);
                        }
                        if (a1->f0x768_64 != 0) {
                            v45 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                            if (v45 != NULL) {
                                v46 = a1->f0x760_16;
                                v47 = (void *)a1->f0x758_64;
                                a1->f0x760_16 = v46 + 1;
                                *(uint32_u *)(((char *)(v47)) + ((uint64_t)v46 << 2)) = 119;
                                sub_1453b9a10(v45, 119, a1->f0x768_64);
                            }
                            if (a1->f0x768_64 != 0) {
                                v48 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                                if (v48 != NULL) {
                                    v49 = a1->f0x760_16;
                                    v50 = (void *)a1->f0x758_64;
                                    a1->f0x760_16 = v49 + 1;
                                    *(uint32_u *)(((char *)(v50)) + ((uint64_t)v49 << 2)) = 263;
                                    sub_1453b9a10(v48, 263, a1->f0x768_64);
                                }
                                if (a1->f0x768_64 != 0) {
                                    v51 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                                    if (v51 != NULL) {
                                        v52 = a1->f0x760_16;
                                        v53 = (void *)a1->f0x758_64;
                                        a1->f0x760_16 = v52 + 1;
                                        *(uint32_u *)(((char *)(v53)) + ((uint64_t)v52 << 2)) = 623;
                                        sub_1453b9a10(v51, 623, a1->f0x768_64);
                                    }
                                    if (a1->f0x768_64 != 0) {
                                        v54 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                                        if (v54 != NULL) {
                                            v55 = a1->f0x760_16;
                                            v56 = (void *)a1->f0x758_64;
                                            a1->f0x760_16 = v55 + 1;
                                            *(uint32_u *)(((char *)(v56)) + ((uint64_t)v55 << 2)) = 447;
                                            sub_1453b9a10(v54, 447, a1->f0x768_64);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b69:
        v57 = (struct s_1439a1230_0 *)sub_1407ba8d0(a2->f0x9c_32);
        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_84[4]));
        if (v57 != NULL) {
            if (a1->f0x768_64 != 0) {
                v59 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v23)));
                if (v59 != NULL) {
                    v60 = a1->f0x760_16;
                    v61 = (void *)a1->f0x758_64;
                    a1->f0x760_16 = v60 + 1;
                    *(uint32_u *)(((char *)(v61)) + ((uint64_t)v60 << 2)) = 221;
                    sub_1453b9a10(v59, 221, a1->f0x768_64);
                }
            }
            sub_1439a1230(v57);
        }
        sub_14196ba00(a2);
        if (a1->f0x7ac_32 == 0) {
            v62 = (struct s_140a4e4b0_45 *)sub_145226dc0(a2->f0x9c_32);
            if (v62 == NULL) {
                *(uint128_u *)&a1->f0x7ac_32 = *(uint128_u *)&g_149e3f120;
                a1->f0x7bc_64 = *(uint64_u *)&g_149e3f130;
                a1->f0x7c4_32 = *(uint32_u *)&g_149e3f138;
                *(uint128_u *)(((char *)((void *)a1)) + 1992) = *(uint128_u *)&g_149e3f13c;
                a1->f0x7d8_64 = *(uint64_u *)&g_149e3f14c;
            } else {
                v63 = v62->f0x664_32;
                if (v63 != 0x1ffff) {
                    v64 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14abb6918));
                    v65 = v63 & 0x1ffff;
                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                    if ((~v66 & v64->f0x30_32) == 0) {
                        if ((v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                            v67 = (void *)v64->f0x0_64;
                            if (v67 != NULL) {
                                if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(((char *)(v67)) + v65 * v64->f0x8_32)), 0) != 0) {
                                    *(uint128_u *)&a1->f0x7ac_32 = *(uint128_u *)&g_149e3f120;
                                    a1->f0x7bc_64 = *(uint64_u *)&g_149e3f130;
                                    a1->f0x7c4_32 = *(uint32_u *)&g_149e3f138;
                                    *(uint128_u *)(((char *)((void *)a1)) + 1992) = *(uint128_u *)&g_149e3f13c;
                                    a1->f0x7d8_64 = *(uint64_u *)&g_149e3f14c;
                                    a1->f0x7ac_64 = 0xdf677ea1271f718e;
                                }
                            }
                        }
                    }
                }
            }
        }
        v68 = v21 == NULL;
        if (!v68) {
            if (a1->f0x778_32 == 0) {
                if ((uint8_t)sub_144e238f0(v21->f0x9c_32) != 0) {
                    v69 = (uint32_t)sub_140082c90(a2, 94, v21);
                    v70 = (uint32_t)sub_140082c90(a2, 10, v21);
                    v71 = sub_144dc06c0(v69 <= v70 ? v70 : v69);
                    v72 = *(uint32_u *)&g_149e3f188;
                    v73 = (uint32_t)sub_140082c90(a2, 67, v21);
                    v74 = sub_144f3aef0(a2->f0x9c_32);
                    if (v74 == 0) {
                        v75 = 0;
                    } else {
                        v75 = sub_14068e100(((void *)(v74 + 1232)), 93);
                    }
                    if ((uint32_t)v71 <= v72) {
                        *(uint128_u *)&a1->f0x778_32 = *(uint128_u *)&g_149e3f120;
                        a1->f0x788_64 = *(uint64_u *)&g_149e3f130;
                        a1->f0x790_32 = *(uint32_u *)&g_149e3f138;
                        *(uint128_u *)(((char *)((void *)a1)) + 1940) = *(uint128_u *)&g_149e3f13c;
                        a1->f0x7a4_64 = *(uint64_u *)&g_149e3f14c;
                        a1->f0x784_32 = 100;
                        a1->f0x778_64 = 0x8cc2439792fe9fc4;
                        if (a1->f0x7ac_32 == 0xcbc17d77) {
                            a1->f0x7bc_64 = 0;
                            a1->f0x7c4_32 = 0;
                            a1->f0x7ac_64 = 0;
                            *(uint64_u *)(((char *)((void *)a1)) + 1972) = 0xffffffff;
                            a1->f0x7cc_16 = 0;
                            a1->f0x7d8_32 = 0;
                            a1->f0x7d0_32 = 0xffffffff;
                            v76 = 0;
                            v77 = 2004;
                            *(uint32_u *)(((char *)((void *)a1)) + v77) = v76;
                        }
                    } else if (v73 != 0 && (uint32_t)v75 > v73) {
                        *(uint128_u *)&a1->f0x778_32 = *(uint128_u *)&g_149e3f120;
                        a1->f0x788_64 = *(uint64_u *)&g_149e3f130;
                        a1->f0x790_32 = *(uint32_u *)&g_149e3f138;
                        *(uint128_u *)(((char *)((void *)a1)) + 1940) = *(uint128_u *)&g_149e3f13c;
                        a1->f0x7a4_64 = *(uint64_u *)&g_149e3f14c;
                        a1->f0x778_32 = 0xdce70560;
                        v78 = 0x9dcab386;
                        v79 = 1916;
                        *(uint32_u *)(((char *)((void *)a1)) + v79) = v78;
                    }
                }
            }
        }
        sub_141cba190(a1);
        v80 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3677;
        *(uint8_t *)v80 = *(uint8_t *)v80 & 0xef;
        sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), ((struct class_1462e6510 *)(a2)));
        v81 = v58 == NULL;
        if (!v81) {
            sub_140a44620(v58);
            sub_141508880(v58);
            sub_14206ace0(v58);
        }
        v82 = sub_144f3aef0(a2->f0x9c_32);
        if (v82 != 0) {
            sub_145478af0(((void *)(v82 + 16)), 233, *(uint32_u *)&g_14abbef40);
        }
        if (!v68) {
            if ((uint8_t)sub_144e52860(v21->f0x9c_32) != 0) {
                sub_1414029f0(a2, 67, v21);
                v83 = sub_144f3aef0(a2->f0x9c_32);
                if (v83 != 0) {
                    v84 = (uint32_t)sub_1450e52e0(((void *)(v83 + 16)), 103);
                    if (v84 != 0) {
                        a1->f0x85c_32 = v84;
                    }
                }
            }
            v85 = sub_144ef6280(v21->f0x9c_32);
            if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
                if ((uint8_t)sub_1400825f0(a2) != 0) {
                    if ((v21->f0xe8_32 & 0x380000) == 0x180000) {
                        if (v85 == 0) goto L_b114;
                        if ((*(uint8_t *)(v85 + 72) & 4) == 0 && (*(uint8_t *)(v85 + 212) & 4) == 0) goto L_b114;
                    }
                    if ((uint8_t)sub_1400825f0(v21) == 0) {
                        v86 = sub_144e6ea40(a2->f0x9c_32);
                        if (v86 != 0) {
                            v87 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v86)));
                            *(uint8_t *)local_84 = 1;
                            sub_140264ac0(v87, 0xfaf61c47, local_84, 0x8000);
                        }
                    }
                }
            }
        L_b114:
            if ((uint8_t)sub_144ef6160(a2) != 0) {
                if (sub_144f68b80(v21->f0x9c_32) != 0) {
                    v88 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
                    if (v88 != NULL) {
                        *(uint128_u *)local_98 = 0;
                        if ((int32_t)sub_144ef66d0(v88, v21, 0x3000802, 0, *(uint64_u *)local_98, __unset(stack_30)) >= 1) {
                            sub_14156dcf0(((struct s_140a4e4b0_38 *)(v21)), 1, 0, a2, 0);
                        }
                    }
                }
            }
            if ((uint8_t)sub_14210acc0(a1, v21) == 0) {
                if (!v81) {
                    v58->f0x1a24_8 = 1;
                }
            } else {
                a1->f0x9fd_8 = a1->f0x9fd_8 | 4;
            }
        }
        if ((a1->f0x9f5_8 & 0x20) != 0) {
            a1->f0x9f9_8 = a1->f0x9f9_8 | 0x10;
        }
        sub_14196aa80(a1, 0);
        sub_140a44770(a1, 1);
        a1->f0x9f5_8 = a1->f0x9f5_8 | 4;
        if (!v81) {
            v89 = v58->f0x1690_f32;
            if (v89 > 0.0f) {
                v90 = (struct s_140a4e4b0_50 *)v58->f0x1b80_64;
                v91 = (struct s_140a4e4b0_51 *)sub_144e23c00(a2->f0x9c_32);
                if (v91 != NULL) {
                    v92 = v91->f0x48_32;
                    if ((uint8_t)sub_144e23d10(v92) == 0 || (v90 != NULL && (v90->f0x18_8 & 1) != 0)) {
                    } else {
                        v93 = (struct s_140a4e4b0_52 *)sub_1452efd90(v92);
                        if (v93 == NULL || *(uint8_t *)(v93->f0x50_64 + 96) != 1) {
                        } else {
                            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_78, local_68);
                            v94 = (struct s_140872980_1 *)sub_1428582f0(((struct s_140527560_0 *)(v93)), *(uint32_u *)&g_14a95090c, local_68);
                            if (v94 != NULL) {
                                if (v90 == NULL) {
                                    v90 = (struct s_140a4e4b0_50 *)v58->f0x1b80_64;
                                }
                                sub_1458682b0(((struct s_14081c390_0 *)(((char *)((void *)v58)) + 7024)), 3, v94, 0);
                            }
                        }
                    }
                }
                v95 = sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (v95 != 0) {
                    if ((*(uint8_t *)(v95 + 68) & 1) != 0) {
                        v96 = (struct s_140a4e4b0_54 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                        if ((uint8_t)sub_14079c3e0(v96->f0x10_32, v96->f0x48_32) == 0) {
                            v97 = 0;
                        } else {
                            v97 = sub_145311dc0(((struct class_1463ca1c0 *)(a1))) != 0;
                        }
                    } else {
                        v97 = 0;
                    }
                    if (v90 != NULL && (v90->f0x18_8 & 1) != 0 && (a1->f0x9f4_8 & 8) == 0) {
                        v98 = sub_145e6bad0(*(uint32_u *)(a1->f0x10_64 + 156));
                        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_84[4]));
                        if ((((uint8_t)v98 ^ 1) | v97) != 1) goto L_b147;
                    }
                    if (v97 != 0) {
                        sub_142107db0(((struct s_140439100_0 *)(a1)), v89);
                    } else if ((*(uint8_t *)(v95 + 50) & 8) != 0) {
                        sub_142107db0(((struct s_140439100_0 *)(a1)), v89);
                    }
                }
            }
        }
    L_b147:
        sub_140a42ae0(a2, ((struct class_1463fa7c0 *)(a1)));
        sub_1412f7050(((struct s_1404c2bb0_0 *)(((char *)((void *)v58)) + 6016)));
        a1->f0x7f4_32 = (uint32_t)sub_142109d20(a1);
    }
    sub_140a45360(((struct s_140439100_0 *)(a1)));
    v99 = (struct s_140a4e4b0_55 *)sub_1450bd950(a2->f0x9c_32);
    if (v99 != NULL) {
        if (sub_145491cc0(v99->f0x3f0_32, v99->f0x3f4_8) != 0) {
            if ((uint8_t)sub_145e6bb50(*(uint32_u *)(a1->f0x10_64 + 156), local_84) != 0) {
                v2 = *(uint32_u *)local_84;
                goto L_b174;
            }
        }
    }
    if ((uint8_t)sub_140a36830(a1) == 0) {
        if (a1->f0xa43_8 != 1) {
            if ((uint8_t)sub_140a39780(a1) == 0) {
                v100 = sub_140a36b80(a1, 0);
                v101 = sub_144e58980(a2->f0x9c_32);
                if ((uint8_t)v100 != 0 || v101 != 0 || (a1->f0x9f4_32 & 1) == 0) {
                    v102 = (uint32_t)sub_140a38df0(a1, 34, 0, 0);
                    if (v101 == 0) {
                        if ((uint8_t)sub_140a37660(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                            v2 = 23;
                            goto L_b174;
                        }
                        if (v102 != 8) {
                            v103 = v102;
                            goto L_b160;
                        }
                    } else if (v102 != 8) {
                        v103 = v102;
                        goto L_b165;
                    }
                    v2 = 8;
                    goto L_b174;
                }
                if ((uint8_t)sub_140a37660(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                    v2 = 23;
                    goto L_b174;
                }
                v103 = 4;
            L_b160:
                v104 = a2->f0x9c_32;
                if ((*(uint8_t *)(sub_144e63d10(v104) + 564) & 0x40) == 0) {
                    if ((uint8_t)sub_145451d40(v104, 96) != 0) {
                        v2 = 33;
                        goto L_b174;
                    }
                    if ((a1->f0x9f4_8 & 1) != 0 || (a1->f0x9f8_8 & 8) != 0) {
                        if ((uint8_t)v100 == 0) {
                            v2 = 4;
                            goto L_b174;
                        }
                        v2 = 21;
                        goto L_b174;
                    }
                }
            L_b165:
                if ((uint8_t)sub_140a36a20(a1) == 0) {
                    v2 = v103;
                } else {
                    v2 = 26;
                }
            } else {
                v2 = 20;
            }
        } else {
            v2 = 32;
        }
    } else {
        a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
        v2 = 19;
    }
L_b174:
    sub_140a42280(a1, v2);
    v13 = 0;
    sub_144ecf9b0();
    return v13;
}
