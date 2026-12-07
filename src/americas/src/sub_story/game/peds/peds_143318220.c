#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143318220.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/system/system_143312f10.h"

void sub_143318220(struct s_143318220_0 *a1, struct s_143318220_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v10, v16, v19, v21, v26, v29, v34, v37, v40, v43, v45, v49, v50, v56,
        v57, v60, v69, v72, v82, v85, v91, v92, v93, v98, v102, v105;
    uint32_t v2, v46, v51, v58, v59, v61, v62, v66, v77;
    uint32_t v7, v13, v25, v32, v38, v53, v63, v73, v76, v86, v96, v101;
    struct s_143318220_37 *v8, *v11, *v12;
    uint16_t v9, v14, v20, v24, v27, v67, v74, v80, v87, v95, v103;
    void *v15, *v17, *v18, *v33, *v35, *v36, *v39, *v41, *v42, *v47, *v48, *v54, *v55, *v111;
    uint8_t v22, v23, v64, v65, v75, v78, v79, v88, v89, v90, v108, v109;
    struct s_143318220_33 *v28, *v30, *v31;
    struct s_143318220_34 *v44;
    struct s_143318220_35 *v52;
    struct s_143318220_32 *v68, *v70, *v71;
    struct s_143318220_38 *v81, *v83, *v84;
    struct s_140203db0_0 *v94;
    struct s_143318220_36 *v97, *v99, *v100, *v104, *v106, *v107;
    struct s_143318bc0_0 *v110;
    uint32_t local_34;

    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    if (__builtin_expect(!!((int32_t)v1 > 141), 1)) {
        if (__builtin_expect(!!(!((int32_t)v1 > 196)), 1)) {
            if (__builtin_expect(!!((uint32_t)v1 == 142), 0)) {
                v7 = a1->f0xf4_32;
                v8 = (void *)a1 + 232;
                if (__builtin_expect(!!(v7 >= 1), 0)) {
                    v9 = a2->f0x1c_16;
                    v10 = (uint32_t)(v7 << 1);
                    v11 = (void *)a1 + v10 + 232;
                    v12 = v8;
                    while (v12->f0x0_16 != v9) {
                        if (v10 == 2) {
                            v12 = v11;
                            break;
                        }
                        v12 = (void *)v12 + 2;
                        v10 = v10 - 2;
                    }
                    if ((uint64_t)v12 != (uint64_t)v8 + ((int64_t)v7 << 1) && (uint32_t)(~((uint64_t)v12 - (uint64_t)v8) >> 1) != 0) {
                        return;
                    }
                }
                v13 = a1->f0xe4_32;
                if (__builtin_expect(!!(v7 >= 1), 0)) {
                    v14 = a2->f0x1c_16;
                    v15 = (void *)a1 + 216;
                    v16 = (uint32_t)(v13 << 1);
                    v17 = (void *)a1 + v16 + 216;
                    v18 = v15;
                    while (*(uint16_u *)v18 != v14) {
                        if (v16 == 2) {
                            v18 = v17;
                            break;
                        }
                        v18 = v18 + 2;
                        v16 = v16 - 2;
                    }
                    if ((uint64_t)v18 != (uint64_t)v15 + ((int64_t)v13 << 1)) {
                        if ((uint32_t)(~((uint64_t)v18 - (uint64_t)v15) >> 1) != 0) {
                            return;
                        }
                    }
                }
                if (v7 != 5) {
                    v19 = v7;
                } else {
                    sub_143312f10(v8, v8);
                    v19 = a1->f0xf4_32;
                }
                v20 = a2->f0x1c_16;
                a1->f0xf4_32 = v19 + 1;
                *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v19 << 1) + 232) = v20;
                sub_1409620b0((void *)a1 + 72, 1);
                if (__builtin_expect(!!(*(uint8_t *)(a2->f0x1c_16 == a1->f0x138_16 ? (uint64_t)&a1->f0x13a_8 : (uint64_t)a2 + 33) != 0), 1)) {
                    return;
                }
                if (a2->f0x20_8 != 1) {
                    v21 = a2->f0x10_32;
                    sub_143318ae0(v21, a2->f0x18_32); return;
                }
                a1->f0x2f0_8 = 1;
                v22 = a2->f0x1e_8;
                if (v22 != 1) {
                    v23 = 0;
                } else {
                    v23 = a2->f0x1f_8;
                }
                a1->f0x368_8 = v23;
                a1->f0x3e0_8 = v22;
                a1->f0x458_8 = 1;
                a1->f0x4a8_8 = v23;
                a1->f0x4f8_8 = v22;
                v21 = a2->f0x10_32;
                sub_143318ae0(v21, a2->f0x18_32); return;
            }
            if ((uint32_t)v1 != 196) {
                return;
            }
            v24 = a2->f0x18_16;
            v25 = a1->f0x104_32;
            if (v25 < 1) {
                v26 = v25;
                v27 = v24;
            } else {
                v28 = (void *)a1 + 248;
                v29 = (uint32_t)(v25 << 1);
                v30 = (void *)a1 + v29 + 248;
                v31 = v28;
                while (v31->f0x0_16 != v24) {
                    if (v29 == 2) {
                        v31 = v30;
                        break;
                    }
                    v31 = (void *)v31 + 2;
                    v29 = v29 - 2;
                }
                if ((uint64_t)v31 != (uint64_t)v28 + ((int64_t)v25 << 1)) {
                    if ((uint32_t)(~((uint64_t)v31 - (uint64_t)v28) >> 1) != 0) {
                        return;
                    }
                }
                if (v25 != 5) {
                    v26 = v25;
                    v27 = v24;
                } else {
                    sub_143312f10(v28, v28);
                    v26 = a1->f0x104_32;
                    v27 = a2->f0x18_16;
                }
            }
            a1->f0x104_32 = v26 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v26 << 1) + 248) = v27;
            v32 = a1->f0xf4_32;
            if (v32 >= 1) {
                v33 = (void *)a1 + 232;
                v34 = (uint32_t)(v32 << 1);
                v35 = (void *)a1 + v34 + 232;
                v36 = v33;
                while (*(uint16_u *)v36 != v27) {
                    if (v34 == 2) {
                        v36 = v35;
                        break;
                    }
                    v36 = v36 + 2;
                    v34 = v34 - 2;
                }
                if ((uint64_t)v36 != (uint64_t)v33 + ((int64_t)v32 << 1)) {
                    if ((uint32_t)(~((uint64_t)v36 - (uint64_t)v33) >> 1) != 0) {
                        v37 = 136;
                        sub_1409620b0((void *)a1 + v37, 1);
                        goto L_b39;
                    }
                }
            }
            v38 = a1->f0xe4_32;
            if (v38 >= 1) {
                v39 = (void *)a1 + 216;
                v40 = (uint32_t)(v38 << 1);
                v41 = (void *)a1 + v40 + 216;
                v42 = v39;
                while (*(uint16_u *)v42 != v27) {
                    if (v40 == 2) {
                        v42 = v41;
                        break;
                    }
                    v42 = v42 + 2;
                    v40 = v40 - 2;
                }
                if ((uint64_t)v42 != (uint64_t)v39 + ((int64_t)v38 << 1)) {
                    if ((uint32_t)(~((uint64_t)v42 - (uint64_t)v39) >> 1) != 0) {
                        v43 = 104;
                        sub_1409620b0((void *)a1 + v43, 1);
                    }
                }
            }
        L_b39:
            sub_1409620b0((void *)a1 + 120, 1);
            v44 = *(ptr_u *)&g_14a922f30;
            if (v44 == NULL) {
                return;
            }
            v45 = a2->f0x10_64;
            if (v45 == 0) {
                return;
            }
            if (v44->f0x20_8 != 1 || v44->f0x21_8 == 1) {
                v46 = v44->f0x14_32;
                if (v46 == 0) {
                    return;
                }
                v47 = (void *)v44->f0x18_64;
                v48 = *(ptr_u *)&g_14ab83ec0;
                v49 = (uint64_t)v46 << 2;
                v50 = 0;
                for (;;) {
                    v51 = *(uint32_u *)(v47 + v50);
                    v52 = v48 + v51;
                    if (*(uint64_u *)((v51 != 0 ? (uint64_t)v52 : (uint64_t)v51) + 32) == v45) break;
                    v50 = v50 + 4;
                    if (v49 == v50) {
                        return;
                    }
                }
            } else {
                v53 = v44->f0x14_32 - 1;
                if (v53 < 0) {
                    return;
                }
                v54 = (void *)v44->f0x18_64;
                v55 = *(ptr_u *)&g_14ab83ec0;
                v56 = 0;
                v57 = (uint32_t)v53;
                for (;;) {
                    v58 = (uint32_t)(v56 + v57) >> 1;
                    v59 = *(uint32_u *)(v54 + ((uint64_t)v58 << 2));
                    v52 = v55 + v59;
                    v60 = *(uint64_u *)((v59 != 0 ? (uint64_t)v52 : (uint64_t)v59) + 32);
                    if (v60 == v45) break;
                    if (v60 > v45) {
                        v57 = v58 - 1;
                    } else {
                        v56 = v58 + 1;
                    }
                    if ((int32_t)v56 > (int32_t)v57) {
                        return;
                    }
                }
            }
            if (v52 == NULL || v52->f0x19_8 != 1) {
                return;
            }
            v61 = *(uint32_u *)(v52->f0x10_64 + 180);
            sub_140019da0(v61, &local_34);
            if (local_34 == 0) {
                return;
            }
            sub_140019da0(v61, &local_34);
            v3 = (uint64_t)&local_34;
            v4 = 0x5ebb4b3c;
            v5 = local_34;
            v6 = 0;
        } else {
            if ((uint32_t)v1 != 197) {
                if ((uint32_t)v1 != 198) {
                    return;
                }
                sub_1401807d0(&local_34, 0x3a9437fc, a2->f0x10_32, 0);
                sub_143310510(&local_34, a2->f0x18_64);
                return;
            }
            sub_1409620b0((void *)a1 + 152, 1);
            v2 = a2->f0x18_32;
            if (v2 == 0) {
                return;
            }
            v3 = (uint64_t)&local_34;
            v4 = a1->f0x98_32;
            v5 = a1->f0x9c_32;
            v6 = v2;
        }
        sub_1401807d0(v3, v4, v5, v6);
        sub_141795010(v3, 1);
    } else {
        v62 = v1 - 81;
        if (v62 <= 10) {
            switch ((uint64_t)v62) {
            case 0:
                a1->f0x138_16 = a2->f0x1c_16;
                a1->f0x13a_8 = a2->f0x23_8;
                v63 = a1->f0xe4_32;
                if (!(v63 < 1)) {
                    v67 = a2->f0x1c_16;
                    v68 = (void *)a1 + 216;
                    v69 = (uint32_t)(v63 << 1);
                    v70 = (void *)a1 + v69 + 216;
                    v71 = v68;
                    while (v71->f0x0_16 != v67) {
                        if (v69 == 2) {
                            v71 = v70;
                            break;
                        }
                        v71 = (void *)v71 + 2;
                        v69 = v69 - 2;
                    }
                    if ((uint64_t)v71 == (uint64_t)v68 + ((int64_t)v63 << 1)) {
                        a1->f0x188_8 = 0;
                        v64 = 0;
                        v65 = 0;
                        v66 = 0xffffffff;
                    } else {
                        v72 = (uint64_t)v71 - (uint64_t)v68;
                        v66 = v72 >> 1;
                        if ((uint32_t)(v72 >> 1) == -1) {
                            a1->f0x188_8 = 0;
                            v64 = 0;
                            v65 = 0;
                            v66 = 0xffffffff;
                        } else {
                            sub_143312f10(v68, (void *)v68 + ((uint64_t)(uint32_t)(v72 >> 1) << 1));
                            v73 = a1->f0xe4_32;
                            v74 = a2->f0x1c_16;
                            a1->f0xe4_32 = v73 + 1;
                            *(uint16_u *)((void *)a1 + ((int64_t)v73 << 1) + 216) = v74;
                            a1->f0x188_8 = 1;
                            v75 = a2->f0x1f_8;
                            v65 = v75;
                            if (v75 != 1) {
                                v64 = 0;
                            } else {
                                v64 = a2->f0x20_8;
                            }
                        }
                    }
                } else {
                    a1->f0x188_8 = 0;
                    v64 = 0;
                    v65 = 0;
                    v66 = 0xffffffff;
                }
                a1->f0x200_8 = v64;
                a1->f0x278_8 = v65;
                v76 = a1->f0xf4_32;
                if (!(v76 < 1)) {
                    v80 = a2->f0x1c_16;
                    v81 = (void *)a1 + 232;
                    v82 = (uint32_t)(v76 << 1);
                    v83 = (void *)a1 + v82 + 232;
                    v84 = v81;
                    while (v84->f0x0_16 != v80) {
                        if (v82 == 2) {
                            v84 = v83;
                            break;
                        }
                        v84 = (void *)v84 + 2;
                        v82 = v82 - 2;
                    }
                    if ((uint64_t)v84 == (uint64_t)v81 + ((int64_t)v76 << 1)) {
                        a1->f0x2f0_8 = 0;
                        v77 = 0xffffffff;
                        v78 = 0;
                        v79 = 0;
                    } else {
                        v85 = (uint64_t)v84 - (uint64_t)v81;
                        v77 = v85 >> 1;
                        if ((uint32_t)(v85 >> 1) == -1) {
                            a1->f0x2f0_8 = 0;
                            v77 = 0xffffffff;
                            v78 = 0;
                            v79 = 0;
                        } else {
                            sub_143312f10(v81, (void *)v81 + ((uint64_t)(uint32_t)(v85 >> 1) << 1));
                            v86 = a1->f0xf4_32;
                            v87 = a2->f0x1c_16;
                            a1->f0xf4_32 = v86 + 1;
                            *(uint16_u *)((void *)a1 + ((int64_t)v86 << 1) + 232) = v87;
                            a1->f0x2f0_8 = 1;
                            v88 = a2->f0x1f_8;
                            v79 = v88;
                            if (v88 != 1) {
                                v78 = 0;
                            } else {
                                v78 = a2->f0x20_8;
                            }
                        }
                    }
                } else {
                    a1->f0x2f0_8 = 0;
                    v77 = 0xffffffff;
                    v78 = 0;
                    v79 = 0;
                }
                a1->f0x368_8 = v78;
                a1->f0x3e0_8 = v79;
                if ((v77 & v66) != -1) {
                    a1->f0x458_8 = 1;
                    v89 = a2->f0x1f_8;
                    if (v89 != 1) {
                        v90 = 0;
                    } else {
                        v90 = a2->f0x20_8;
                    }
                    a1->f0x4a8_8 = v90;
                    a1->f0x4f8_8 = v89;
                }
                v91 = sub_143318b50((void *)a1 + 264, a2->f0x1c_16);
                v92 = sub_143318b50((void *)a1 + 280, a2->f0x1c_16);
                v93 = sub_143318b50((void *)a1 + 296, a2->f0x1c_16);
                if ((uint8_t)v91 != 0) {
                    v94 = (void *)a1 + 168;
                    sub_1409620b0(v94, 1); return;
                }
                if ((uint8_t)v92 != 0) {
                    v94 = (void *)a1 + 184;
                    sub_1409620b0(v94, 1); return;
                }
                if ((uint8_t)v93 == 0) {
                    return;
                }
                v94 = (void *)a1 + 200;
                sub_1409620b0(v94, 1); return;
            case 1:
                a1->f0x188_8 = 0;
                a1->f0x200_8 = 0;
                a1->f0x278_8 = 0;
                a1->f0x2f0_8 = 0;
                a1->f0x368_8 = 0;
                a1->f0x3e0_8 = 0;
                a1->f0x458_8 = 0;
                a1->f0x4a8_8 = 0;
                a1->f0x4f8_8 = 0;
                a1->f0x138_16 = 0;
                a1->f0x13a_8 = 0;
                return;
            case 2: case 3: case 4: case 5: case 6:
                return;
            case 7:
                v96 = a1->f0xf4_32;
                v95 = a2->f0x20_16;
                if (v96 >= 1) {
                    v97 = (void *)a1 + 232;
                    v98 = (uint32_t)(v96 << 1);
                    v99 = (void *)a1 + v98 + 232;
                    v100 = v97;
                    while (v100->f0x0_16 != v95) {
                        if (v98 == 2) {
                            v100 = v99;
                            break;
                        }
                        v100 = (void *)v100 + 2;
                        v98 = v98 - 2;
                    }
                    if ((uint64_t)v100 != (uint64_t)v97 + ((int64_t)v96 << 1)) {
                        if ((uint32_t)(~((uint64_t)v100 - (uint64_t)v97) >> 1) != 0) {
                            return;
                        }
                    }
                }
                v101 = a1->f0xe4_32;
                if (__builtin_expect(!!(v101 < 1), 0)) {
                    v102 = v101;
                    v103 = v95;
                } else {
                    v104 = (void *)a1 + 216;
                    v105 = (uint32_t)(v101 << 1);
                    v106 = (void *)a1 + v105 + 216;
                    v107 = v104;
                    while (v107->f0x0_16 != v95) {
                        if (v105 == 2) {
                            v107 = v106;
                            break;
                        }
                        v107 = (void *)v107 + 2;
                        v105 = v105 - 2;
                    }
                    if ((uint64_t)v107 != (uint64_t)v104 + ((int64_t)v101 << 1)) {
                        if ((uint32_t)(~((uint64_t)v107 - (uint64_t)v104) >> 1) != 0) {
                            return;
                        }
                    }
                    if (v101 != 5) {
                        v102 = v101;
                        v103 = v95;
                    } else {
                        sub_143312f10(v104, v104);
                        v102 = a1->f0xe4_32;
                        v103 = a2->f0x20_16;
                    }
                }
                a1->f0xe4_32 = v102 + 1;
                *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v102 << 1) + 216) = v103;
                a1->f0x188_8 = 1;
                v108 = a2->f0x22_8;
                a1->f0x278_8 = a2->f0x22_8 & 1;
                a1->f0x200_8 = ((v108 & 2) >> 1) & v108;
                a1->f0x458_8 = 1;
                v109 = a2->f0x22_8;
                a1->f0x4a8_8 = ((v109 & 2) >> 1) & v109;
                a1->f0x4f8_8 = a2->f0x22_8 & 1;
                v21 = a2->f0x14_32;
                sub_143318ae0(v21, a2->f0x18_32); return;
            case 8:
                if (a2->f0x10_8 != 1) {
                    return;
                }
                sub_143318bc0((void *)a1 + 296, (void *)a2 + 18);
                v94 = (void *)a1 + 56;
                sub_1409620b0(v94, 1); return;
            case 9:
                v110 = (void *)a1 + 264;
                v111 = (void *)a2 + 16;
                break;
            case 10:
                v110 = (void *)a1 + 280;
                v111 = (void *)a2 + 16;
                break;
            default:
                __unreachable();
            }
            sub_143318bc0(v110, v111); return;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 59 && (a2->f0x28_8 & 0x20) != 0), 1)) {
            sub_1407c9130((void *)a1 + 88, a2->f0x20_32); return;
        }
    }
    return;
}

