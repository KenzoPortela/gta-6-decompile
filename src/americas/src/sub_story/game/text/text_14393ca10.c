#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14393ca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"

void sub_14393ca10(struct s_14393ca10_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_14393ca10_33 *v1;
    uint32_t v2, v6, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v86, v87, v95, v97, v99;
    uint64_t v3, v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63,
        v66, v68, v69, v70, v72, v73, v74, v75, v79, v83, v84, v89, v90, v94;
    void *v4, *v10, *v22, *v27, *v85, *v91, *v92, *v93;
    uint16_t v5, v40, v45, v48, v49, v59, v64, v78, v80;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v88, v96, v101, v105;
    int64_t v23, v25, v33, v34, v98, v100, v102, v103, v104;
    uint8_t v36, v37, v43, v44, v56, v57, v61, v62, v82;
    uint8_t local_50[16];

    v1 = *(ptr_u *)&g_1499aade8;
    v2 = a2 & 0x1ffff;
    v3 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 332);
    v5 = *(uint16_u *)v4;
    v6 = (rdi & 0xffffffffffffff00) | 1;
    v7 = (uint64_t)v5 & 0xff;
    if (v7 != 255) {
        v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
            return;
        }
        v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)(v10 + v8 + 5016);
        if ((v11 & v9) != 0) {
            *(uint64_u *)(v10 + 5016 + v8) = ~v9 & v11;
            v12 = (uint8_t)*(uint16_u *)v4;
            v13 = v12 * 24;
            v14 = v13 + (uint64_t)g_14a9b3708;
            v15 = atomic_add32(v14, 0xffffffff);
            v16 = v15 - 1;
            if ((uint8_t)v16 == 0) {
                if ((v16 & 0xff0000) == 0) {
                    if ((v16 & 0xff00) != 0) {
                        v17 = *(uint32_u *)v14;
                        for (;;) {
                            v18 = atomic_cas32(v14, v17, v17 & 0xffff00ff);
                            v19 = v17 == v18;
                            v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                            if (v17 != v18) {
                                v17 = v20;
                            } else {
                                break;
                            }
                        }
                        v21 = (v20 >> 8) & 0xff;
                        if (v21 != 0) {
                            v22 = (void *)g_14a9b3710 + v13;
                            v23 = *(uint64_u *)v22;
                            v24 = (uint64_t)v21 << 32;
                            *(uint64_u *)local_50 = v23;
                            for (;;) {
                                if (v23 < 0) {
                                    if ((uint8_t)sub_1400062d0(v22, v21, local_50) != 0) break;
                                    v23 = *(uint64_u *)local_50;
                                } else {
                                    v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                    v26 = v23 == v25;
                                    v23 = v26 ? v23 : v25;
                                    if (*(uint64_u *)local_50 == (uint64_t)v23) break;
                                    *(uint64_u *)local_50 = v23;
                                }
                            }
                        }
                    }
                } else {
                    v27 = (void *)g_14a9b3718 + v13;
                    v28 = v16;
                    for (;;) {
                        if (((uint32_t)v28 & 0xff0000) == 0) break;
                        v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                        v30 = (uint32_t)v28 == v29;
                        v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                        v32 = (uint32_t)v28 != v29;
                        if (v32) {
                            v28 = v31;
                        } else {
                            v33 = *(uint64_u *)v27;
                            for (;;) {
                                *(uint64_u *)local_50 = v33;
                                for (;;) {
                                    if (v33 > -1) {
                                        v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                        v35 = v33 == v34;
                                        v33 = v35 ? v33 : v34;
                                        if (*(uint64_u *)local_50 == (uint64_t)v33) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v27, 1, local_50) != 0) goto break_b59;
                                    v33 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b59:
                        if (!v32) break;
                    }
                }
            }
            v36 = *(uint8_t *)(v3 + 333);
            v37 = *(uint8_t *)v4;
            v38 = (uint64_t)v36 - 1;
            v39 = ((uint32_t)v36 << 8) | v37;
            v40 = atomic_cas16((uint64_t)v4, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
            v41 = (uint16_t)v39 == v40;
            v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
            if (v41) {
                v43 = v38;
            } else {
                for (;;) {
                    v44 = (uint8_t)(v42 >> 8) - 1;
                    v45 = atomic_cas16((uint64_t)v4, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                    v46 = (uint16_t)v42 == v45;
                    if ((uint16_t)v42 != v45) {
                        v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                    } else {
                        v43 = v44;
                        break;
                    }
                }
            }
            if (v43 == 0) {
                v47 = v12 << 32;
                v48 = *(uint16_u *)&g_14a9b3dac;
                v49 = *(uint16_u *)&g_14a9b3dae;
                v50 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v51 = v48;
                    *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v48;
                    v52 = (uint32_t)v50;
                    v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                    v54 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, (v51 << 48) | v47 | v52);
                    v55 = v53 == v54;
                    v50 = v55 ? v53 : v54;
                    v48 = v50 >> 32;
                    v49 = v50 >> 48;
                } while (v53 != v54);
            }
            v6 = 0;
        }
    }
    v56 = *(uint8_t *)(v3 + 333);
    v57 = *(uint8_t *)v4;
    v58 = ((uint32_t)v56 << 8) | v57;
    v59 = atomic_cas16((uint64_t)v4, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
    v60 = (uint16_t)v58 == v59;
    if (v60) {
        v61 = v56;
        v62 = v57;
    } else {
        v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
        for (;;) {
            v64 = atomic_cas16((uint64_t)v4, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
            v65 = (uint16_t)v63 == v64;
            if ((uint16_t)v63 != v64) {
                v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
            } else {
                break;
            }
        }
        v61 = (uint32_t)v63 >> 8;
        v62 = v63;
    }
    *(ptr_u *)&local_50[8] = a1;
    if (v61 == 0) {
        for (;;) {
        continue_14393cc6d:
            v66 = *(uint64_u *)&g_14a9b3da8;
            v67 = v66 >> 32;
            if ((uint16_t)(v66 >> 32) == 64) continue;
            v68 = v66 >> 48;
            v69 = (uint32_t)(v66 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48));
            v70 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, v69);
            v71 = v66 == v70;
            if (!v71) {
                v72 = v71 ? v66 : v70;
                for (;;) {
                    v67 = v72 >> 32;
                    if ((uint16_t)(v72 >> 32) == 64) goto continue_14393cc6d;
                    v73 = v72 >> 48;
                    v74 = (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                    v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, v74);
                    v76 = v72 == v75;
                    if (v72 != v75) {
                        v72 = v76 ? v72 : v75;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v67 <= 63) break;
        }
        v77 = (uint8_t)v67;
        v78 = v77 | 0x100;
        v79 = (uint32_t)v62 | 0x100;
        for (;;) {
            v80 = atomic_cas16((uint64_t)v4, (uint16_t)v79, v78);
            v81 = (uint16_t)v79 == v80;
            v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
            if (v81) break;
            v78 = ((uint32_t)v79 & 0xffffff00) | v77;
        }
        v62 = v67;
        v82 = v6;
    } else {
        for (; v62 == 255; v62 = *(uint16_u *)v4) {
        }
        v82 = v6;
    }
    v83 = (uint64_t)v62 * 24;
    v84 = v83 + (uint64_t)g_14a9b3708;
    v85 = (void *)g_14a9b3718 + v83;
    v86 = *(uint32_u *)v84;
    for (;;) {
        if ((v86 & 0x10000ff) == 0) {
            v87 = atomic_cas32(v84, v86, v86 | 0x1000000);
            v88 = v86 == v87;
            if (v86 == v87) {
                v89 = (uint64_t)1 << (v62 & 0x3f);
                v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
                v91 = (void *)(v90 + 5016);
                *(uint64_u *)v91 = *(uint64_u *)v91 | v89;
                v92 = (void *)(v90 + 5008);
                *(uint64_u *)v92 = *(uint64_u *)v92 | v89;
                v93 = *(ptr_u *)&local_50[8];
                *(uint8_t *)(v93 + 8) = v82;
                *(uint8_t *)(v93 + 9) = 1;
                break;
            }
            v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
        } else {
            v94 = v86;
            v95 = atomic_cas32(v84, v86, v86 + 0x10000);
            v96 = v86 == v95;
            if (v86 != v95) {
                v86 = v96 ? v94 : (uint64_t)v95;
                continue;
            }
            v97 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
            v98 = *(uint64_u *)v85;
            v99 = v97;
            while (v99 != 0) {
                if (v98 < 4294967296) {
                    pause();
                    v98 = *(uint64_u *)v85;
                } else {
                    v100 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                    v101 = v98 == v100;
                    v102 = v101 ? v98 : v100;
                    if (v98 == v102) goto L_b45;
                    v98 = v102;
                }
                v99 = v99 - 1;
            }
            v103 = *(uint64_u *)v85;
            do {
                *(uint64_u *)local_50 = v103;
                for (; v103 <= 4294967295; v103 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(v85, 1, local_50) != 0) goto L_b45;
                }
                v104 = atomic_cas64((uint64_t)v85, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                v105 = v103 == v104;
                v103 = v105 ? v103 : v104;
            } while (*(uint64_u *)local_50 != (uint64_t)v103);
        L_b45:
            v86 = v94;
        }
    }
    return;
}
