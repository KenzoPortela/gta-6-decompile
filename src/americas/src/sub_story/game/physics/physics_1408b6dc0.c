#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140612aa0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/audio/audio_140938330.h"
#include "americas/src/sub_story/game/camera/camera_14340cc60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"

void sub_1408b6dc0(struct s_1408b6dc0_0 *a1, struct s_1408b6dc0_1 *a2)
{
    uint64_t r13;
    void *v1, *v2, *v4, *v13, *v26, *v30, *v42, *v63, *v67, *v74, *v77, *v85, *v96, *v100, *v112, *v122;
    uint64_t v3, v16, v18, v39, v40, v41, v47, v48, v50, v51, v52, v56, v109, v110, v111, v117, v118,
        v120, v121, v126;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v19, v22, v23;
    struct s_1408b6dc0_32 *v12;
    uint32_t v14, v24, v25, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v44, v45, v46, v49, v54,
        v55, v57, v58, v59, v61, v62, v64, v65, v66, v69, v70, v71, v72, v73, v75, v76, v79, v80, v81,
        v82, v83, v84, v87, v88, v89, v90, v91, v94, v95, v97, v98, v99, v102, v103, v104, v105, v106,
        v107, v108, v114, v115, v116, v119, v124, v125, v127, v128;
    struct s_1408b6dc0_34 *v15;
    struct s_1408b6dc0_35 *v17;
    struct s_1408b6dc0_33 *v20;
    struct s_144ee4200_0 *v21;
    uint128_t v31, v43, v53, v68, v78, v86, v101, v113, v123;
    bool v60;
    struct s_1408b6dc0_36 *v92;
    struct s_1408b6dc0_37 *v93;
    uint8_t local_88;
    uint8_t local_87;
    uint8_t local_86;
    uint8_t local_85[21];
    uint8_t local_70[17];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
        v4 = v2 + v3;
        v5 = *(uint8_t *)(v4 + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v4 + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v4 + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v4 + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v4 + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(v4 + 29);
                            if (v11 == 30) goto L_b10;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v12 != NULL && v12->f0xd8_64 == 0) {
            return;
        }
    }
L_b10:
    v13 = v1 + 156;
    v14 = *(uint32_u *)v13;
    if (sub_144e58980(v14) != 0) {
        r13 = 0;
    } else if (sub_144fe47a0(v1) == 0) {
        v15 = (struct s_1408b6dc0_34 *)sub_144e63d10(v14);
        if (v15 != NULL) {
            if ((v15->f0x234_8 & 0x40) != 0) {
                r13 = 0;
                goto L_b13;
            }
            v16 = sub_144fc6390(v15);
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v16 != 0) goto L_b13;
        }
        v17 = (struct s_1408b6dc0_35 *)sub_1450f21c0(v14);
        if (v17 == NULL) {
            r13 = 0;
        } else if ((uint8_t)sub_144ead4e0(v17->f0x8_64, v17->f0x28_64) == 0) {
            r13 = 0;
        } else if (v17->f0x4c0_32 != 0) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            r13 = 0;
        }
    } else {
        r13 = 0;
    }
