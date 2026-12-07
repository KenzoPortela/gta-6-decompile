#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140512e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c89d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1452e7040.h"

void sub_140512e70(uint64_t a1, struct s_140512e70_1 *a2, uint64_t a3, struct s_140512e70_3 *a4)
{
    uint64_t v1, v2, v3, v4, v14, v15, v16, v33, v48, v91, v93;
    int64_t v5, v6, v10, v94;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v17, *v18, *v49, *v64, *v66, *v81, *v83, *v87, *v95, *v96,
        *v101, *v115, *v131;
    uint32_t v19, v22, v23, v26, v29, v30, v34, v37, v38, v41, v44, v45, v50, v53, v54, v57, v60, v61,
        v65, v67, v70, v71, v74, v77, v78, v82, v84, v85, v86, v88, v89, v90, v92, v97, v98, v102, v103,
        v104, v108, v109, v110, v113, v114, v116, v119, v120, v121, v124, v125, v126, v129, v130;
    struct s_140512e70_42 *v20;
    struct s_140512e70_43 *v21;
    struct s_140512e70_46 *v24;
    struct s_140512e70_47 *v25;
    struct s_140512e70_44 *v27;
    struct s_140512e70_45 *v28;
    struct s_140512e70_48 *v31;
    struct s_140512e70_49 *v32;
    struct s_140512e70_50 *v35;
    struct s_140512e70_51 *v36;
    struct s_140512e70_56 *v39;
    struct s_140512e70_57 *v40;
    struct s_140512e70_52 *v42;
    struct s_140512e70_53 *v43;
    struct s_140512e70_54 *v46;
    struct s_140512e70_55 *v47;
    struct s_140512e70_58 *v51;
    struct s_140512e70_59 *v52;
    struct s_140512e70_62 *v55;
    struct s_140512e70_63 *v56;
    struct s_140512e70_60 *v58;
    struct s_140512e70_61 *v59;
    struct s_140512e70_64 *v62;
    struct s_140512e70_65 *v63;
    struct s_140512e70_66 *v68;
    struct s_140512e70_67 *v69;
    struct s_140512e70_70 *v72;
    struct s_140512e70_71 *v73;
    struct s_140512e70_68 *v75;
    struct s_140512e70_69 *v76;
    struct s_140512e70_72 *v79;
    struct s_140512e70_73 *v80;
    struct s_140512e70_32 *v99;
    struct s_140512e70_33 *v100;
    uint16_t v105;
    struct s_140512e70_35 *v106;
    struct s_140512e70_34 *v107;
    struct s_140512e70_1 *v111, *v127;
    struct s_140512e70_36 *v112;
    struct s_140512e70_37 *v117;
    struct s_140512e70_38 *v118;
    struct s_140512e70_40 *v122;
    struct s_140512e70_39 *v123;
    struct s_140512e70_41 *v128;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    local_60 = (uint64_t)a2;
    local_68 = a1;
    v1 = (uint64_t)a2 - a1;
    if ((int64_t)v1 > 128) {
        v2 = local_68;
        v3 = local_60;
        local_58 = a3;
        local_50 = v3;
        for (;;) {
            if ((int64_t)local_58 < 1) {
                v4 = v1 >> 2;
                v5 = (v1 >> 3) - 1;
                for (;;) {
                    local_48 = *(uint32_u *)(v2 + (v5 << 2));
                    sub_143c8a230(v2, v5, v4, &local_48, a4);
                    if ((uint64_t)(v5 + 1) > 1) {
                        v5 = v5 - 1;
                    } else {
                        break;
                    }
                }
                v6 = local_60 - v2;
                if (v6 < 5) {
                    return;
                }
                local_60 = local_60 - 4;
                do {
                    v7 = (void *)local_60;
                    v6 = v6 - 4;
                    local_44 = *(uint32_u *)v7;
                    *(uint32_u *)v7 = *(uint32_u *)v2;
                    sub_143c8a230(v2, 0, v6 >> 2, &local_44, a4);
                    local_60 = (uint64_t)v7 - 4;
                } while (v6 > 4);
                return;
            }
            v8 = (void *)local_60;
            local_68 = v2 + (v1 >> 3 << 2);
            v9 = v8 - 4;
            v10 = (int64_t)((uint64_t)v9 - v2) >> 2;
            if (v10 < 41) {
                v11 = (void *)v2;
                v12 = (void *)local_68;
                v13 = v9;
            } else {
                v14 = v10 + 1;
                v15 = v14 & 0xfffffffffffffff8;
                v16 = v14 >> 3 << 2;
                v11 = (void *)(v2 + v16);
                sub_143c8a570(v2, v11, v2 + v15, a4);
                v12 = (void *)local_68;
                sub_143c8a570(v12 - v16, v12, v12 + v16, a4);
                v13 = v9 - v16;
                sub_143c8a570(v9 - v15, v13, v9, a4);
            }
            sub_143c8a570(v11, v12, v13, a4);
            v17 = (void *)local_68;
            for (;;) {
                v18 = v17 - 4;
                v19 = *(uint32_u *)v17;
                v20 = (struct s_140512e70_42 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v18);
                v21 = (struct s_140512e70_43 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v19);
                if (v20 != NULL) {
                    v22 = v20->f0xe8_32;
                    if (((v21 == NULL) | (v22 == 0x1ffff)) == 0) {
                        v23 = v21->f0xe8_32;
                        if (v23 != 0x1ffff) {
                            v24 = (struct s_140512e70_46 *)sub_1450fb340(v22);
                            v25 = (struct s_140512e70_47 *)sub_1450fb340(v23);
                            if (v24 != NULL) {
                                if (v24->f0x30_8 == 3) {
                                    if (v25 == NULL) {
                                        v18 = v17;
                                        break;
                                    }
                                    if (v25->f0x30_8 != 3) {
                                        v18 = v17;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                v26 = *(uint32_u *)v18;
                v27 = (struct s_140512e70_44 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v17);
                v28 = (struct s_140512e70_45 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v26);
                if (v27 == NULL) goto continue_b55;
                v29 = v27->f0xe8_32;
                if (((v28 == NULL) | (v29 == 0x1ffff)) != 0) goto continue_b55;
                v30 = v28->f0xe8_32;
                if (v30 == 0x1ffff) goto continue_b55;
                v31 = (struct s_140512e70_48 *)sub_1450fb340(v29);
                v32 = (struct s_140512e70_49 *)sub_1450fb340(v30);
                if (v31 == NULL) goto continue_b55;
                if (v31->f0x30_8 == 3 && (v32 == NULL || v32->f0x30_8 != 3)) {
                    v18 = v17;
                    break;
                }
            continue_b55:
                if ((uint64_t)v18 <= v2) break;
                v17 = v18;
            }
            for (;;) {
                v33 = local_68 + 4;
                local_68 = v33;
                if (v33 >= local_60) break;
                v34 = *(uint32_u *)v18;
                v35 = (struct s_140512e70_50 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)local_68);
                v36 = (struct s_140512e70_51 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v34);
                if (v35 != NULL && v36 != NULL) {
                    v37 = v35->f0xe8_32;
                    if (v37 != 0x1ffff) {
                        v38 = v36->f0xe8_32;
                        if (v38 != 0x1ffff) {
                            v39 = (struct s_140512e70_56 *)sub_1450fb340(v37);
                            v40 = (struct s_140512e70_57 *)sub_1450fb340(v38);
                            if (v39 != NULL) {
                                if (v39->f0x30_8 == 3 && (v40 == NULL || v40->f0x30_8 != 3)) break;
                            }
                        }
                    }
                }
                v41 = *(uint32_u *)local_68;
                v42 = (struct s_140512e70_52 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v18);
                v43 = (struct s_140512e70_53 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v41);
                if (v42 == NULL || v43 == NULL) continue;
                v44 = v42->f0xe8_32;
                if (v44 == 0x1ffff) continue;
                v45 = v43->f0xe8_32;
                if (v45 == 0x1ffff) continue;
                v46 = (struct s_140512e70_54 *)sub_1450fb340(v44);
                v47 = (struct s_140512e70_55 *)sub_1450fb340(v45);
                if (v46 == NULL) continue;
                if (v46->f0x30_8 != 3) continue;
                if (v47 == NULL) break;
                if (v47->f0x30_8 != 3) break;
            }
            v48 = local_68;
            v49 = v18;
            for (;;) {
                if (v48 < local_60) {
                    v50 = *(uint32_u *)v48;
                    v51 = (struct s_140512e70_58 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v18);
                    v52 = (struct s_140512e70_59 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v50);
                    if (v51 != NULL && v52 != NULL) {
                        v53 = v51->f0xe8_32;
                        if (v53 != 0x1ffff) {
                            v54 = v52->f0xe8_32;
                            if (v54 != 0x1ffff) {
                                v55 = (struct s_140512e70_62 *)sub_1450fb340(v53);
                                v56 = (struct s_140512e70_63 *)sub_1450fb340(v54);
                                if (v55 != NULL) {
                                    if (v55->f0x30_8 == 3) {
                                        if (v56 == NULL) {
                                            v48 = v48 + 4;
                                            continue;
                                        }
                                        if (v56->f0x30_8 != 3) {
                                            v48 = v48 + 4;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v57 = *(uint32_u *)v18;
                    v58 = (struct s_140512e70_60 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v48);
                    v59 = (struct s_140512e70_61 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v57);
                    if (v58 != NULL && v59 != NULL) {
                        v60 = v58->f0xe8_32;
                        if (v60 != 0x1ffff) {
                            v61 = v59->f0xe8_32;
                            if (v61 != 0x1ffff) {
                                v62 = (struct s_140512e70_64 *)sub_1450fb340(v60);
                                v63 = (struct s_140512e70_65 *)sub_1450fb340(v61);
                                if (v62 != NULL) {
                                    if (v62->f0x30_8 == 3 && (v63 == NULL || v63->f0x30_8 != 3)) goto L_b107;
                                }
                            }
                        }
                    }
                    if (v48 == local_68) {
                        local_68 = local_68 + 4;
                        v48 = v48 + 4;
                        continue;
                    }
                    v64 = (void *)local_68;
                    v65 = *(uint32_u *)v64;
                    *(uint32_u *)v64 = *(uint32_u *)v48;
                    local_68 = (uint64_t)v64 + 4;
                    *(uint32_u *)v48 = v65;
                    v48 = v48 + 4;
                    continue;
                }
            L_b107:
                if ((uint64_t)v49 <= v2) {
                    v66 = v49;
                } else {
                    do {
                        v67 = *(uint32_u *)v18;
                        v66 = v49 - 4;
                        v68 = (struct s_140512e70_66 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v66);
                        v69 = (struct s_140512e70_67 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v67);
                        if (v68 != NULL && v69 != NULL) {
                            v70 = v68->f0xe8_32;
                            if (v70 != 0x1ffff) {
                                v71 = v69->f0xe8_32;
                                if (v71 != 0x1ffff) {
                                    v72 = (struct s_140512e70_70 *)sub_1450fb340(v70);
                                    v73 = (struct s_140512e70_71 *)sub_1450fb340(v71);
                                    if (v72 != NULL) {
                                        if (v72->f0x30_8 == 3 && (v73 == NULL || v73->f0x30_8 != 3)) goto continue_b118;
                                    }
                                }
                            }
                        }
                        v74 = *(uint32_u *)v66;
                        v75 = (struct s_140512e70_68 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v18);
                        v76 = (struct s_140512e70_69 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v74);
                        if (v75 != NULL && v76 != NULL) {
                            v77 = v75->f0xe8_32;
                            if (v77 != 0x1ffff) {
                                v78 = v76->f0xe8_32;
                                if (v78 != 0x1ffff) {
                                    v79 = (struct s_140512e70_72 *)sub_1450fb340(v77);
                                    v80 = (struct s_140512e70_73 *)sub_1450fb340(v78);
                                    if (v79 != NULL) {
                                        if (v79->f0x30_8 == 3 && (v80 == NULL || v80->f0x30_8 != 3)) {
                                            v66 = v49;
                                            goto L_b131;
                                        }
                                    }
                                }
                            }
                        }
                        v81 = v18 - 4;
                        if (v49 == v18) {
                            v18 = v81;
                        } else {
                            v82 = *(uint32_u *)v81;
                            *(uint32_u *)v81 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v82;
                            v18 = v81;
                        }
                    continue_b118:
                        v49 = v66;
                    } while ((uint64_t)v49 > v2);
                }
            L_b131:
                if (v48 == local_60 && (uint64_t)v66 == v2) break;
                if ((uint64_t)v66 == v2) {
                    if (local_68 != v48) {
                        v83 = (void *)local_68;
                        v84 = *(uint32_u *)v18;
                        *(uint32_u *)v18 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v84;
                    }
                    v85 = *(uint32_u *)v48;
                    local_68 = local_68 + 4;
                    v86 = *(uint32_u *)v18;
                    *(uint32_u *)v18 = v85;
                    *(uint32_u *)v48 = v86;
                    v48 = v48 + 4;
                    v18 = v18 + 4;
                    v49 = v66;
                } else {
                    v49 = v66 - 4;
                    if (v48 == local_60) {
                        v87 = v18 - 4;
                        v88 = *(uint32_u *)v87;
                        if (v66 == v18) {
                            v89 = v88;
                        } else {
                            v90 = *(uint32_u *)v49;
                            *(uint32_u *)v49 = v88;
                            *(uint32_u *)v87 = v90;
                            v89 = v90;
                        }
                        v91 = local_68 - 4;
                        *(uint32_u *)v87 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v89;
                        local_68 = v91;
                        v18 = v87;
                    } else {
                        v92 = *(uint32_u *)v48;
                        *(uint32_u *)v48 = *(uint32_u *)v49;
                        *(uint32_u *)v49 = v92;
                        v48 = v48 + 4;
                    }
                }
            }
            v93 = local_58;
            v94 = local_50 - local_68;
            local_58 = (v93 >> 2) + (v93 >> 1);
            if ((int64_t)((uint64_t)v18 - v2) >= v94) {
                sub_140512e70(local_68, local_60, local_58, a4);
                local_50 = (uint64_t)v18;
                local_68 = v2;
                local_60 = (uint64_t)v18;
            } else {
                sub_140512e70(v2, v18, local_58, a4);
                v2 = local_68;
                local_50 = local_60;
            }
            v1 = local_50 - v2;
            if ((int64_t)v1 < 129) break;
        }
    }
    if (local_68 == local_60) {
        return;
    }
    v95 = (void *)(local_68 + 4);
    if ((uint64_t)v95 == local_60) {
        return;
    }
    v96 = (void *)local_68;
    for (;;) {
        v97 = *(uint32_u *)(v96 + 4);
        v98 = *(uint32_u *)local_68;
        v99 = (struct s_140512e70_32 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v97);
        v100 = (struct s_140512e70_33 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v98);
        if (v99 == NULL || v100 == NULL) {
            v101 = v95;
        } else {
            v102 = v99->f0xe8_32;
            if (v102 == 0x1ffff) {
                v101 = v95;
            } else {
                v103 = v100->f0xe8_32;
                if (v103 == 0x1ffff) {
                    v101 = v95;
                } else {
                    v104 = v102 & 0x1ffff;
                    if (v104 == 0x1ffff) {
                        v105 = 1297;
                        v106 = NULL;
                    } else {
                        v107 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3));
                        if (v107 == NULL) {
                            v105 = 1297;
                            v106 = NULL;
                        } else {
                            v108 = v107->f0x30_32;
                            v109 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v104 << 2));
                            v105 = 1297;
                            v106 = (struct s_140512e70_35 *)((((v102 >> 22) ^ ((v109 >> 17) & 0x3ff)) | ((v109 & v108) ^ v108)) != 0 ? 0 : v104 * v107->f0x8_32 + v107->f0x0_64);
                        }
                    }
                    v110 = v103 & 0x1ffff;
                    if (v110 == 0x1ffff) {
                        v111 = NULL;
                    } else {
                        v112 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v103, (uint8_t)v105) & (shl32(1, (uint8_t)(v105 >> 8)) - 1)) << 3));
                        if (v112 == NULL) {
                            v111 = NULL;
                        } else {
                            v113 = v112->f0x30_32;
                            v114 = *(uint32_u *)(v112->f0x28_64 + ((uint64_t)v110 << 2));
                            v111 = (struct s_140512e70_1 *)((((v103 >> 22) ^ ((v114 >> 17) & 0x3ff)) | ((v114 & v113) ^ v113)) != 0 ? 0 : v110 * v112->f0x8_32 + v112->f0x0_64);
                        }
                    }
                    if (v106 == NULL) {
                        v101 = v95;
                    } else {
                        if (v106->f0x30_8 == 3 && (v111 == NULL || v111->f0x30_8 != 3)) {
                            v101 = (void *)local_68;
                            sub_14503ae80(v101, v95, v96 + 8);
                            goto continue_b37;
                        }
                        v101 = v95;
                    }
                }
            }
        }
        for (;;) {
            v115 = v101 - 4;
            v116 = *(uint32_u *)v115;
            v117 = (struct s_140512e70_37 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v97);
            v118 = (struct s_140512e70_38 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v116);
            if (v117 == NULL || v118 == NULL) break;
            v119 = v117->f0xe8_32;
            if (v119 == 0x1ffff) break;
            v120 = v118->f0xe8_32;
            if (v120 == 0x1ffff) break;
            v121 = v119 & 0x1ffff;
            if (v121 == 0x1ffff) {
                v122 = NULL;
            } else {
                v123 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v119 >> 17) & 0x1f) << 3));
                if (v123 == NULL) {
                    v122 = NULL;
                } else {
                    v124 = v123->f0x30_32;
                    v125 = *(uint32_u *)(v123->f0x28_64 + ((uint64_t)v121 << 2));
                    if ((((v119 >> 22) ^ ((v125 >> 17) & 0x3ff)) | ((v125 & v124) ^ v124)) == 0) {
                        v122 = (struct s_140512e70_40 *)(v121 * v123->f0x8_32 + v123->f0x0_64);
                    } else {
                        v122 = NULL;
                    }
                }
            }
            v126 = v120 & 0x1ffff;
            if (v126 == 0x1ffff) {
                v127 = NULL;
            } else {
                v128 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v120 >> 17) & 0x1f) << 3));
                if (v128 == NULL) {
                    v127 = NULL;
                } else {
                    v129 = v128->f0x30_32;
                    v130 = *(uint32_u *)(v128->f0x28_64 + ((uint64_t)v126 << 2));
                    if ((((v120 >> 22) ^ ((v130 >> 17) & 0x3ff)) | ((v130 & v129) ^ v129)) == 0) {
                        v127 = (struct s_140512e70_1 *)(v126 * v128->f0x8_32 + v128->f0x0_64);
                    } else {
                        v127 = NULL;
                    }
                }
            }
            if (v122 == NULL) break;
            if (v122->f0x30_8 != 3 || (v127 != NULL && v127->f0x30_8 == 3)) break;
            *(uint32_u *)v101 = *(uint32_u *)v115;
            v101 = v115;
        }
    continue_b37:
        v131 = v95 + 4;
        *(uint32_u *)v101 = v97;
        if ((uint64_t)v131 == local_60) {
            return;
        }
        v96 = v95;
        v95 = v131;
    }
}
