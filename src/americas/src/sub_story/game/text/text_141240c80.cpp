#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/stats/stats_1407e33a0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/physics/physics_141241dd0.h"
#include "americas/src/sub_story/game/stats/stats_141c90a90.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_1434e3cc0.h"
#include "americas/src/sub_story/game/peds/peds_1434e3d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/audio/audio_1451e7160.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/audio/audio_145747900.h"
#include "americas/src/sub_story/game/audio/audio_145747930.h"

int32_t class_1463445a0::vf166(void *a2, void *a3)
{
    struct s_141240c80_32 *v1;
    void *v2, *v4, *v5, *v7, *v14, *v21, *v30, *v37, *v51, *v63, *v75, *v82, *v91, *v98, *v107, *v115;
    uint32_t v3, v6, v8, v11, v12, v13, v15, v18, v19, v20, v22, v29, v31, v34, v35, v36, v38, v41, v42,
        v44, v45, v47, v48, v49, v50, v52, v55, v56, v57, v62, v64, v67, v68, v74, v76, v79, v80, v81,
        v83, v86, v87, v90, v92, v95, v96, v97, v99, v102, v103, v104, v105, v106, v108, v111, v112, v114,
        v116, v119, v120;
    uint64_t v9, v10, v16, v17, v23, v26, v28, v32, v33, v39, v40, v53, v54, v61, v65, v66, v77, v78,
        v84, v85, v88, v93, v94, v100, v101, v109, v110, v117, v118;
    int8_t v24, v43;
    struct s_140066b50_0 *v25;
    struct s_141240c80_43 *v27;
    struct s_141240c80_44 *v46;
    struct s_141240c80_40 *v58;
    struct s_141240c80_41 *v59;
    struct s_141240c80_42 *v60;
    struct s_144eea800_0 *v69;
    struct s_141240c80_37 *v70;
    struct s_141240c80_38 *v71;
    struct s_141240c80_39 *v72;
    struct s_141240c80_33 *v73;
    struct s_141240c80_34 *v89;
    struct s_141240c80_45 *v113;
    struct s_141240c80_35 *v121;
    struct s_141240c80_36 *v122;
    uint8_t local_64[12];
    uint8_t local_58[16];

    if (__builtin_expect(!!((this->f0x1e4_8 & 2) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_141240c80_32 *)this->f0x10_64;
    v2 = ((char *)(a3)) + 4;
    v3 = *(uint32_u *)v2;
    if (v3 == 1) {
        v4 = ((char *)(a2)) + 4;
    } else {
        v5 = (void *)sub_144f3a1d0(v1->f0x9c_32);
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1452da600(v5, 1) != 0), 0)) {
                if ((uint8_t)sub_1452da600(v5, 0) != 0) {
                    return 0;
                }
            }
        }
        v4 = ((char *)(a2)) + 4;
        if (((*(uint32_u *)v4 != 1) & (v3 != 1)) != 0) goto L_b8;
    }
    if ((uint8_t)sub_141241a30(this) != 0) {
        return 0;
    }
L_b8:
    if (__builtin_expect(!!((uint8_t)sub_141241980(v1) != 0), 1)) {
        v6 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_64 = 0xd809f78b;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = *(ptr_u *)&g_149fefb00;
            v8 = v6 - 1;
            v9 = v8 & 0xd809f78b;
            for (;;) {
                v10 = v9 << 3;
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                if (__builtin_expect(!!(v11 == 0xd809f78b), 1)) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                    v12 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v12 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
                    goto L_b9;
                }
                if (v11 == 0) break;
                v9 = (uint32_t)((v10 + 8) >> 3) & v8;
            }
        }
        v13 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_64 = 0xa4ca1326;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            return 0;
        }
        v14 = *(ptr_u *)&g_149fefb00;
        v15 = v13 - 1;
        v16 = v15 & 0xa4ca1326;
        for (;;) {
            v17 = v16 << 3;
            v18 = *(uint32_u *)(((char *)(v14)) + v17);
            if (v18 == 0xa4ca1326) break;
            if (v18 == 0) {
                return 0;
            }
            v16 = (uint32_t)((v17 + 8) >> 3) & v15;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
        v19 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v19 < 0) {
            return 0;
        }
        if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v19 >> 5) << 2) + 24) >> (v19 & 0x1f)) & 1)) {
            return 0;
        }
    }