L_b13:
    *(uint8_t *)local_85 = 0;
    local_86 = 0;
    local_87 = 0;
    local_88 = 0;
    v18 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if (v18 != 0) {
        v19 = *(uint8_t *)(v18 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v19 != 255) {
            v20 = *(ptr_u *)(v18 + ((uint64_t)v19 << 3) + 16);
            if (v20 != NULL) {
                v21 = (struct s_144ee4200_0 *)v20->f0x20_64;
                *(uint32_u *)&local_85[1] = r13;
                *(uint8_t *)local_70 = 0;
                sub_144ee4200(v21, 0x2deefaddf944dbfa, local_70);
                v22 = *(uint8_t *)local_70;
                if (v22 != 1) {
                    sub_144ee4200(v21, 0x2deefadd6565393f, &local_87);
                    sub_144ee4200(v21, 0x2deefadd8fa8edcd, &local_88);
                    v23 = local_87;
                } else {
                    local_87 = 1;
                    local_88 = v22;
                    v23 = 1;
                }
                sub_144ee4200(v21, 0x2deefaddf276a2eb, local_85);
                sub_144ee4200(v21, 0x2deefadde450f946, &local_86);
                r13 = *(uint32_u *)&local_85[1];
                if ((v23 & 1) == 0) {
                    if ((*(uint8_t *)local_85 & 1) != 0) {
                        sub_1404b14f0(a2, local_70, &g_1465e400c);
                        if (*(uint8_t *)&local_70[16] != 1) {
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        } else {
                            v24 = *(uint32_u *)&local_70[12];
                            *(uint32_u *)((uint64_t)(v24 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v24 & 0xf) << 2) + 16) = 0xf0a4dd14;
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v25 = a2->f0x0_32;
                    if (v25 != 0) {
                        v26 = (void *)a2->f0x10_64;
                        v27 = v25 - 1;
                        v28 = 0x1e149ba;
                        for (;;) {
                            v29 = v28 & v27;
                            v30 = v26 + (uint64_t)v29 * 80;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, u128(0x1414141414141414, 0x1414141414141414)));
                            if (v32 != 0) {
                                v33 = (uint16_t)v32;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16) != 0xf0a4dd14) goto continue_1408b703e;
                                    v35 = (v29 << 4) | v34;
                                    if (v35 == -1) goto break_b39;
                                    v36 = v35 >> 4;
                                    *(ptr_u *)&local_85[5] = a2;
                                    v37 = v36;
                                    v38 = v34 & 0xf;
                                    v39 = v25;
                                    for (;;) {
                                        v40 = v36;
                                        v41 = v40 * 80;
                                        v42 = v26 + v41;
                                        v43 = *(uint128_t *)v42;
                                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                        v45 = v44 == 0 ? 16 : ctz32(v44);
                                        if (v36 != v37) {
                                            if (v45 == 0) break;
                                            *(ptr_u *)&local_85[13] = v26;
                                            v46 = v39 + 0x1ffffff;
                                            v47 = 0;
                                            for (;;) {
                                                v48 = (uint64_t)v42 + (v47 << 2) + 16;
                                                v49 = (*(uint32_u *)v48 >> 7) & v46;
                                                if ((v37 < v49 ? (uint32_t)v39 : 0) + (v37 - v49) <= (v36 < v49 ? (uint32_t)v39 : 0) + (v36 - v49)) break;
                                                v47 = v47 + 1;
                                                if (v45 == v47) {
                                                    v50 = v45;
                                                    a2 = *(ptr_u *)&local_85[5];
                                                    v26 = *(ptr_u *)&local_85[13];
                                                    r13 = *(uint32_u *)&local_85[1];
                                                    goto L_b102;
                                                }
                                            }
                                            v51 = v38;
                                            a2 = *(ptr_u *)&local_85[5];
                                            r13 = *(uint32_u *)&local_85[1];
                                            v52 = *(uint64_u *)&local_85[13] + (uint64_t)v37 * 80;
                                            *(uint8_t *)(v51 + v52) = *(uint8_t *)(v42 + v47);
                                            *(uint32_u *)(v52 + (v51 << 2) + 16) = *(uint32_u *)v48;
                                            v26 = (void *)a2->f0x10_64;
                                            v42 = v26 + v41;
                                            v53 = *(uint128_t *)v42;
                                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                            v50 = v54 == 0 ? 16 : ctz32(v54);
                                        } else {
                                            v50 = v45;
                                            v47 = v38;
                                        }
                                        v55 = v50 - 1;
                                        if (v55 != (uint32_t)v47) {
                                            v56 = (uint32_t)v47;
                                            *(uint8_t *)(v42 + v56) = *(uint8_t *)(v42 + v55);
                                            *(uint32_u *)(v42 + (v56 << 2) + 16) = *(uint32_u *)(v42 + ((uint64_t)v55 << 2) + 16);
                                            v26 = (void *)a2->f0x10_64;
                                            v37 = v40;
                                            v38 = v55;
                                        } else {
                                            v37 = v40;
                                            v38 = v47;
                                        }
                                    L_b102:
                                        if ((uint32_t)v50 != 16) break;
                                        v57 = a2->f0x0_32;
                                        v36 = (v36 + 1) & (v57 - 1);
                                        v39 = v57;
                                    }
                                    *(uint8_t *)(v26 + (uint64_t)v37 * 80 + v38) = 128;
                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                    goto break_b39;
                                continue_1408b703e:
                                    v58 = (v33 - 1) & v33;
                                    v33 = v58;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                            v28 = v29 + 1;
                        }
                    }
                }
            }
        }
    }