void sub_143318ae0(uint32_t a1, uint32_t a2)
{
    uint8_t local_30[8];
    uint8_t local_28[12];
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0x18a68431, a1, 0);
    sub_141795010(local_1c, 1);
    sub_1433071d0(local_30, a2);
    if (*(uint8_t *)local_30 == 1) {
        sub_1401807d0(local_28, 0x2ca26a52, *(uint32_u *)&local_30[4], 0);
        sub_141795010(local_28, 1);
    }
    return;
}

int8_t sub_143318b50(struct s_143318b50_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_143318b50_0 *v4;

    v1 = a1->f0xc_32;
    if (v1 <= 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 1;
    v3 = (void *)a1 + v2;
    v4 = a1;
    while (v4->f0x0_16 != a2) {
        if (v2 == 2) {
            return 0;
        }
        v4 = (void *)v4 + 2;
        v2 = v2 - 2;
    }
    if (v4 != v3) {
        v5 = (uint64_t)v4 - (uint64_t)a1;
        if ((uint32_t)(~v5 >> 1) != 0) {
            sub_143312f10(a1, (void *)a1 + (v5 & 0x1fffffffe));
            return 1;
        }
    }
    return 0;
}

int32_t sub_143318bc0(struct s_143318bc0_0 *a1, void *a2)
{
    uint32_t v1;
    int64_t v2;
    uint16_t v3;

    v1 = a1->f0xc_32;
    if (v1 != 5) {
        v2 = v1;
    } else {
        sub_143312f10(a1, a1);
        v2 = a1->f0xc_32;
    }
    v3 = *(uint16_u *)a2;
    a1->f0xc_32 = v2 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 1)) = v3;
    return v2;
}