L_b9:
    v20 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v20) != 0) {
        if (__builtin_expect(!!(*(uint32_u *)v4 == 9), 1)) {
            v21 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 16))(v21, 1, 0)   != 0) {
                return 0;
            }
            v22 = v1->f0x9c_32;
        } else {
            v22 = v20;
        }
        v23 = sub_144e6ea40(v22);
        if (v23 == 0) {
            *(uint32_u *)&local_64[4] = 0;
            v24 = 0;
        } else {
            v25 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v23)));
            v24 = (uint8_t)sub_140066b50(v25, 0x85f13c30);
            *(uint32_u *)&local_64[4] = (uint32_t)sub_140066b50(v25, 0x50a7be76);
        }
        v26 = sub_145384c10(v1, 1, 0);
        *(ptr_u *)local_58 = v1;
        v27 = (struct s_141240c80_43 *)sub_145170650(local_58);
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v28 = v27->f0x35bdc_8 != 0;
        }
        if (__builtin_expect(!!((v24 | (uint8_t)v26 | *(uint8_t *)&local_64[4]) != 0 || (uint8_t)v28 != 0), 1)) {
            v29 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_64 = 0x5c66421b;
            if (v29 == 0) {
                *(uint32_u *)&local_64[8] = 0;
            } else {
                v30 = *(ptr_u *)&g_149fefb00;
                v31 = v29 - 1;
                v32 = v31 & 0x5c66421b;
                for (;;) {
                    v33 = v32 << 3;
                    v34 = *(uint32_u *)(((char *)(v30)) + v33);
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        if (v34 != 0x5c66421b) goto continue_141241191;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                        v35 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v35 >= 0) {
                            *(uint32_u *)&local_64[8] = ((uint64_t)v35 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v35 >> 5) << 2) + 24) >> (v35 & 0x1f)) & 1);
                            break;
                        }
                    }
                    *(uint32_u *)&local_64[8] = 0;
                    break;
                continue_141241191:
                    v32 = (uint32_t)((v33 + 8) >> 3) & v31;
                }
                v36 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_64 = 0xd809f78b;
                if (v36 != 0) {
                    v37 = *(ptr_u *)&g_149fefb00;
                    v38 = v36 - 1;
                    v39 = v38 & 0xd809f78b;
                    for (;;) {
                        v40 = v39 << 3;
                        v41 = *(uint32_u *)(((char *)(v37)) + v40);
                        if (v41 == 0xd809f78b) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                            v42 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v42 < 0) break;
                            v43 = (*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v42 >> 5) << 2) + 24) >> (v42 & 0x1f)) & 1;
                            goto L_b148;
                        }
                        if (v41 == 0) break;
                        v39 = (uint32_t)((v40 + 8) >> 3) & v38;
                    }
                }
            }
            v43 = 0;
        L_b148:
            if ((v24 | *(uint8_t *)&local_64[4] | (uint8_t)v28) != 1) {
                if ((uint8_t)v26 != 0) {
                    v44 = *(uint32_u *)v2;
                    if (v44 != 1) {
                        v45 = v44;
                        goto L_b11;
                    }
                    v46 = (struct s_141240c80_44 *)sub_144d9f7c0(v1->f0x9c_32);
                    if (v46 != NULL && (v46->f0x1bc_8 & 0xf) != 0) {
                        v47 = v46->f0x3b8_32;
                        if (__builtin_expect(!!((v47 & 0xf) != 0 && (v47 & 0xf0) == 0), 1)) {
                            if (v46->f0x14_32 != 0) {
                                return 0;
                            }
                        }
                    }
                }
            } else {
                v48 = *(uint32_u *)v2;
                if (v48 != 5) {
                    if (__builtin_expect(!!((*(uint8_t *)&local_64[4] & (v48 == 4)) != 0), 1)) {
                        return 0;
                    }
                } else if (*(uint8_t *)&local_64[4] != 0) {
                    return 0;
                }
                if (v43 != 0) {
                    if ((uint8_t)sub_1434e3d10(v1) == 0) {
                        return 0;
                    }
                }
                if (*(uint8_t *)&local_64[8] != 0) {
                    if ((uint8_t)sub_1434e3cc0(v1) == 0) {
                        return 0;
                    }
                }
            }
        }
    } else {
        v28 = v20;
    }
    v49 = *(uint32_u *)v2;
    if (v49 == 1) {
        if ((uint8_t)sub_14110a0a0(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0) {
            if ((uint8_t)this->vf156(0) == 0) {
                return 0;
            }
            v28 = 0;
        } else if ((uint8_t)sub_1412419f0(v1->f0x9c_32) == 0) {
            return 0;
        }
        v45 = *(uint32_u *)v2;
    } else {
        v45 = v49;
    }
L_b11:
    if (v45 == 9) {
        v50 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_64 = 0xd809f78b;
        if (v50 != 0) {
            v51 = *(ptr_u *)&g_149fefb00;
            v52 = v50 - 1;
            v53 = v52 & 0xd809f78b;
            for (;;) {
                v54 = v53 << 3;
                v55 = *(uint32_u *)(((char *)(v51)) + v54);
                if (v55 == 0xd809f78b) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                    v56 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v56 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v56 >> 5) << 2) + 24) >> (v56 & 0x1f)) & 1)) break;
                    if ((uint8_t)sub_142c3bc80(this) == 0) {
                        return 0;
                    }
                    break;
                }
                if (v55 == 0) break;
                v53 = (uint32_t)((v54 + 8) >> 3) & v52;
            }
        }
        v57 = v1->f0x9c_32;
        v58 = (struct s_141240c80_40 *)sub_144da6540(v57);
        if (v58 == NULL) {
            v28 = v57;
        } else {
            v59 = (struct s_141240c80_41 *)v58->f0x10b0_64;
            if (v59 == NULL) {
                v28 = v57;
            } else {
                if ((uint8_t)sub_144e238f0(v57) != 0 && (v59->f0x15f0_8 != 0 || v59->f0x15f2_8 != 0 || v59->f0x15f3_8 != 0)) {
                    return 0;
                }
                v60 = (struct s_141240c80_42 *)v59->f0x4e0_64;
                if (v60 == NULL || v60->f0x30_8 != 3) {
                    v28 = v57;
                } else {
                    v61 = sub_144e58980(v57);
                    if (v61 != 0) {
                        if (v61 == sub_144e58980(v60->f0x9c_32)) {
                            v28 = v57;
                            goto L_b12;
                        }
                    }
                    if ((uint8_t)sub_144fe0120(v1, v60, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                        return 0;
                    }
                    v28 = v57;
                }
            }
        }
    }