break_b39:
    if (local_88 != 1) {
        if (local_86 == 0) {
            if ((uint8_t)r13 == 0) {
                return;
            }
            v59 = a2->f0x0_32;
            v60 = v59 == 0;
            if (v60) {
                v61 = *(uint32_u *)v13;
                if ((uint8_t)sub_144e72540(v61) != 0) {
                    return;
                }
                v62 = v61;
            } else {
                v63 = (void *)a2->f0x10_64;
                v64 = v59 - 1;
                v65 = 0xc00bb0;
                for (;;) {
                    v66 = v65 & v64;
                    v67 = v63 + (uint64_t)v66 * 80;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_eq8x16(v68, u128(0x5959595959595959, 0x5959595959595959)));
                    if (v69 != 0) {
                        v70 = (uint16_t)v69;
                        do {
                            v71 = ctz32(v70);
                            if (*(uint32_u *)(v67 + ((uint64_t)v71 << 2) + 16) == 0x6005d859) {
                                if ((v71 | (v66 << 4)) == -1) goto break_b79;
                                return;
                            }
                            v72 = (v70 - 1) & v70;
                            v70 = v72;
                        } while (v70 != 0);
                    }
                    if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
                    v65 = v66 + 1;
                }
            break_b79:
                v73 = *(uint32_u *)v13;
                if ((uint8_t)sub_144e72540(v73) != 0) {
                    return;
                }
                if (v60) {
                    v62 = v73;
                } else {
                    v74 = (void *)a2->f0x10_64;
                    v75 = 0xce0dfe;
                    for (;;) {
                        v76 = v75 & v64;
                        v77 = v74 + (uint64_t)v76 * 80;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_eq8x16(v78, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                        if (v79 != 0) {
                            v80 = (uint16_t)v79;
                            do {
                                v81 = ctz32(v80);
                                if (*(uint32_u *)(v77 + ((uint64_t)v81 << 2) + 16) != 0x6706ff7d) goto continue_1408b73db;
                                if ((v81 | (v76 << 4)) != -1) goto L_b49;
                                v82 = 0xc00bb0;
                                goto break_b107;
                            continue_1408b73db:
                                v83 = (v80 - 1) & v80;
                                v80 = v83;
                            } while (v80 != 0);
                        }
                        if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                            v82 = 0xc00bb0;
                            break;
                        }
                        v75 = v76 + 1;
                    }
                    for (;;) {
                    break_b107:
                        v84 = v82 & v64;
                        v85 = v74 + (uint64_t)v84 * 80;
                        v86 = *(uint128_t *)v85;
                        v87 = movemask8x16(v_eq8x16(v86, u128(0x5959595959595959, 0x5959595959595959)));
                        if (v87 != 0) {
                            v88 = (uint16_t)v87;
                            do {
                                v89 = ctz32(v88);
                                if (*(uint32_u *)(v85 + ((uint64_t)v89 << 2) + 16) == 0x6005d859) {
                                    if ((v89 | (v84 << 4)) != -1) goto L_b49;
                                    v62 = v73;
                                    goto break_b114;
                                }
                                v90 = (v88 - 1) & v88;
                                v88 = v90;
                            } while (v88 != 0);
                        }
                        if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) {
                            v62 = v73;
                            break;
                        }
                        v82 = v84 + 1;
                    }
                }
            }
        break_b114:
            if ((uint8_t)sub_145264770(v62, 3) != 0) {
                sub_140938330(a1->f0x7f0_32, a1->f0x7f4_32, local_70);
                v91 = *(uint32_u *)local_70;
                if (v91 != 0) {
                    if ((uint8_t)sub_140825450(v91) != 0) goto L_b49;
                    v62 = *(uint32_u *)v13;
                }
                v92 = (struct s_1408b6dc0_36 *)sub_1450f21c0(v62);
                if (v92 != NULL) {
                    if ((uint32_t)(((int32_t)(v92->f0x4ac_32 << 28) >> 28) - 3) < 4) goto L_b49;
                    if ((uint8_t)sub_14535ccd0(v92, 1, 1) != 0) goto L_b49;
                    v62 = *(uint32_u *)v13;
                }
                v93 = (struct s_1408b6dc0_37 *)sub_144d9f7c0(v62);
                if (v93 != NULL) {
                    if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v93->f0xf45_8, 0) != 0) goto L_b49;
                    if ((uint8_t)sub_144f14c70(v93->f0x14_32, 2) != 0) goto L_b49;
                }
                if ((uint8_t)sub_14340cc60(v1) == 0) {
                    return;
                }
            }
        }
    L_b49:
        sub_1404b14f0(a2, local_70, &g_1465e4010);
        if (*(uint8_t *)&local_70[16] == 1) {
            v94 = *(uint32_u *)&local_70[12];
            *(uint32_u *)((uint64_t)(v94 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v94 & 0xf) << 2) + 16) = 0x6005d859;
        }
    } else {
        v95 = a2->f0x0_32;
        if (v95 == 0) {
            return;
        }
        v96 = (void *)a2->f0x10_64;
        v97 = v95 - 1;
        v98 = 0xc00bb0;
        for (;;) {
            v99 = v98 & v97;
            v100 = v96 + (uint64_t)v99 * 80;
            v101 = *(uint128_t *)v100;
            v102 = movemask8x16(v_eq8x16(v101, u128(0x5959595959595959, 0x5959595959595959)));
            if (v102 != 0) {
                v103 = (uint16_t)v102;
                do {
                    v104 = ctz32(v103);
                    if (*(uint32_u *)(v100 + ((uint64_t)v104 << 2) + 16) != 0x6005d859) goto continue_1408b7100;
                    v105 = (v99 << 4) | v104;
                    if (v105 == -1) {
                        return;
                    }
                    v106 = v105 >> 4;
                    v107 = v106;
                    v108 = v104 & 0xf;
                    v109 = v95;
                    for (;;) {
                        v110 = v106;
                        v111 = v110 * 80;
                        v112 = v96 + v111;
                        v113 = *(uint128_t *)v112;
                        v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                        v115 = v114 == 0 ? 16 : ctz32(v114);
                        if (v106 != v107) {
                            if (v115 == 0) break;
                            v116 = v109 + 0x1ffffff;
                            v117 = 0;
                            for (;;) {
                                v118 = (uint64_t)v112 + (v117 << 2) + 16;
                                v119 = (*(uint32_u *)v118 >> 7) & v116;
                                if (v107 - v119 + (v107 < v119 ? (uint32_t)v109 : 0) <= (v106 < v119 ? (uint32_t)v109 : 0) + (v106 - v119)) break;
                                v117 = v117 + 1;
                                if (v115 == v117) {
                                    v120 = v115;
                                    goto L_b73;
                                }
                            }
                            v121 = v108;
                            v122 = v96 + (uint64_t)v107 * 80;
                            *(uint8_t *)(v122 + v121) = *(uint8_t *)(v112 + v117);
                            *(uint32_u *)(v122 + (v121 << 2) + 16) = *(uint32_u *)v118;
                            v96 = (void *)a2->f0x10_64;
                            v112 = v96 + v111;
                            v123 = *(uint128_t *)v112;
                            v124 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                            v120 = v124 == 0 ? 16 : ctz32(v124);
                        } else {
                            v120 = v115;
                            v117 = v108;
                        }
                        v125 = v120 - 1;
                        if (v125 != (uint32_t)v117) {
                            v126 = (uint32_t)v117;
                            *(uint8_t *)(v112 + v126) = *(uint8_t *)(v112 + v125);
                            *(uint32_u *)(v112 + (v126 << 2) + 16) = *(uint32_u *)(v112 + ((uint64_t)v125 << 2) + 16);
                            v96 = (void *)a2->f0x10_64;
                            v107 = v110;
                            v108 = v125;
                        } else {
                            v107 = v110;
                            v108 = v117;
                        }
                    L_b73:
                        if ((uint32_t)v120 != 16) break;
                        v127 = a2->f0x0_32;
                        v106 = (v106 + 1) & (v127 - 1);
                        v109 = v127;
                    }
                    *(uint8_t *)(v96 + (uint64_t)v107 * 80 + v108) = 128;
                    a2->f0x4_32 = a2->f0x4_32 - 1;
                    return;
                continue_1408b7100:
                    v128 = (v103 - 1) & v103;
                    v103 = v128;
                } while (v103 != 0);
            }
            if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
            v98 = v99 + 1;
        }
    }
    return;
}
