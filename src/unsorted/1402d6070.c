#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402d6070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/140007c20.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f9e3a0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1402d6070(struct s_1402d6070_0 *a1)
{
    struct s_1402d6070_33 *v1;
    uint64_t v2, v4, v9, v11, v17, v18, v19, v21, v22, v23, v29, v31, v32, v37, v50, v56, v58, v59, v60,
        v61, v73, v87, v93, v94, v95, v96, v97;
    struct s_1402d6070_34 *v3, *v7, *v49;
    uint8_t v5, v6, v15, v55, v57, v80, v81, v86, v88;
    uint16_t v8, v10, v13, v16, v27, v30, v84, v89, v91, v92;
    uint32_t v12, v25, v26, v34, v35, v38, v40, v42, v62, v63, v64, v66, v67, v74, v82, v83;
    bool v14, v20, v24, v28, v36, v39, v44, v48, v65, v71, v75, v76, v79, v85, v90, v98;
    void *v33, *v53, *v68, *v72;
    int64_t v41, v43, v45, v46, v47, v69, v70, v77, v78;
    int32_t v51;
    struct s_1402d6070_35 *v52;
    struct s_144e2a530_0 *v54;
    uint64_t local_48;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
    }
    if (v2 == 0) {
        v3 = NULL;
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v5 = 1;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_1402d6070_34 *)sub_144e25990(*(uint32_u *)(v2 + 156));
        if (v3 == NULL) {
            v7 = v3;
            v5 = 1;
            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (v6 == 0) {
                v5 = 1;
            } else {
                v8 = v3->f0x14_16;
                v9 = (uint64_t)v8 & 0xff;
                if (v9 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1)) {
                    v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
                    v11 = v8;
                    v12 = v8;
                    for (;;) {
                        v13 = v3->f0x14_16;
                        v14 = (uint16_t)v11 == v13;
                        v3->f0x14_16 = v14 ? v10 : v13;
                        v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
                        if (v14) break;
                        v10 = (uint32_t)v11 + 256;
                        v12 = v11;
                    }
                    if ((uint16_t)v12 > 255) {
                        if ((uint8_t)v12 != 255) {
                            v15 = v12;
                        } else {
                            do {
                                v16 = v3->f0x14_16;
                            } while ((uint8_t)v16 == 255);
                            v15 = v16;
                        }
                    } else {
                        for (;;) {
                        continue_1402d615f:
                            v17 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v17 >> 32) == 64) continue;
                            v18 = v17 >> 48;
                            v19 = *(uint64_u *)&g_14a9b3da8;
                            v20 = v17 == v19;
                            *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                            if (v20) {
                                v15 = v17 >> 32;
                            } else {
                                v21 = v20 ? v17 : v19;
                                for (;;) {
                                    if ((uint16_t)(v21 >> 32) == 64) goto continue_1402d615f;
                                    v22 = v21 >> 48;
                                    v23 = *(uint64_u *)&g_14a9b3da8;
                                    v24 = v21 == v23;
                                    *(uint64_u *)&g_14a9b3da8 = v24 ? (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48)) : v23;
                                    if (v21 != v23) {
                                        v21 = v24 ? v21 : v23;
                                    } else {
                                        v15 = v21 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v15 <= 63) break;
                        }
                        v25 = v15;
                        v26 = v12 | 0x100;
                        v27 = v3->f0x14_16;
                        v28 = (uint16_t)v26 == v27;
                        v3->f0x14_16 = v28 ? (uint16_t)(v25 | 0x100) : v27;
                        v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
                        while (!v28) {
                            v30 = v3->f0x14_16;
                            v28 = (uint16_t)v29 == v30;
                            v3->f0x14_16 = v28 ? (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25) : v30;
                            v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
                        }
                    }
                    v31 = (uint64_t)v15 * 24;
                    v32 = v31 + (uint64_t)g_14a9b3708;
                    v33 = (void *)g_14a9b3710 + v31;
                    v34 = *(uint32_u *)v32;
                    for (;;) {
                    continue_b26:
                        if ((v34 & 0x1ff0000) == 0) {
                            v35 = *(uint32_u *)v32;
                            v36 = v34 == v35;
                            *(uint32_u *)v32 = v36 ? v34 + 1 : v35;
                            if (v34 == v35) break;
                            v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                        } else {
                            v37 = v34;
                            v38 = *(uint32_u *)v32;
                            v39 = v34 == v38;
                            *(uint32_u *)v32 = v39 ? v34 + 256 : v38;
                            if (v34 != v38) {
                                v34 = v39 ? v37 : (uint64_t)v38;
                                continue;
                            }
                            v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                            v41 = *(uint64_u *)v33;
                            v42 = v40;
                            while (v42 != 0) {
                                if (v41 < 4294967296) {
                                    pause();
                                    v41 = *(uint64_u *)v33;
                                } else {
                                    v43 = *(uint64_u *)v33;
                                    v44 = v41 == v43;
                                    *(uint64_u *)v33 = v44 ? v41 + -4294967296 : v43;
                                    v45 = v44 ? v41 : v43;
                                    if (v41 == v45) {
                                        v34 = v37;
                                        goto continue_b26;
                                    }
                                    v41 = v45;
                                }
                                v42 = v42 - 1;
                            }
                            v46 = *(uint64_u *)v33;
                            do {
                                local_48 = v46;
                                for (; v46 <= 4294967295; v46 = local_48) {
                                    if ((uint8_t)sub_140006180(v33, 1, &local_48) != 0) {
                                        v34 = v37;
                                        goto continue_b26;
                                    }
                                }
                                v47 = *(uint64_u *)v33;
                                v48 = v46 == v47;
                                *(uint64_u *)v33 = v48 ? v46 + -4294967296 : v47;
                                v46 = v48 ? v46 : v47;
                            } while (local_48 != (uint64_t)v46);
                            v34 = v37;
                        }
                    }
                    v49 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v50 = (uint64_t)v49 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
                    *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v15 & 0x3f));
                    v5 = 0;
                    v4 = ((uint64_t)v49 & 0xffffffffffffff00) | 1;
                } else {
                    v5 = 1;
                }
            }
        }
    }
    v51 = a1->f0x94_32;
    if (v51 >= 1) {
        v52 = (struct s_1402d6070_35 *)v3->f0x18_64;
        v53 = (void *)a1->f0x98_64;
        v54 = (struct s_144e2a530_0 *)v52->f0x170_64;
        v55 = v52->f0x1bc_8;
        v56 = 0;
        for (;;) {
            v4 = sub_144f9e3a0(*(uint64_u *)(v53 + (v56 << 3)), 0, v54, v55);
            if ((uint8_t)v4 == 0) break;
            if ((uint64_t)((int64_t)v51 - 1) != v56) {
                v56 = v56 + 1;
            } else {
                break;
            }
        }
    }
    if (((v3 == NULL) | v5) != 0) {
        return v4;
    }
    v57 = v3->f0x14_16;
    v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v57 >> 6) << 3) + 5016;
    *(uint64_u *)v58 = *(uint64_u *)v58 & rol64(0xfffffffffffffffe, v57 & 0x3f);
    v59 = (uint8_t)v3->f0x14_16;
    v60 = v59 * 24;
    v61 = v60 + (uint64_t)g_14a9b3708;
    v62 = *(uint32_u *)v61 - 1;
    *(uint32_u *)v61 = v62;
    if ((uint8_t)v62 == 0) {
        if ((v62 & 0xff0000) == 0) {
            if ((v62 & 0xff00) != 0) {
                v63 = *(uint32_u *)v61;
                for (;;) {
                    v64 = *(uint32_u *)v61;
                    v65 = v63 == v64;
                    *(uint32_u *)v61 = v65 ? v63 & 0xffff00ff : v64;
                    v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                    if (v63 != v64) {
                        v63 = v66;
                    } else {
                        break;
                    }
                }
                v67 = (v66 >> 8) & 0xff;
                if (v67 != 0) {
                    v68 = (void *)g_14a9b3710 + v60;
                    v69 = *(uint64_u *)v68;
                    local_48 = v69;
                    for (;;) {
                        if (v69 < 0) {
                            if ((uint8_t)sub_1400062d0(v68, v67, &local_48) != 0) break;
                            v69 = local_48;
                        } else {
                            v70 = *(uint64_u *)v68;
                            v71 = v69 == v70;
                            *(uint64_u *)v68 = v71 ? v69 + ((uint64_t)v67 << 32) : (uint64_t)v70;
                            v69 = v71 ? v69 : v70;
                            if (local_48 == (uint64_t)v69) break;
                            local_48 = v69;
                        }
                    }
                }
            }
        } else {
            v72 = (void *)g_14a9b3718 + v60;
            v73 = v62;
            for (;;) {
                if (((uint32_t)v73 & 0xff0000) == 0) break;
                v74 = *(uint32_u *)v61;
                v75 = (uint32_t)v73 == v74;
                *(uint32_u *)v61 = v75 ? (uint32_t)(v73 - 0x10000) : v74;
                v76 = (uint32_t)v73 != v74;
                if (v76) {
                    v73 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                } else {
                    v77 = *(uint64_u *)v72;
                    for (;;) {
                        local_48 = v77;
                        for (;;) {
                            if (v77 > -1) {
                                v78 = *(uint64_u *)v72;
                                v79 = v77 == v78;
                                *(uint64_u *)v72 = v79 ? v77 + 4294967296 : v78;
                                v77 = v79 ? v77 : v78;
                                if (local_48 == (uint64_t)v77) goto break_b69;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v72, 1, &local_48) != 0) goto break_b69;
                            v77 = local_48;
                        }
                    }
                }
            break_b69:
                if (!v76) break;
            }
        }
    }
    v80 = v3->f0x15_8;
    v81 = v3->f0x14_8;
    v82 = (uint64_t)v80 - 1;
    v83 = ((uint32_t)v80 << 8) | v81;
    v84 = v3->f0x14_16;
    v85 = (uint16_t)v83 == v84;
    v3->f0x14_16 = v85 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v82 == 0) | v81) | ((uint32_t)(uint8_t)v82 << 8)) : v84;
    if (v85) {
        v86 = v82;
    } else {
        v87 = v85 ? (uint64_t)v83 : ((uint64_t)v83 & 0xffffffffffff0000) | v84;
        for (;;) {
            v88 = (uint8_t)(v87 >> 8) - 1;
            v89 = v3->f0x14_16;
            v90 = (uint16_t)v87 == v89;
            v3->f0x14_16 = v90 ? (uint16_t)(((uint8_t)(v87 >> 8) == 1 ? 255 : (uint32_t)v87 & 0xff) | ((uint32_t)v88 << 8)) : v89;
            if ((uint16_t)v87 != v89) {
                v87 = v90 ? v87 : (v87 & 0xffffffffffff0000) | v89;
            } else {
                v86 = v88;
                break;
            }
        }
    }
    if (v86 == 0) {
        v91 = *(uint16_u *)&g_14a9b3dac;
        v92 = *(uint16_u *)&g_14a9b3dae;
        v93 = *(uint32_u *)&g_14a9b3da8;
        do {
            v94 = v91;
            *(uint16_u *)(g_14a9b3d20 + (v59 << 1)) = v91;
            v95 = (uint32_t)v93;
            v96 = (v94 << 32) | ((uint64_t)v92 << 48) | v95;
            v97 = *(uint64_u *)&g_14a9b3da8;
            v98 = v96 == v97;
            *(uint64_u *)&g_14a9b3da8 = v98 ? (v94 << 48) | (v59 << 32) | v95 : v97;
            v93 = v98 ? v96 : v97;
            v91 = v93 >> 32;
            v92 = v93 >> 48;
        } while (v96 != v97);
    }
    return v4;
}