L_b12:
    if (*(uint32_u *)v2 == 8) {
        if ((this->f0x1e1_8 & 4) != 0) {
            return 0;
        }
        if (*(uint32_u *)v4 != 8) {
            if ((uint8_t)sub_141241cd0(this, ((struct s_1400016d0_33 *)(this->f0x10_64))) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_141241c00(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32) != 0) {
            return 0;
        }
        if (*(uint32_u *)v4 == 8) {
            v62 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_64 = 0xa4ca1326;
            if (v62 != 0) {
                v63 = *(ptr_u *)&g_149fefb00;
                v64 = v62 - 1;
                v65 = v64 & 0xa4ca1326;
                for (;;) {
                    v66 = v65 << 3;
                    v67 = *(uint32_u *)(((char *)(v63)) + v66);
                    if (__builtin_expect(!!(v67 == 0xa4ca1326), 1)) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                        break;
                    }
                    if (v67 == 0) break;
                    v65 = (uint32_t)((v66 + 8) >> 3) & v64;
                }
            }
        }
        v68 = v1->f0x9c_32;
        if ((uint8_t)sub_145440dc0(v68) != 0) {
            v28 = v68;
        } else {
            v69 = (struct s_144eea800_0 *)sub_144d9f7c0(v68);
            if (v69 == NULL) {
                v28 = v68;
            } else {
                if ((uint8_t)sub_144eea720(v69, 1, 0) != 0) {
                    return 0;
                }
                v28 = 0;
            }
        }
    } else if (*(uint32_u *)v4 == 8) {
        if ((uint8_t)sub_1450aae90(((struct s_1402a1a50_0 *)(this)), local_58) != 0) {
            if (this->f0x68_32 != 0) {
                v70 = (struct s_141240c80_37 *)this->f0x20_64;
                if (v70 != NULL && (v70->f0xd0_32 & 0x7ff) == 340 && v70->f0x23d_8 != 1) {
                    return 0;
                }
            }
            v71 = (struct s_141240c80_38 *)sub_1407e33a0(this, 0);
            if (v71 != NULL) {
                v72 = (struct s_141240c80_39 *)v71->f0x28_64;
                if (v72 != NULL) {
                    if (v72->f0x4_32 == 8) {
                        return 0;
                    }
                    if ((uint8_t)sub_1450aae20(v71->f0xc4_32) != 0) {
                        if ((uint8_t)sub_141241c20(((struct s_1400016d0_33 *)(this->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x329_8) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v73 = (struct s_141240c80_33 *)sub_1453932c0(v1);
    if (v73 != NULL) {
        v74 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_64 = 0x5c66421b;
        if (v74 != 0) {
            v75 = *(ptr_u *)&g_149fefb00;
            v76 = v74 - 1;
            v77 = v76 & 0x5c66421b;
            for (;;) {
                v78 = v77 << 3;
                v79 = *(uint32_u *)(((char *)(v75)) + v78);
                if (v79 == 0) break;
                if (v79 != 0x5c66421b) goto continue_1412413c7;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                v80 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v80 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v80 >> 5) << 2) + 24) >> (v80 & 0x1f)) & 1)) break;
                if ((uint8_t)sub_1434babd0(v73) != 0) break;
                return 0;
            continue_1412413c7:
                v77 = (uint32_t)((v78 + 8) >> 3) & v76;
            }
        }
        if (*(uint32_u *)v2 == 8) {
            if (__builtin_expect(!!(*(uint32_u *)v4 == 8), 1)) {
                v81 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_64 = 0xa4ca1326;
                if (v81 != 0) {
                    v82 = *(ptr_u *)&g_149fefb00;
                    v83 = v81 - 1;
                    v84 = v83 & 0xa4ca1326;
                    for (;;) {
                        v85 = v84 << 3;
                        v86 = *(uint32_u *)(((char *)(v82)) + v85);
                        if (__builtin_expect(!!(v86 == 0xa4ca1326), 1)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                            v87 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v87 < 0) break;
                            v28 = (v28 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v87 >> 5) << 2) + 24) >> (v87 & 0x1f)) & 1);
                            goto L_b142;
                        }
                        if (v86 == 0) break;
                        v84 = (uint32_t)((v85 + 8) >> 3) & v83;
                    }
                }
            }
            v28 = 0;
        L_b142:
            v88 = sub_1434ac580(((struct s_1400016d0_33 *)(v73->f0x10_64)), v73->f0xd0_32);
            if ((uint8_t)v28 == 0) {
                if ((uint8_t)v88 == 0) {
                    return 0;
                }
            }
        }
    } else {
        *(ptr_u *)local_58 = v1;
        v89 = (struct s_141240c80_34 *)sub_145170650(local_58);
        if (v89 != NULL && v89->f0x35bdc_8 != 0) {
            v90 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_64 = 0x5c66421b;
            if (v90 != 0) {
                v91 = *(ptr_u *)&g_149fefb00;
                v92 = v90 - 1;
                v93 = v92 & 0x5c66421b;
                for (;;) {
                    v94 = v93 << 3;
                    v95 = *(uint32_u *)(((char *)(v91)) + v94);
                    if (v95 == 0) break;
                    if (v95 != 0x5c66421b) goto continue_141241260;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                    v96 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v96 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v96 >> 5) << 2) + 24) >> (v96 & 0x1f)) & 1)) break;
                    return 0;
                continue_141241260:
                    v93 = (uint32_t)((v94 + 8) >> 3) & v92;
                }
            }
            v97 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_64 = 0xd809f78b;
            if (v97 != 0) {
                v98 = *(ptr_u *)&g_149fefb00;
                v99 = v97 - 1;
                v100 = v99 & 0xd809f78b;
                for (;;) {
                    v101 = v100 << 3;
                    v102 = *(uint32_u *)(((char *)(v98)) + v101);
                    if (__builtin_expect(!!(v102 == 0xd809f78b), 1)) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                        v103 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v103 < 0) break;
                        if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v103 >> 5) << 2) + 24) >> (v103 & 0x1f)) & 1) {
                            return 0;
                        }
                        break;
                    }
                    if (v102 == 0) break;
                    v100 = (uint32_t)((v101 + 8) >> 3) & v99;
                }
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        v104 = *(uint32_u *)v4;
        if (v104 != 8) {
            v105 = v104;
            goto L_b18;
        }
        v28 = (v28 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)v2 != 8) {
            return v28;
        }
        v106 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_64 = 0xa4ca1326;
        if (v106 != 0) {
            v107 = *(ptr_u *)&g_149fefb00;
            v108 = v106 - 1;
            v109 = v108 & 0xa4ca1326;
            for (;;) {
                v110 = v109 << 3;
                v111 = *(uint32_u *)(((char *)(v107)) + v110);
                if (v111 == 0xa4ca1326) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                    v112 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v112 < 0) break;
                    if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v112 >> 5) << 2) + 24) >> (v112 & 0x1f)) & 1)) break;
                    v113 = (struct s_141240c80_45 *)this->f0x2e0_64;
                    if (v113 == NULL) break;
                    if ((uint8_t)sub_140a3f400(v1) != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v113, 0))(v113, 0x6b5eea68)   == 0) break;
                    v114 = *(uint32_u *)&g_149fefaf8;
                    *(uint32_u *)local_64 = 0x5c66421b;
                    if (v114 == 0) break;
                    v115 = *(ptr_u *)&g_149fefb00;
                    v116 = v114 - 1;
                    v117 = v116 & 0x5c66421b;
                    for (;;) {
                        v118 = v117 << 3;
                        v119 = *(uint32_u *)(((char *)(v115)) + v118);
                        if (v119 == 0) goto break_b17;
                        if (v119 != 0x5c66421b) goto continue_141241921;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
                        v120 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v120 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v120 >> 5) << 2) + 24) >> (v120 & 0x1f)) & 1)) goto break_b17;
                        if ((uint8_t)sub_141c90a90(((struct class_146343980 *)(v113))) == 0) goto break_b17;
                        return 0;
                    continue_141241921:
                        v117 = (uint32_t)((v118 + 8) >> 3) & v116;
                    }
                }
                if (v111 == 0) break;
                v109 = (uint32_t)((v110 + 8) >> 3) & v108;
            }
        }
    }
