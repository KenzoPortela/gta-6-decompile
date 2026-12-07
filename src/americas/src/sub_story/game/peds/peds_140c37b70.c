#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c37b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140c37720.h"

void sub_140c37b70(struct s_140c37b70_0 *a1)
{
    uint64_t v1, v3, v13, v16, v19, v44, v47, v50, v66, v69, v72, v88, v91, v94, v99, v111;
    struct s_140c37b70_35 *v2;
    struct s_140c37b70_33 *v4, *v24, *v28, *v55, *v77;
    uint32_t v5, v6, v7, v8, v10, v11, v17, v25, v26, v29, v30, v34, v35, v37, v38, v39, v41, v42, v48,
        v56, v57, v59, v60, v61, v63, v64, v70, v78, v79, v81, v82, v83, v85, v86, v92, v100, v102, v104,
        v112, v114, v116;
    bool v9, v15, v18, v20, v23, v27, v31, v36, v40, v46, v49, v51, v54, v58, v62, v68, v71, v73, v76,
        v80, v84, v90, v93, v95, v98, v101, v106, v110, v113, v118, v122;
    int64_t v12, v14, v21, v22, v43, v45, v52, v53, v65, v67, v74, v75, v87, v89, v96, v97, v103, v105,
        v107, v108, v109, v115, v117, v119, v120, v121;
    struct s_140c37b70_34 *v32;
    uint8_t v33;
    uint64_t local_48;

    if (a1->f0x10_8 != 1) {
        return;
    }
    if (a1->f0x11_8 != 1) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 24);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v2->f0x1440_8 = 1;
            v3 = sub_1400063f0();
            v2->f0x1438_64 = v3;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v3 == v1) {
            return;
        }
        v4 = (struct s_140c37b70_33 *)a1->f0x8_64;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
        v6 = v5 - 1;
        if ((uint8_t)v6 != 0) {
            return;
        }
        if ((v6 & 0xff0000) == 0) {
            if ((v6 & 0xff00) == 0) {
                return;
            }
            v7 = v4->f0x0_32;
            for (;;) {
                v8 = atomic_cas32((uint64_t)v4, v7, v7 & 0xffff00ff);
                v9 = v7 == v8;
                v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                if (v7 != v8) {
                    v7 = v10;
                } else {
                    break;
                }
            }
            v11 = (v10 >> 8) & 0xff;
            if (v11 == 0) {
                return;
            }
            v12 = v4->f0x8_64;
            v13 = (uint64_t)v11 << 32;
            local_48 = v12;
            for (;;) {
                if (v12 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)v4 + 8, v11, &local_48) != 0) break;
                    v12 = local_48;
                } else {
                    v14 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v12, v12 + v13);
                    v15 = v12 == v14;
                    v12 = v15 ? v12 : v14;
                    if (local_48 == (uint64_t)v12) break;
                    local_48 = v12;
                }
            }
        } else {
            v16 = v6;
            do {
                if (((uint32_t)v16 & 0xff0000) == 0) {
                    return;
                }
                v17 = atomic_cas32((uint64_t)v4, (uint32_t)v16, (uint32_t)(v16 - 0x10000));
                v18 = (uint32_t)v16 == v17;
                v19 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
                v20 = (uint32_t)v16 != v17;
                if (v20) {
                    v16 = v19;
                } else {
                    v21 = v4->f0x10_64;
                    for (;;) {
                        local_48 = v21;
                        for (;;) {
                            if (v21 > -1) {
                                v22 = atomic_cas64((uint64_t)&v4->f0x10_64, (uint64_t)v21, (uint64_t)(v21 + 4294967296));
                                v23 = v21 == v22;
                                v21 = v23 ? v21 : v22;
                                if (local_48 == (uint64_t)v21) goto break_b35;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)v4 + 16, 1, &local_48) != 0) goto break_b35;
                            v21 = local_48;
                        }
                    }
                }
            break_b35:;
            } while (v20);
        }
    } else {
        v24 = (struct s_140c37b70_33 *)a1->f0x8_64;
        v25 = v24->f0x0_32;
        for (;;) {
            if ((v25 & 0x10000ff) == 0) {
                v26 = atomic_cas32((uint64_t)v24, v25, v25 | 0x1000000);
                v27 = v25 == v26;
                if (v25 != v26) {
                    v25 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                    continue;
                }
                v28 = (struct s_140c37b70_33 *)a1->f0x8_64;
                v29 = v28->f0x18_32;
                for (;;) {
                    if ((v29 & 0x10000ff) == 0) {
                        v30 = atomic_cas32((uint64_t)&v28->f0x18_32, v29, v29 | 0x1000000);
                        v31 = v29 == v30;
                        if (v29 != v30) {
                            v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                            continue;
                        }
                        v32 = (struct s_140c37b70_34 *)a1->f0x0_64;
                        v33 = v32->f0x20_8;
                        v32->f0x20_8 = v33 - 1;
                        if (v33 == 1) {
                            v32->f0x18_64 = 0xffffffffffffffff;
                            v34 = v32->f0x0_32;
                            for (;;) {
                                v35 = atomic_cas32((uint64_t)v32, v34, v34 & 0xfeffffff);
                                v36 = v34 == v35;
                                v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                                if (v34 != v35) {
                                    v34 = v37;
                                } else {
                                    break;
                                }
                            }
                            if ((v37 & 0xff0000) == 0) {
                                if ((v37 & 0xff00) != 0) {
                                    v38 = v32->f0x0_32;
                                    for (;;) {
                                        v39 = atomic_cas32((uint64_t)v32, v38, v38 & 0xffff00ff);
                                        v40 = v38 == v39;
                                        v41 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                                        if (v38 != v39) {
                                            v38 = v41;
                                        } else {
                                            break;
                                        }
                                    }
                                    v42 = (v41 >> 8) & 0xff;
                                    if (v42 != 0) {
                                        v43 = v32->f0x8_64;
                                        v44 = (uint64_t)v42 << 32;
                                        local_48 = v43;
                                        for (;;) {
                                            if (v43 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v32 + 8, v42, &local_48) != 0) break;
                                                v43 = local_48;
                                            } else {
                                                v45 = atomic_cas64((uint64_t)&v32->f0x8_64, (uint64_t)v43, v43 + v44);
                                                v46 = v43 == v45;
                                                v43 = v46 ? v43 : v45;
                                                if (local_48 == (uint64_t)v43) break;
                                                local_48 = v43;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v47 = v37 & 0xfeffffff;
                                for (;;) {
                                    if (((uint32_t)v47 & 0xff0000) == 0) break;
                                    v48 = atomic_cas32((uint64_t)v32, (uint32_t)v47, (uint32_t)(v47 - 0x10000));
                                    v49 = (uint32_t)v47 == v48;
                                    v50 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                                    v51 = (uint32_t)v47 != v48;
                                    if (v51) {
                                        v47 = v50;
                                    } else {
                                        v52 = v32->f0x10_64;
                                        for (;;) {
                                            local_48 = v52;
                                            for (;;) {
                                                if (v52 > -1) {
                                                    v53 = atomic_cas64((uint64_t)&v32->f0x10_64, (uint64_t)v52, (uint64_t)(v52 + 4294967296));
                                                    v54 = v52 == v53;
                                                    v52 = v54 ? v52 : v53;
                                                    if (local_48 == (uint64_t)v52) goto break_b83;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v32 + 16, 1, &local_48) != 0) goto break_b83;
                                                v52 = local_48;
                                            }
                                        }
                                    }
                                break_b83:
                                    if (!v51) break;
                                }
                            }
                        }
                        v55 = (struct s_140c37b70_33 *)a1->f0x8_64;
                        v55->f0x30_8 = 0;
                        v56 = v55->f0x18_32;
                        for (;;) {
                            v57 = atomic_cas32((uint64_t)&v55->f0x18_32, v56, v56 & 0xfeffffff);
                            v58 = v56 == v57;
                            v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                            if (v56 != v57) {
                                v56 = v59;
                            } else {
                                break;
                            }
                        }
                        if ((v59 & 0xff0000) == 0) {
                            if ((v59 & 0xff00) != 0) {
                                v60 = v55->f0x18_32;
                                for (;;) {
                                    v61 = atomic_cas32((uint64_t)&v55->f0x18_32, v60, v60 & 0xffff00ff);
                                    v62 = v60 == v61;
                                    v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                                    if (v60 != v61) {
                                        v60 = v63;
                                    } else {
                                        break;
                                    }
                                }
                                v64 = (v63 >> 8) & 0xff;
                                if (v64 != 0) {
                                    v65 = v55->f0x20_64;
                                    v66 = (uint64_t)v64 << 32;
                                    local_48 = v65;
                                    for (;;) {
                                        if (v65 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v55 + 32, v64, &local_48) != 0) break;
                                            v65 = local_48;
                                        } else {
                                            v67 = atomic_cas64((uint64_t)&v55->f0x20_64, (uint64_t)v65, v65 + v66);
                                            v68 = v65 == v67;
                                            v65 = v68 ? v65 : v67;
                                            if (local_48 == (uint64_t)v65) break;
                                            local_48 = v65;
                                        }
                                    }
                                }
                            }
                        } else {
                            v69 = v59 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v69 & 0xff0000) == 0) break;
                                v70 = atomic_cas32((uint64_t)&v55->f0x18_32, (uint32_t)v69, (uint32_t)(v69 - 0x10000));
                                v71 = (uint32_t)v69 == v70;
                                v72 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                                v73 = (uint32_t)v69 != v70;
                                if (v73) {
                                    v69 = v72;
                                } else {
                                    v74 = v55->f0x28_64;
                                    for (;;) {
                                        local_48 = v74;
                                        for (;;) {
                                            if (v74 > -1) {
                                                v75 = atomic_cas64((uint64_t)&v55->f0x28_64, (uint64_t)v74, (uint64_t)(v74 + 4294967296));
                                                v76 = v74 == v75;
                                                v74 = v76 ? v74 : v75;
                                                if (local_48 == (uint64_t)v74) goto break_b67;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0((void *)v55 + 40, 1, &local_48) != 0) goto break_b67;
                                            v74 = local_48;
                                        }
                                    }
                                }
                            break_b67:
                                if (!v73) break;
                            }
                        }
                        v77 = (struct s_140c37b70_33 *)a1->f0x8_64;
                        v78 = v77->f0x0_32;
                        for (;;) {
                            v79 = atomic_cas32((uint64_t)v77, v78, v78 & 0xfeffffff);
                            v80 = v78 == v79;
                            v81 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                            if (v78 != v79) {
                                v78 = v81;
                            } else {
                                break;
                            }
                        }
                        if ((v81 & 0xff0000) == 0) {
                            if ((v81 & 0xff00) == 0) {
                                return;
                            }
                            v82 = v77->f0x0_32;
                            for (;;) {
                                v83 = atomic_cas32((uint64_t)v77, v82, v82 & 0xffff00ff);
                                v84 = v82 == v83;
                                v85 = v84 ? (uint64_t)v82 : (uint64_t)v83;
                                if (v82 != v83) {
                                    v82 = v85;
                                } else {
                                    break;
                                }
                            }
                            v86 = (v85 >> 8) & 0xff;
                            if (v86 == 0) {
                                return;
                            }
                            v87 = v77->f0x8_64;
                            v88 = (uint64_t)v86 << 32;
                            local_48 = v87;
                            for (;;) {
                                if (v87 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v77 + 8, v86, &local_48) != 0) {
                                        return;
                                    }
                                    v87 = local_48;
                                } else {
                                    v89 = atomic_cas64((uint64_t)&v77->f0x8_64, (uint64_t)v87, v87 + v88);
                                    v90 = v87 == v89;
                                    v87 = v90 ? v87 : v89;
                                    if (local_48 == (uint64_t)v87) {
                                        return;
                                    }
                                    local_48 = v87;
                                }
                            }
                        }
                        v91 = v81 & 0xfeffffff;
                        do {
                            if (((uint32_t)v91 & 0xff0000) == 0) {
                                return;
                            }
                            v92 = atomic_cas32((uint64_t)v77, (uint32_t)v91, (uint32_t)(v91 - 0x10000));
                            v93 = (uint32_t)v91 == v92;
                            v94 = v93 ? (uint64_t)(uint32_t)v91 : (uint64_t)v92;
                            v95 = (uint32_t)v91 != v92;
                            if (v95) {
                                v91 = v94;
                            } else {
                                v96 = v77->f0x10_64;
                                for (;;) {
                                    local_48 = v96;
                                    for (;;) {
                                        if (v96 > -1) {
                                            v97 = atomic_cas64((uint64_t)&v77->f0x10_64, (uint64_t)v96, (uint64_t)(v96 + 4294967296));
                                            v98 = v96 == v97;
                                            v96 = v98 ? v96 : v97;
                                            if (local_48 == (uint64_t)v96) goto break_b109;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)v77 + 16, 1, &local_48) != 0) goto break_b109;
                                        v96 = local_48;
                                    }
                                }
                            }
                        break_b109:;
                        } while (v95);
                        return;
                    }
                    v99 = v29;
                    v100 = atomic_cas32((uint64_t)&v28->f0x18_32, v29, v29 + 0x10000);
                    v101 = v29 == v100;
                    if (v29 != v100) {
                        v29 = v101 ? v99 : (uint64_t)v100;
                        continue;
                    }
                    v102 = ((uint32_t)v28->f0x28_64 >> 7) & 0xffffff;
                    v103 = v28->f0x28_64;
                    v104 = v102;
                    while (v104 != 0) {
                        if (v103 < 4294967296) {
                            pause();
                            v103 = v28->f0x28_64;
                        } else {
                            v105 = atomic_cas64((uint64_t)&v28->f0x28_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                            v106 = v103 == v105;
                            v107 = v106 ? v103 : v105;
                            if (v103 == v107) goto L_b52;
                            v103 = v107;
                        }
                        v104 = v104 - 1;
                    }
                    v108 = v28->f0x28_64;
                    do {
                        local_48 = v108;
                        for (; v108 <= 4294967295; v108 = local_48) {
                            if ((uint8_t)sub_140006180((void *)v28 + 40, 1, &local_48) != 0) goto L_b52;
                        }
                        v109 = atomic_cas64((uint64_t)&v28->f0x28_64, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                        v110 = v108 == v109;
                        v108 = v110 ? v108 : v109;
                    } while (local_48 != (uint64_t)v108);
                L_b52:
                    v29 = v99;
                }
            } else {
                v111 = v25;
                v112 = atomic_cas32((uint64_t)v24, v25, v25 + 0x10000);
                v113 = v25 == v112;
                if (v25 != v112) {
                    v25 = v113 ? v111 : (uint64_t)v112;
                    continue;
                }
                v114 = ((uint32_t)v24->f0x10_64 >> 7) & 0xffffff;
                v115 = v24->f0x10_64;
                v116 = v114;
                while (v116 != 0) {
                    if (v115 < 4294967296) {
                        pause();
                        v115 = v24->f0x10_64;
                    } else {
                        v117 = atomic_cas64((uint64_t)&v24->f0x10_64, (uint64_t)v115, (uint64_t)(v115 + -4294967296));
                        v118 = v115 == v117;
                        v119 = v118 ? v115 : v117;
                        if (v115 == v119) goto L_b18;
                        v115 = v119;
                    }
                    v116 = v116 - 1;
                }
                v120 = v24->f0x10_64;
                do {
                    local_48 = v120;
                    for (; v120 <= 4294967295; v120 = local_48) {
                        if ((uint8_t)sub_140006180((void *)v24 + 16, 1, &local_48) != 0) goto L_b18;
                    }
                    v121 = atomic_cas64((uint64_t)&v24->f0x10_64, (uint64_t)v120, (uint64_t)(v120 + -4294967296));
                    v122 = v120 == v121;
                    v120 = v122 ? v120 : v121;
                } while (local_48 != (uint64_t)v120);
            L_b18:
                v25 = v111;
            }
        }
    }
    return;
}
