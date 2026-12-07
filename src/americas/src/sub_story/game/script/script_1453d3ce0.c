#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62f0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/stats/stats_142098ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/peds/peds_1453d4600.h"

int32_t sub_1453d3ce0(struct s_1453d3ce0_0 *a1, struct s_1453d3ce0_1 *a2, struct s_1453d3ce0_2 *a3)
{
    int32_t v1, v20, v21, v52, v88;
    uint64_t v2, v9, v12, v13, v16, v19, v22, v24, v29, v34, v35, v38, v45, v46, v50, v51, v53, v54, v58,
        v59, v63, v64, v69, v70, v74, v80, v84, v87, v94, v95, v98, v99, v105, v106, v109, v111, v112;
    struct s_1453d3ce0_32 *v3, *v55;
    struct s_1453d3ce0_33 *v4, *v27, *v41, *v78;
    struct s_1453d3ce0_34 *v5, *v49, *v56, *v67;
    uint32_t v6, v7, v15, v18, v25, v26, v28, v32, v37, v39, v40, v43, v48, v57, v61, v65, v68, v72, v77,
        v79, v82, v85, v86, v90, v92, v97, v103, v108, v110, v113;
    struct s_1453d3ce0_35 *v8, *v11;
    bool v10;
    void *v14, *v17, *v23, *v36, *v47, *v60, *v71, *v73, *v83, *v96, *v107;
    struct s_1453d3ce0_48 *v30;
    struct s_1453d3ce0_40 *v31, *v33, *v42, *v44, *v91, *v93;
    struct s_1453d3ce0_36 *v62;
    struct s_1453d3ce0_39 *v66, *v81;
    uint16_t v75, v76;
    struct s_1453d3ce0_42 *v89;
    struct s_1453d3ce0_46 *v100;
    struct s_1453d3ce0_43 *v101;
    struct s_1453d3ce0_44 *v102, *v104;
    uint16_t local_6a;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a2->f0x1c_32;
    if (v1 < 0) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (struct s_1453d3ce0_32 *)a1->f0x50_64;
        v4 = (struct s_1453d3ce0_33 *)a2->f0x50_64;
        if (((v3 == NULL) | ((void *)v3 == v4)) == 0) {
            v5 = (struct s_1453d3ce0_34 *)v3->f0x148_64;
            v6 = v3->f0x144_32;
            v7 = v4->f0x10_32;
            v8 = (void *)v5 + 24;
            v9 = (uint64_t)v6 - 1;
            v10 = v6 < 2;
            if (v10) {
                v11 = v8;
            } else {
                v12 = v9;
                v11 = v8;
                do {
                    v13 = v12 >> 1;
                    v14 = (void *)v11 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                    v15 = *(uint32_u *)(v14 + 8);
                    v12 = v15 >= v7 ? v13 : ~v13 + v12;
                    v11 = (struct s_1453d3ce0_35 *)(v15 < v7 ? (uint64_t)v14 + 24 : (uint64_t)v11);
                } while ((int64_t)v12 > 0);
            }
            if ((uint64_t)v11 == (uint64_t)v5 + (uint64_t)v6 * 24) {
                return 0xffffffff;
            }
            if (v11->f0x8_32 != v7) {
                return 0xffffffff;
            }
            if ((uint8_t)((((uint32_t)(uint64_t)v11 - (uint32_t)(uint64_t)v5) >> 3) * 0xffffffab) == 255) {
                return 0xffffffff;
            }
            if (!v10) {
                do {
                    v16 = v9 >> 1;
                    v17 = (void *)v8 + ((v16 + (v9 & 0xfffffffffffffffe)) << 3);
                    v18 = *(uint32_u *)(v17 + 8);
                    v9 = v18 >= v7 ? v16 : ~v16 + v9;
                    v8 = (struct s_1453d3ce0_35 *)(v18 < v7 ? (uint64_t)v17 + 24 : (uint64_t)v8);
                } while ((int64_t)v9 > 0);
            }
            v19 = mulhi_s64((uint64_t)v8 - (uint64_t)v5, 0x2aaaaaaaaaaaaaab);
            v2 = v1 + *(uint32_u *)((void *)v5 + (uint64_t)(uint8_t)(((uint32_t)v19 >> 2) + (uint32_t)(v19 >> 63)) * 24 + 16);
        } else {
            v2 = (uint32_t)v1;
        }
    }
    v20 = a1->f0x1c_32;
    if (v20 < 0) {
        v21 = a2->f0x34_32;
        if (v21 <= -2) {
            if (((uint32_t)v21 >> 30) & 1) {
                a2 = (struct s_1453d3ce0_1 *)sub_1414a2270((uint32_t)v21);
            } else {
                v22 = (uint32_t)v21 & 0x3fffffff;
                a2 = (void *)&g_14abc3cb0 + ((v22 << 7) + (v22 << 3));
            }
            v2 = (uint32_t)v21;
        }
    }
    v23 = (void *)a1->f0x60_64;
    v24 = sub_1453d4600((uint32_t)v20, v23, v2);
    if ((uint32_t)v24 != -1) {
        return v24;
    }
    if ((a1->f0x6e_8 & 0x20) != 0) {
        if (sub_143de01b0(a1->f0x50_64, a1->f0x68_32, 0, local_44) == (uint64_t)a2) {
            return 0;
        }
    }
    if ((a2->f0x6c_8 & 0x20) == 0) {
        return 0xffffffff;
    }
    v25 = a2->f0x34_32;
    if (v25 == a2->f0x1c_32 || a1->f0x34_32 == (uint32_t)v20) {
        return 0xffffffff;
    }
    if (a1->f0x50_64 == 0) {
        if (a3 == NULL) {
            return 0xffffffff;
        }
        v26 = (uint32_t)sub_1453d4600((uint32_t)v20, v23, v25);
        if (v26 == -1) {
            return 0xffffffff;
        }
        v27 = (struct s_1453d3ce0_33 *)a2->f0x50_64;
        v28 = (uint32_t)sub_142098ef0(v27->f0xf0_64, a2->f0x68_32);
        if ((int32_t)v28 < 0) {
            v29 = v28 & 0x3fffffff;
            v30 = (void *)&g_14abc3cb0 + ((v29 << 7) + (v29 << 3));
        } else {
            v31 = (struct s_1453d3ce0_40 *)v27->f0x148_64;
            v32 = v27->f0x144_32;
            if (v32 == 0) {
                v33 = v31;
            } else {
                v34 = v32;
                v33 = v31;
                do {
                    v35 = v34 >> 1;
                    v36 = (void *)v33 + ((v35 + (v34 & 0xfffffffffffffffe)) << 3);
                    v37 = *(uint32_u *)(v36 + 20);
                    v34 = v37 > v28 ? v35 : ~v35 + v34;
                    v33 = (struct s_1453d3ce0_40 *)(v37 <= v28 ? (uint64_t)v36 + 24 : (uint64_t)v33);
                } while ((int64_t)v34 > 0);
            }
            if ((uint64_t)v33 == (uint64_t)v31 + (uint64_t)v32 * 24) {
                v30 = NULL;
            } else {
                v38 = v28 - v33->f0x10_32;
                v30 = (struct s_1453d3ce0_48 *)(*(uint64_u *)(v33->f0x0_64 + 48) + ((v38 << 7) + (v38 << 3)));
                if ((int32_t)v30->f0x6c_32 <= -1) {
                    v30 = *(ptr_u *)(sub_143345820(v30) + 8);
                }
            }
        }
        if ((a3->f0x6c_8 & 0x1c) != 0) {
            return (uint64_t)((void *)v30 == a3 ? v26 : 0xffffffff);
        }
        if ((void *)v30 == a3) {
            v39 = v26;
        } else {
            if ((uint32_t)sub_1453d3ce0(v30, a3, 0)   != -1) {
                return (uint64_t)v26;
            }
            v40 = (uint32_t)sub_1453d3ce0(a3, v30, 0);
            v39 = v40 == -1 ? v40 : v26;
        }
        return (uint64_t)v39;
    }
    if ((int32_t)v25 > -1) {
        v41 = (struct s_1453d3ce0_33 *)a2->f0x50_64;
        v42 = (struct s_1453d3ce0_40 *)v41->f0x148_64;
        v43 = v41->f0x144_32;
        if (v43 == 0) {
            v44 = v42;
        } else {
            v45 = v43;
            v44 = v42;
            do {
                v46 = v45 >> 1;
                v47 = (void *)v44 + ((v46 + (v45 & 0xfffffffffffffffe)) << 3);
                v48 = *(uint32_u *)(v47 + 20);
                v45 = v48 > v25 ? v46 : ~v46 + v45;
                v44 = (struct s_1453d3ce0_40 *)(v48 <= v25 ? (uint64_t)v47 + 24 : (uint64_t)v44);
            } while ((int64_t)v45 > 0);
        }
        v49 = (void *)v42 + (uint64_t)v43 * 24;
        if ((void *)v44 == v49) {
            local_60 = 0;
        } else {
            v50 = v25 - v44->f0x10_32;
            v49 = (struct s_1453d3ce0_34 *)((v50 << 7) + (v50 << 3));
            v51 = *(uint64_u *)(v44->f0x0_64 + 48) + (uint64_t)v49;
            v52 = *(uint32_u *)(v51 + 108);
            local_60 = v51;
            if (v52 <= -1) {
                local_60 = *(uint64_u *)(sub_143345820(local_60) + 8);
                v49 = (struct s_1453d3ce0_34 *)__clobbered_rdx;
            }
        }
    } else if ((v25 >> 30) & 1) {
        local_60 = sub_1414a2270(v25);
        v49 = (struct s_1453d3ce0_34 *)__clobbered_rdx;
    } else {
        v53 = v25 & 0x3fffffff;
        v49 = (void *)&g_14abc3cb0 + ((v53 << 7) + (v53 << 3));
        local_60 = (uint64_t)v49;
    }
    v54 = *(uint32_u *)v23;
    for (;;) {
    continue_b27:
        if ((uint32_t)v54 == -1) {
            return 0xffffffff;
        }
        if ((int32_t)v54 > -1) {
            v55 = (struct s_1453d3ce0_32 *)a1->f0x50_64;
            v56 = (struct s_1453d3ce0_34 *)v55->f0x148_64;
            v57 = v55->f0x144_32;
            if (v57 == 0) {
                v49 = v56;
            } else {
                v58 = v57;
                v49 = v56;
                do {
                    v59 = v58 >> 1;
                    v60 = (void *)v49 + ((v59 + (v58 & 0xfffffffffffffffe)) << 3);
                    v61 = *(uint32_u *)(v60 + 20);
                    v58 = v61 > (uint32_t)v54 ? v59 : ~v59 + v58;
                    v49 = (struct s_1453d3ce0_34 *)(v61 <= (uint32_t)v54 ? (uint64_t)v60 + 24 : (uint64_t)v49);
                } while ((int64_t)v58 > 0);
            }
            if ((uint64_t)v49 == (uint64_t)v56 + (uint64_t)v57 * 24) {
                v62 = NULL;
            } else {
                v63 = (uint32_t)v54 - v49->f0x10_32;
                v49 = *(ptr_u *)(v49->f0x0_64 + 48);
                v62 = (void *)v49 + ((v63 << 7) + (v63 << 3));
                if (*(int32_u *)&v62->f0x6c_8 <= -1) {
                    v62 = *(ptr_u *)(sub_143345820(v62) + 8);
                    v49 = (struct s_1453d3ce0_34 *)__clobbered_rdx;
                }
            }
        } else if ((v54 >> 30) & 1) {
            v62 = (struct s_1453d3ce0_36 *)sub_1414a2270(v54);
        } else {
            v64 = (uint32_t)v54 & 0x3fffffff;
            v62 = (void *)&g_14abc3cb0 + ((v64 << 7) + (v64 << 3));
            v49 = (struct s_1453d3ce0_34 *)&g_14abc3cb0;
        }
        if ((v62->f0x6c_8 & 0x20) != 0) {
            v65 = v62->f0x34_32;
            if ((int32_t)v65 > -1) {
                v66 = (struct s_1453d3ce0_39 *)v62->f0x50_64;
                v67 = (struct s_1453d3ce0_34 *)v66->f0x148_64;
                v68 = v66->f0x144_32;
                if (v68 == 0) {
                    v49 = v67;
                } else {
                    v69 = v68;
                    v49 = v67;
                    do {
                        v70 = v69 >> 1;
                        v71 = (void *)v49 + ((v70 + (v69 & 0xfffffffffffffffe)) << 3);
                        v72 = *(uint32_u *)(v71 + 20);
                        v69 = v72 > v65 ? v70 : ~v70 + v69;
                        v49 = (struct s_1453d3ce0_34 *)(v72 <= v65 ? (uint64_t)v71 + 24 : (uint64_t)v49);
                    } while ((int64_t)v69 > 0);
                }
                if ((uint64_t)v49 == (uint64_t)v67 + (uint64_t)v68 * 24) {
                    v73 = NULL;
                } else {
                    v74 = v65 - v49->f0x10_32;
                    v49 = *(ptr_u *)(v49->f0x0_64 + 48);
                    v73 = (void *)v49 + ((v74 << 7) + (v74 << 3));
                    if (*(int32_u *)(v73 + 108) < 0) {
                        v73 = *(ptr_u *)(sub_143345820(v73) + 8);
                        v49 = (struct s_1453d3ce0_34 *)__clobbered_rdx;
                    }
                }
                if ((uint64_t)v73 != local_60) {
                    v23 = v23 + 8;
                    v54 = *(uint32_u *)v23;
                    continue;
                }
            } else if (v65 != a2->f0x34_32) {
                v23 = v23 + 8;
                v54 = *(uint32_u *)v23;
                continue;
            }
            v75 = v62->f0x74_16;
            if (v75 == 0) break;
            v49 = (struct s_1453d3ce0_34 *)(((uint64_t)v49 & 0xffffffffffffff00) | 1);
            v76 = v75;
            v77 = 0;
            do {
                v78 = (struct s_1453d3ce0_33 *)a2->f0x50_64;
                local_64 = (uint32_t)(uint64_t)v49;
                v79 = a2->f0x68_32;
                local_6a = v76;
                v80 = sub_1407c62e0(v78->f0xf0_64, v79, v77);
                v81 = (struct s_1453d3ce0_39 *)v62->f0x50_64;
                v82 = v62->f0x68_32;
                local_68 = v77;
                v83 = (void *)v81->f0xf0_64;
                local_50 = (uint64_t)v81;
                v84 = sub_1407c62e0(v83, v82, v77);
                if ((((uint32_t)v84 ^ (uint32_t)v80) & 0x70000000) != 0) {
                    v49 = NULL;
                } else {
                    v85 = (uint32_t)v80 & 0x8fffffff;
                    v86 = (uint32_t)v84 & 0x8fffffff;
                    if (v85 != v86 || (uint64_t)v78 != local_50) {
                        local_58 = v84;
                        if ((int32_t)v80 < 0) {
                            v87 = (uint32_t)v80 & 0xfffffff;
                            v88 = local_58;
                            v89 = (void *)&g_14abc3cb0 + ((v87 << 7) + (v87 << 3));
                            v90 = local_68;
                        } else {
                            v91 = (struct s_1453d3ce0_40 *)v78->f0x148_64;
                            v92 = v78->f0x144_32;
                            if (v92 == 0) {
                                v93 = v91;
                            } else {
                                v94 = v92;
                                v93 = v91;
                                do {
                                    v95 = v94 >> 1;
                                    v96 = (void *)v93 + ((v95 + (v94 & 0xfffffffffffffffe)) << 3);
                                    v97 = *(uint32_u *)(v96 + 20);
                                    v94 = v97 > v85 ? v95 : ~v95 + v94;
                                    v93 = (struct s_1453d3ce0_40 *)(v97 <= v85 ? (uint64_t)v96 + 24 : (uint64_t)v93);
                                } while ((int64_t)v94 > 0);
                            }
                            v90 = local_68;
                            if ((uint64_t)v93 == (uint64_t)v91 + (uint64_t)v92 * 24) {
                                v89 = NULL;
                            } else {
                                v98 = v85 - v93->f0x10_32;
                                v89 = (struct s_1453d3ce0_42 *)(*(uint64_u *)(v93->f0x0_64 + 48) + ((v98 << 7) + (v98 << 3)));
                                if ((int32_t)v89->f0x6c_32 < 0) {
                                    v89 = *(ptr_u *)(sub_143345820(v89) + 8);
                                }
                            }
                            v88 = local_58;
                        }
                        if (v88 < 0) {
                            v99 = (uint32_t)v88 & 0xfffffff;
                            v100 = (void *)&g_14abc3cb0 + ((v99 << 7) + (v99 << 3));
                        } else {
                            v101 = (struct s_1453d3ce0_43 *)local_50;
                            v102 = (struct s_1453d3ce0_44 *)v101->f0x148_64;
                            v103 = v101->f0x144_32;
                            if (v103 == 0) {
                                v104 = v102;
                            } else {
                                v105 = v103;
                                v104 = v102;
                                do {
                                    v106 = v105 >> 1;
                                    v107 = (void *)v104 + ((v106 + (v105 & 0xfffffffffffffffe)) << 3);
                                    v108 = *(uint32_u *)(v107 + 20);
                                    v105 = v108 > v86 ? v106 : ~v106 + v105;
                                    v104 = (struct s_1453d3ce0_44 *)(v108 <= v86 ? (uint64_t)v107 + 24 : (uint64_t)v104);
                                } while ((int64_t)v105 > 0);
                            }
                            if ((uint64_t)v104 == (uint64_t)v102 + (uint64_t)v103 * 24) {
                                v100 = NULL;
                            } else {
                                v109 = v86 - v104->f0x10_32;
                                v100 = (struct s_1453d3ce0_46 *)(*(uint64_u *)(v104->f0x0_64 + 48) + ((v109 << 7) + (v109 << 3)));
                                if ((int32_t)v100->f0x6c_32 < 0) {
                                    v100 = *(ptr_u *)(sub_143345820(v100) + 8);
                                }
                            }
                        }
                        if ((void *)v89 == v100) {
                            v76 = local_6a;
                            v49 = (struct s_1453d3ce0_34 *)(uint64_t)local_64;
                            goto continue_b69;
                        }
                        v110 = ((uint32_t)3 << ((uint8_t)v90 & 3)) & *(uint8_t *)(sub_1407c62f0(v62) + (v90 >> 2));
                        if (v110 != 1) {
                            if (v110 == 0) {
                                v49 = (struct s_1453d3ce0_34 *)3;
                                v23 = v23 + 8;
                                v54 = *(uint32_u *)v23;
                                goto continue_b27;
                            }
                            if (v110 != 2) {
                                v49 = (struct s_1453d3ce0_34 *)(uint64_t)local_64;
                            } else {
                                v111 = sub_1453d3ce0(v89, v100, 0);
                                v49 = (struct s_1453d3ce0_34 *)(uint64_t)((uint32_t)v111 == -1 ? 0 : (uint32_t)(uint8_t)local_64);
                            }
                            v90 = local_68;
                        } else {
                            v112 = sub_1453d3ce0(v100, v89, 0);
                            v49 = (struct s_1453d3ce0_34 *)(uint64_t)((uint32_t)v112 == -1 ? 0 : (uint32_t)(uint8_t)local_64);
                        }
                        if (((uint8_t)(uint64_t)v49 & 1) == 0) {
                            v23 = v23 + 8;
                            v54 = *(uint32_u *)v23;
                            goto continue_b27;
                        }
                        v76 = v62->f0x74_16;
                        goto continue_b69;
                    }
                    v49 = (struct s_1453d3ce0_34 *)(uint64_t)local_64;
                }
                v90 = local_68;
                v76 = local_6a;
            continue_b69:
                v113 = v90 + 1;
                v77 = v113;
            } while (v77 < v76);
            if (((uint8_t)(uint64_t)v49 & 1) != 0) break;
            v23 = v23 + 8;
            v54 = *(uint32_u *)v23;
        } else {
            v23 = v23 + 8;
            v54 = *(uint32_u *)v23;
        }
    }
    return (uint64_t)*(uint32_u *)(v23 + 4);
}