break_b17:
    v105 = *(uint32_u *)v4;
L_b18:
    v28 = (v28 & 0xffffffffffffff00) | 1;
    if (v105 != 15 || *(uint32_u *)v2 != 9) {
        return v28;
    }
    v121 = (struct s_141240c80_35 *)sub_1407e33a0(this, 0);
    if (v121 == NULL) {
        return v28;
    }
    if ((uint8_t)sub_1450aae20(v121->f0xc4_32) == 0) {
        return v28;
    }
    v122 = (struct s_141240c80_36 *)v121->f0x28_64;
    if (v122 == NULL || v122->f0x4_32 == 15) {
        return v28;
    }
    if ((uint8_t)sub_141241c20(((struct s_1400016d0_33 *)(this->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x329_8) != 0) {
        return v28;
    }
    return 0;
}

uint64_t sub_141241980(struct s_141241980_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145440dc0(a1->f0x9c_32) == 0) {
        return 0;
    }
    sub_14504fd10(a1);
    v1 = a1->f0x9c_32;
    v2 = sub_140a2f550(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_141241dd0(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_1406253c0(a1) != 0) {
        return v3;
    }
    return sub_145747900(a1);
}

int8_t sub_1412419f0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = sub_1452cd3a0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (void *)sub_144e76200();
        v3 = VCALL(v2, 16)(v2, 1, 0);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 1;
    }
    return v4;
}

