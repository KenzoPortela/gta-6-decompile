#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140512e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/143c89d70.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452e7040.h"

void sub_140512e70(uint64_t a1, struct s_140512e70_1 *a2, uint64_t a3, struct s_140512e70_3 *a4)
{
    uint64_t v1, v2, v3, v13, v14, v15, v32, v47, v90, v92;
    int64_t v4, v5, v9, v93;
    void *v6, *v7, *v8, *v10, *v11, *v12, *v16, *v17, *v48, *v63, *v65, *v80, *v82, *v86, *v94, *v95,
        *v100, *v114, *v130;
    uint32_t v18, v21, v22, v25, v28, v29, v33, v36, v37, v40, v43, v44, v49, v52, v53, v56, v59, v60,
        v64, v66, v69, v70, v73, v76, v77, v81, v83, v84, v85, v87, v88, v89, v91, v96, v97, v101, v102,
        v103, v107, v108, v109, v112, v113, v115, v118, v119, v120, v123, v124, v125, v128, v129;
    struct s_140512e70_42 *v19;
    struct s_140512e70_43 *v20;
    struct s_140512e70_46 *v23;
    struct s_140512e70_47 *v24;
    struct s_140512e70_44 *v26;
    struct s_140512e70_45 *v27;
    struct s_140512e70_48 *v30;
    struct s_140512e70_49 *v31;
    struct s_140512e70_50 *v34;
    struct s_140512e70_51 *v35;
    struct s_140512e70_56 *v38;
    struct s_140512e70_57 *v39;
    struct s_140512e70_52 *v41;
    struct s_140512e70_53 *v42;
    struct s_140512e70_54 *v45;
    struct s_140512e70_55 *v46;
    struct s_140512e70_58 *v50;
    struct s_140512e70_59 *v51;
    struct s_140512e70_62 *v54;
    struct s_140512e70_63 *v55;
    struct s_140512e70_60 *v57;
    struct s_140512e70_61 *v58;
    struct s_140512e70_64 *v61;
    struct s_140512e70_65 *v62;
    struct s_140512e70_66 *v67;
    struct s_140512e70_67 *v68;
    struct s_140512e70_70 *v71;
    struct s_140512e70_71 *v72;
    struct s_140512e70_68 *v74;
    struct s_140512e70_69 *v75;
    struct s_140512e70_72 *v78;
    struct s_140512e70_73 *v79;
    struct s_140512e70_32 *v98;
    struct s_140512e70_33 *v99;
    uint16_t v104;
    struct s_140512e70_35 *v105;
    struct s_140512e70_34 *v106;
    struct s_140512e70_1 *v110, *v126;
    struct s_140512e70_36 *v111;
    struct s_140512e70_37 *v116;
    struct s_140512e70_38 *v117;
    struct s_140512e70_40 *v121;
    struct s_140512e70_39 *v122;
    struct s_140512e70_41 *v127;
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
                v4 = (v1 >> 3) - 1;
                for (;;) {
                    local_48 = *(uint32_u *)(v2 + (v4 << 2));
                    sub_143c8a230(v2, v4, v1 >> 2, &local_48, a4);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = local_60 - v2;
                if (v5 < 5) {
                    return;
                }
                local_60 = local_60 - 4;
                do {
                    v6 = (void *)local_60;
                    v5 = v5 - 4;
                    local_44 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = *(uint32_u *)v2;
                    sub_143c8a230(v2, 0, v5 >> 2, &local_44, a4);
                    local_60 = (uint64_t)v6 - 4;
                } while (v5 > 4);
                return;
            }
            v7 = (void *)local_60;
            local_68 = v2 + (v1 >> 3 << 2);
            v8 = v7 - 4;
            v9 = (int64_t)((uint64_t)v8 - v2) >> 2;
            if (v9 < 41) {
                v10 = (void *)v2;
                v11 = (void *)local_68;
                v12 = v8;
            } else {
                v13 = v9 + 1;
                v14 = v13 & 0xfffffffffffffff8;
                v15 = v13 >> 3 << 2;
                v10 = (void *)(v2 + v15);
                sub_143c8a570(v2, v10, v2 + v14, a4);
                v11 = (void *)local_68;
                sub_143c8a570(v11 - v15, v11, v11 + v15, a4);
                v12 = v8 - v15;
                sub_143c8a570(v8 - v14, v12, v8, a4);
            }
            sub_143c8a570(v10, v11, v12, a4);
            v16 = (void *)local_68;
            for (;;) {
                v17 = v16 - 4;
                v18 = *(uint32_u *)v16;
                v19 = (struct s_140512e70_42 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v17);
                v20 = (struct s_140512e70_43 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v18);
                if (v19 != NULL) {
                    v21 = v19->f0xe8_32;
                    if (((v20 == NULL) | (v21 == 0x1ffff)) == 0) {
                        v22 = v20->f0xe8_32;
                        if (v22 != 0x1ffff) {
                            v23 = (struct s_140512e70_46 *)sub_1450fb340(v21);
                            v24 = (struct s_140512e70_47 *)sub_1450fb340(v22);
                            if (v23 != NULL) {
                                if (v23->f0x30_8 == 3) {
                                    if (v24 == NULL) {
                                        v17 = v16;
                                        break;
                                    }
                                    if (v24->f0x30_8 != 3) {
                                        v17 = v16;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                v25 = *(uint32_u *)v17;
                v26 = (struct s_140512e70_44 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v16);
                v27 = (struct s_140512e70_45 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v25);
                if (v26 == NULL) goto continue_b55;
                v28 = v26->f0xe8_32;
                if (((v27 == NULL) | (v28 == 0x1ffff)) != 0) goto continue_b55;
                v29 = v27->f0xe8_32;
                if (v29 == 0x1ffff) goto continue_b55;
                v30 = (struct s_140512e70_48 *)sub_1450fb340(v28);
                v31 = (struct s_140512e70_49 *)sub_1450fb340(v29);
                if (v30 == NULL) goto continue_b55;
                if (v30->f0x30_8 == 3 && (v31 == NULL || v31->f0x30_8 != 3)) {
                    v17 = v16;
                    break;
                }
            continue_b55:
                if ((uint64_t)v17 <= v2) break;
                v16 = v17;
            }
            for (;;) {
                v32 = local_68 + 4;
                local_68 = v32;
                if (v32 >= local_60) break;
                v33 = *(uint32_u *)v17;
                v34 = (struct s_140512e70_50 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)local_68);
                v35 = (struct s_140512e70_51 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v33);
                if (v34 != NULL && v35 != NULL) {
                    v36 = v34->f0xe8_32;
                    if (v36 != 0x1ffff) {
                        v37 = v35->f0xe8_32;
                        if (v37 != 0x1ffff) {
                            v38 = (struct s_140512e70_56 *)sub_1450fb340(v36);
                            v39 = (struct s_140512e70_57 *)sub_1450fb340(v37);
                            if (v38 != NULL) {
                                if (v38->f0x30_8 == 3 && (v39 == NULL || v39->f0x30_8 != 3)) break;
                            }
                        }
                    }
                }
                v40 = *(uint32_u *)local_68;
                v41 = (struct s_140512e70_52 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v17);
                v42 = (struct s_140512e70_53 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v40);
                if (v41 == NULL || v42 == NULL) continue;
                v43 = v41->f0xe8_32;
                if (v43 == 0x1ffff) continue;
                v44 = v42->f0xe8_32;
                if (v44 == 0x1ffff) continue;
                v45 = (struct s_140512e70_54 *)sub_1450fb340(v43);
                v46 = (struct s_140512e70_55 *)sub_1450fb340(v44);
                if (v45 == NULL) continue;
                if (v45->f0x30_8 != 3) continue;
                if (v46 == NULL) break;
                if (v46->f0x30_8 != 3) break;
            }
            v47 = local_68;
            v48 = v17;
            for (;;) {
                if (v47 < local_60) {
                    v49 = *(uint32_u *)v47;
                    v50 = (struct s_140512e70_58 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v17);
                    v51 = (struct s_140512e70_59 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v49);
                    if (v50 != NULL && v51 != NULL) {
                        v52 = v50->f0xe8_32;
                        if (v52 != 0x1ffff) {
                            v53 = v51->f0xe8_32;
                            if (v53 != 0x1ffff) {
                                v54 = (struct s_140512e70_62 *)sub_1450fb340(v52);
                                v55 = (struct s_140512e70_63 *)sub_1450fb340(v53);
                                if (v54 != NULL) {
                                    if (v54->f0x30_8 == 3) {
                                        if (v55 == NULL) {
                                            v47 = v47 + 4;
                                            continue;
                                        }
                                        if (v55->f0x30_8 != 3) {
                                            v47 = v47 + 4;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v56 = *(uint32_u *)v17;
                    v57 = (struct s_140512e70_60 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v47);
                    v58 = (struct s_140512e70_61 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v56);
                    if (v57 != NULL && v58 != NULL) {
                        v59 = v57->f0xe8_32;
                        if (v59 != 0x1ffff) {
                            v60 = v58->f0xe8_32;
                            if (v60 != 0x1ffff) {
                                v61 = (struct s_140512e70_64 *)sub_1450fb340(v59);
                                v62 = (struct s_140512e70_65 *)sub_1450fb340(v60);
                                if (v61 != NULL) {
                                    if (v61->f0x30_8 == 3 && (v62 == NULL || v62->f0x30_8 != 3)) goto L_b107;
                                }
                            }
                        }
                    }
                    if (v47 == local_68) {
                        local_68 = local_68 + 4;
                        v47 = v47 + 4;
                        continue;
                    }
                    v63 = (void *)local_68;
                    v64 = *(uint32_u *)v63;
                    *(uint32_u *)v63 = *(uint32_u *)v47;
                    local_68 = (uint64_t)v63 + 4;
                    *(uint32_u *)v47 = v64;
                    v47 = v47 + 4;
                    continue;
                }
            L_b107:
                if ((uint64_t)v48 <= v2) {
                    v65 = v48;
                } else {
                    do {
                        v66 = *(uint32_u *)v17;
                        v65 = v48 - 4;
                        v67 = (struct s_140512e70_66 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v65);
                        v68 = (struct s_140512e70_67 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v66);
                        if (v67 != NULL && v68 != NULL) {
                            v69 = v67->f0xe8_32;
                            if (v69 != 0x1ffff) {
                                v70 = v68->f0xe8_32;
                                if (v70 != 0x1ffff) {
                                    v71 = (struct s_140512e70_70 *)sub_1450fb340(v69);
                                    v72 = (struct s_140512e70_71 *)sub_1450fb340(v70);
                                    if (v71 != NULL) {
                                        if (v71->f0x30_8 == 3 && (v72 == NULL || v72->f0x30_8 != 3)) goto continue_b118;
                                    }
                                }
                            }
                        }
                        v73 = *(uint32_u *)v65;
                        v74 = (struct s_140512e70_68 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, *(uint32_u *)v17);
                        v75 = (struct s_140512e70_69 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v73);
                        if (v74 != NULL && v75 != NULL) {
                            v76 = v74->f0xe8_32;
                            if (v76 != 0x1ffff) {
                                v77 = v75->f0xe8_32;
                                if (v77 != 0x1ffff) {
                                    v78 = (struct s_140512e70_72 *)sub_1450fb340(v76);
                                    v79 = (struct s_140512e70_73 *)sub_1450fb340(v77);
                                    if (v78 != NULL) {
                                        if (v78->f0x30_8 == 3 && (v79 == NULL || v79->f0x30_8 != 3)) {
                                            v65 = v48;
                                            goto L_b131;
                                        }
                                    }
                                }
                            }
                        }
                        v80 = v17 - 4;
                        if (v48 == v17) {
                            v17 = v80;
                        } else {
                            v81 = *(uint32_u *)v80;
                            *(uint32_u *)v80 = *(uint32_u *)v65;
                            *(uint32_u *)v65 = v81;
                            v17 = v80;
                        }
                    continue_b118:
                        v48 = v65;
                    } while ((uint64_t)v48 > v2);
                }
            L_b131:
                if (v47 == local_60 && (uint64_t)v65 == v2) break;
                if ((uint64_t)v65 == v2) {
                    if (local_68 != v47) {
                        v82 = (void *)local_68;
                        v83 = *(uint32_u *)v17;
                        *(uint32_u *)v17 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v83;
                    }
                    v84 = *(uint32_u *)v47;
                    local_68 = local_68 + 4;
                    v85 = *(uint32_u *)v17;
                    *(uint32_u *)v17 = v84;
                    *(uint32_u *)v47 = v85;
                    v47 = v47 + 4;
                    v17 = v17 + 4;
                    v48 = v65;
                } else {
                    v48 = v65 - 4;
                    if (v47 == local_60) {
                        v86 = v17 - 4;
                        v87 = *(uint32_u *)v86;
                        if (v65 == v17) {
                            v88 = v87;
                        } else {
                            v89 = *(uint32_u *)v48;
                            *(uint32_u *)v48 = v87;
                            *(uint32_u *)v86 = v89;
                            v88 = v89;
                        }
                        v90 = local_68 - 4;
                        *(uint32_u *)v86 = *(uint32_u *)v90;
                        *(uint32_u *)v90 = v88;
                        local_68 = v90;
                        v17 = v86;
                    } else {
                        v91 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = *(uint32_u *)v48;
                        *(uint32_u *)v48 = v91;
                        v47 = v47 + 4;
                    }
                }
            }
            v92 = local_58;
            v93 = local_50 - local_68;
            local_58 = (v92 >> 2) + (v92 >> 1);
            if ((int64_t)((uint64_t)v17 - v2) >= v93) {
                sub_140512e70(local_68, local_60, local_58, a4);
                local_50 = (uint64_t)v17;
                local_68 = v2;
                local_60 = (uint64_t)v17;
            } else {
                sub_140512e70(v2, v17, local_58, a4);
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
    v94 = (void *)(local_68 + 4);
    if ((uint64_t)v94 == local_60) {
        return;
    }
    v95 = (void *)local_68;
    for (;;) {
        v96 = *(uint32_u *)(v95 + 4);
        v97 = *(uint32_u *)local_68;
        v98 = (struct s_140512e70_32 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v96);
        v99 = (struct s_140512e70_33 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v97);
        if (v98 == NULL || v99 == NULL) {
            v100 = v94;
        } else {
            v101 = v98->f0xe8_32;
            if (v101 == 0x1ffff) {
                v100 = v94;
            } else {
                v102 = v99->f0xe8_32;
                if (v102 == 0x1ffff) {
                    v100 = v94;
                } else {
                    v103 = v101 & 0x1ffff;
                    if (v103 == 0x1ffff) {
                        v104 = 1297;
                        v105 = NULL;
                    } else {
                        v106 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3));
                        if (v106 == NULL) {
                            v104 = 1297;
                            v105 = NULL;
                        } else {
                            v107 = v106->f0x30_32;
                            v108 = *(uint32_u *)(v106->f0x28_64 + ((uint64_t)v103 << 2));
                            v104 = 1297;
                            v105 = (struct s_140512e70_35 *)((((v101 >> 22) ^ ((v108 >> 17) & 0x3ff)) | ((v108 & v107) ^ v107)) != 0 ? 0 : v103 * v106->f0x8_32 + v106->f0x0_64);
                        }
                    }
                    v109 = v102 & 0x1ffff;
                    if (v109 == 0x1ffff) {
                        v110 = NULL;
                    } else {
                        v111 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v102, (uint8_t)v104) & (shl32(1, (uint8_t)(v104 >> 8)) - 1)) << 3));
                        if (v111 == NULL) {
                            v110 = NULL;
                        } else {
                            v112 = v111->f0x30_32;
                            v113 = *(uint32_u *)(v111->f0x28_64 + ((uint64_t)v109 << 2));
                            v110 = (struct s_140512e70_1 *)((((v102 >> 22) ^ ((v113 >> 17) & 0x3ff)) | ((v113 & v112) ^ v112)) != 0 ? 0 : v109 * v111->f0x8_32 + v111->f0x0_64);
                        }
                    }
                    if (v105 == NULL) {
                        v100 = v94;
                    } else {
                        if (v105->f0x30_8 == 3 && (v110 == NULL || v110->f0x30_8 != 3)) {
                            v100 = (void *)local_68;
                            sub_14503ae80(v100, v94, v95 + 8);
                            goto continue_b37;
                        }
                        v100 = v94;
                    }
                }
            }
        }
        for (;;) {
            v114 = v100 - 4;
            v115 = *(uint32_u *)v114;
            v116 = (struct s_140512e70_37 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v96);
            v117 = (struct s_140512e70_38 *)sub_1452e7040(a4->f0x18_64, a4->f0x36_8, v115);
            if (v116 == NULL || v117 == NULL) break;
            v118 = v116->f0xe8_32;
            if (v118 == 0x1ffff) break;
            v119 = v117->f0xe8_32;
            if (v119 == 0x1ffff) break;
            v120 = v118 & 0x1ffff;
            if (v120 == 0x1ffff) {
                v121 = NULL;
            } else {
                v122 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3));
                if (v122 == NULL) {
                    v121 = NULL;
                } else {
                    v123 = v122->f0x30_32;
                    v124 = *(uint32_u *)(v122->f0x28_64 + ((uint64_t)v120 << 2));
                    if ((((v118 >> 22) ^ ((v124 >> 17) & 0x3ff)) | ((v124 & v123) ^ v123)) == 0) {
                        v121 = (struct s_140512e70_40 *)(v120 * v122->f0x8_32 + v122->f0x0_64);
                    } else {
                        v121 = NULL;
                    }
                }
            }
            v125 = v119 & 0x1ffff;
            if (v125 == 0x1ffff) {
                v126 = NULL;
            } else {
                v127 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v119 >> 17) & 0x1f) << 3));
                if (v127 == NULL) {
                    v126 = NULL;
                } else {
                    v128 = v127->f0x30_32;
                    v129 = *(uint32_u *)(v127->f0x28_64 + ((uint64_t)v125 << 2));
                    if ((((v119 >> 22) ^ ((v129 >> 17) & 0x3ff)) | ((v129 & v128) ^ v128)) == 0) {
                        v126 = (struct s_140512e70_1 *)(v125 * v127->f0x8_32 + v127->f0x0_64);
                    } else {
                        v126 = NULL;
                    }
                }
            }
            if (v121 == NULL) break;
            if (v121->f0x30_8 != 3 || (v126 != NULL && v126->f0x30_8 == 3)) break;
            *(uint32_u *)v100 = *(uint32_u *)v114;
            v100 = v114;
        }
    continue_b37:
        v130 = v94 + 4;
        *(uint32_u *)v100 = v96;
        if ((uint64_t)v130 == local_60) {
            return;
        }
        v95 = v94;
        v94 = v130;
    }
}