int8_t sub_141241a30(struct class_1463445a0 *a1)
{
    struct s_141241a30_32 *v1;
    struct s_141241a30_33 *v2;
    struct s_141241a30_34 *v3;
    struct s_141241a30_35 *v4;

    v1 = (struct s_141241a30_32 *)a1->f0x2e0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x6f8e42f9)   != 0 && v1->f0x32_8 != 0), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_141241b20(((struct s_1400016d0_33 *)(a1->f0x10_64)), 2) != 0) {
        return 0;
    }
    v2 = (struct s_141241a30_33 *)sub_1407e33a0(a1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 1;
    }
    v3 = (struct s_141241a30_34 *)v2->f0x28_64;
    if (v3 != NULL && v3->f0x4_32 == 15) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aae20(v2->f0xc4_32) != 0), 0)) {
        v4 = (struct s_141241a30_35 *)v2->f0x10_64;
        if (v4 != NULL && v4->f0x4_32 == 15) {
            return 0;
        }
        v2 = (struct s_141241a30_33 *)sub_141241af0(((struct s_1404832b0_32 *)(v2->f0x8_64)), v3);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 1;
        }
        v2 = (struct s_141241a30_33 *)sub_141241c20(((struct s_1400016d0_33 *)(a1->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x329_8);
    } else {
        v2 = (struct s_141241a30_33 *)sub_141241af0(((struct s_1404832b0_32 *)(v2->f0x8_64)), v3);
    }
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_141241af0(struct s_141241af0_0 *a1, void *a2)
{
    bool v1;

    v1 = ((uint64_t)(sub_1450a9ee0(((void *)(a1->f0x20_64)), a1->f0x28_16, a1->f0x14_32))) == (uint64_t)a2;
    return v1;
}

int32_t sub_141241b20(struct s_141241b20_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_141241b20_32 *v2;
    struct s_141241b20_33 *v3;
    struct s_141241b20_34 *v5;
    void *v8;
    struct s_141241b20_35 *v9;
    struct s_141241b20_36 *v10;
    struct s_141241b20_38 *v11;

    if (a1 == NULL) {
        v1 = 0;
    L_b13:
        return v1;
    }
    if ((a2 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = (struct s_141241b20_32 *)sub_1451e7160(a1->f0x9c_32, 0);
    if (v2->f0x20_32 == -1) {
        return 0;
    }
    v3 = (struct s_141241b20_33 *)v2->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141241b20_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_141241b20_36 *)v9->f0x780_64;
    if (v10 != NULL) {
        if (*(uint32_u *)(v10->f0x28_64 + 4) == 6) {
            return 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450aae20(v10->f0xc4_32) != 0), 0)) {
            v11 = (struct s_141241b20_38 *)v10->f0x10_64;
            if (v11 != NULL && v11->f0x4_32 == 6) {
                v1 = 1;
                goto L_b13;
            }
        }
    }
    return 0;
}

int32_t sub_141241c00(struct s_141241d00_0 *a1, uint32_t a2)
{
    if ((a2 & 0x1fc0000) == 0x80000) {
        return sub_141241d00(a1);
    }
    return 0;
}

void *sub_141241c20(struct s_141241c20_0 *a1, uint32_t a2)
{
    struct s_141241c20_33 *v1;
    uint32_t v2, v5, v6;
    struct s_141241c20_32 *v3;
    void *v4;
    struct s_141241c20_34 *v7;
    struct s_141241c20_35 *v8;
    struct s_141241c20_36 *v9;
    struct s_141241c20_37 *v10;
    struct s_141241c20_38 *v11;

    if (((uint8_t)a2 & 1) != 0) {
        v1 = (struct s_141241c20_33 *)(uint64_t)a2;
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_141241c20_32 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x1eb0_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)&g_147c24d40 + 4;
            v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v5 >> 5) << 2) + 152);
            v1 = (struct s_141241c20_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((v6 >> (v5 & 0x1f)) & 1));
            return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
        }
    }
    v7 = (struct s_141241c20_34 *)sub_1450e1520(v2);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v1 = (struct s_141241c20_33 *)(uint64_t)a2;
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
    }
    v8 = (struct s_141241c20_35 *)v7->f0x88_64;
    if (v8 == NULL) {
        v1 = (struct s_141241c20_33 *)(uint64_t)a2;
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
    }
    v9 = (struct s_141241c20_36 *)sub_14553bf20(v8->f0x18_32);
    if (v9 == NULL) {
        v1 = (struct s_141241c20_33 *)(uint64_t)a2;
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
    }
    v1 = (struct s_141241c20_33 *)v9->f0x780_64;
    if (v1 == NULL) {
        v1 = (struct s_141241c20_33 *)(uint64_t)a2;
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
    }
    v10 = (struct s_141241c20_37 *)v1->f0x10_64;
    v11 = (struct s_141241c20_38 *)v1->f0x28_64;
    if (v11 != NULL) {
        v1 = (struct s_141241c20_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        if (v11->f0x4_32 == 15) {
            return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
        }
    }
    if (v10 != NULL) {
        if (v10->f0x4_32 == 15) {
            v1 = (struct s_141241c20_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
        }
    }
    v1 = (struct s_141241c20_33 *)(uint64_t)a2;
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1));
}

int32_t sub_141241cd0(struct class_1463445a0 *a1, struct s_140bc4fd0_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_141241a30(a1) != 0), 0)) {
        return 0;
    }
    return sub_140bc4fd0(a2, 0);
}

int8_t sub_141241d00(struct s_141241d00_0 *a1)
{
    uint32_t v1, v4, v7;
    struct s_141241d00_32 *v2;
    struct s_141241d00_33 *v3;
    uint64_t v5, v9;
    struct s_14114fdc0_0 *v6;
    void *v8;
    uint8_t v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141241d00_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_141241d00_33 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = v3->f0xfc_32;
            if (v4 == 0) {
                v5 = v3->f0x100_32;
            } else {
                v5 = v4;
            }
            if ((uint32_t)v5 != 0xe6dcf84c && (uint32_t)v5 != 0x2a680852) {
                v5 = sub_144e2dfb0(v1);
                if ((uint8_t)v5 != 0) goto L_141241d58;
            }
            if (__builtin_expect(!!(v3->f0x4a6_8 != 0), 0)) {
                return 1;
            }
        }
    }
L_141241d58:
    v6 = (struct s_14114fdc0_0 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v5 = sub_145747930(v6);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v7 = a1->f0x9c_32;
    } else {
        v7 = v1;
    }
    v8 = (void *)sub_144f3a1d0(v7);
    if (v8 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452da600(v8, 1) != 0), 0)) {
            v9 = sub_1452da600(v8, 0);
            v10 = 1;
            if ((uint8_t)v9 != 0) {
                return v10;
            }
        }
    }
    return 0;
}
