#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1401d89d0(struct s_144fc2bb0_2 *a1, struct s_1401d89d0_1 *a2)
{
    uint64_t rbp;
    uint8_t v1, v3, v12, v55, v81, v82, v88, v89;
    struct s_1401d89d0_35 *v2;
    uint32_t v4, v9, v24, v25, v33, v34, v37, v39, v41, v51, v53, v54, v60, v61, v62, v63, v65, v66, v74,
        v83, v84;
    uint16_t v5, v7, v10, v13, v26, v29, v85, v90, v93, v94;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v56, v57, v58, v59,
        v69, v73, v76, v87, v92, v95, v96, v97, v98, v99;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v64, v71, v75, v77, v80, v86, v91, v100;
    void *v32, *v50, *v67, *v72;
    int64_t v40, v42, v44, v45, v46, v68, v70, v78, v79;
    struct s_1401d89d0_36 *v49;
    struct s_1401d89d0_37 *v52;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1401d89d0_35 *)sub_1450e1520(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x1ca_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b39;
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0x1ca_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(uint32_u *)&local_58[12] = v4;
        *(ptr_u *)&local_58[16] = a1;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x1ca_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_1401d8ac2:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_1401d8ac2;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v2->f0x1ca_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x1ca_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
        continue_b22:
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                v40 = *(uint64_u *)v32;
                v41 = v39;
                while (v41 != 0) {
                    if (v40 < 4294967296) {
                        pause();
                        v40 = *(uint64_u *)v32;
                    } else {
                        v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                        v43 = v40 == v42;
                        v44 = v43 ? v40 : v42;
                        if (v40 == v44) {
                            v33 = v36;
                            goto continue_b22;
                        }
                        v40 = v44;
                    }
                    v41 = v41 - 1;
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_58 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) {
                            v33 = v36;
                            goto continue_b22;
                        }
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_58 != (uint64_t)v45);
                v33 = v36;
            }
        }
        v4 = *(uint32_u *)&local_58[12];
        a1 = *(ptr_u *)&local_58[16];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        return NULL;
    }
L_b39:
    v49 = (struct s_1401d89d0_36 *)sub_144fc2bb0(v2->f0x17c_32, v2->f0x180_64, a1);
    if (v49 == NULL) {
        v50 = NULL;
    } else {
        v51 = v49->f0x18_32;
        if (v51 == 0x1ffff) {
            v50 = NULL;
        } else {
            v52 = *(ptr_u *)&g_14abbe2e8;
            v53 = v51 & 0x1ffff;
            v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
            if ((~v54 & v52->f0x30_32) != 0) {
                v50 = NULL;
            } else if ((v54 & 0x7fe0000) != (v51 & 0xfffe0000)) {
                v50 = NULL;
            } else {
                v50 = (void *)(v53 * v52->f0x8_32 + v52->f0x0_64);
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        return v50;
    }
    v55 = v2->f0x1ca_16;
    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v55 >> 6) << 3) + 5016;
    *(uint64_u *)v56 = *(uint64_u *)v56 & rol64(0xfffffffffffffffe, v55 & 0x3f);
    v57 = (uint8_t)v2->f0x1ca_16;
    v58 = v57 * 24;
    v59 = v58 + (uint64_t)g_14a9b3708;
    v60 = atomic_add32(v59, 0xffffffff);
    v61 = v60 - 1;
    if ((uint8_t)v61 == 0) {
        if ((v61 & 0xff0000) == 0) {
            if ((v61 & 0xff00) != 0) {
                v62 = *(uint32_u *)v59;
                for (;;) {
                    v63 = atomic_cas32(v59, v62, v62 & 0xffff00ff);
                    v64 = v62 == v63;
                    v65 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                    if (v62 != v63) {
                        v62 = v65;
                    } else {
                        break;
                    }
                }
                v66 = (v65 >> 8) & 0xff;
                if (v66 != 0) {
                    v67 = (void *)g_14a9b3710 + v58;
                    v68 = *(uint64_u *)v67;
                    v69 = (uint64_t)v66 << 32;
                    *(uint64_u *)local_58 = v68;
                    for (;;) {
                        if (v68 < 0) {
                            if ((uint8_t)sub_1400062d0(v67, v66, local_58) != 0) break;
                            v68 = *(uint64_u *)local_58;
                        } else {
                            v70 = atomic_cas64((uint64_t)v67, (uint64_t)v68, v68 + v69);
                            v71 = v68 == v70;
                            v68 = v71 ? v68 : v70;
                            if (*(uint64_u *)local_58 == (uint64_t)v68) break;
                            *(uint64_u *)local_58 = v68;
                        }
                    }
                }
            }
        } else {
            v72 = (void *)g_14a9b3718 + v58;
            v73 = v61;
            for (;;) {
                if (((uint32_t)v73 & 0xff0000) == 0) break;
                v74 = atomic_cas32(v59, (uint32_t)v73, (uint32_t)(v73 - 0x10000));
                v75 = (uint32_t)v73 == v74;
                v76 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                v77 = (uint32_t)v73 != v74;
                if (v77) {
                    v73 = v76;
                } else {
                    v78 = *(uint64_u *)v72;
                    for (;;) {
                        *(uint64_u *)local_58 = v78;
                        for (;;) {
                            if (v78 > -1) {
                                v79 = atomic_cas64((uint64_t)v72, (uint64_t)v78, (uint64_t)(v78 + 4294967296));
                                v80 = v78 == v79;
                                v78 = v80 ? v78 : v79;
                                if (*(uint64_u *)local_58 == (uint64_t)v78) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v72, 1, local_58) != 0) goto break_b68;
                            v78 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b68:
                if (!v77) break;
            }
        }
    }
    v81 = v2->f0x1cb_8;
    v82 = v2->f0x1ca_8;
    v83 = (uint64_t)v81 - 1;
    v84 = ((uint32_t)v81 << 8) | v82;
    v85 = atomic_cas16((uint64_t)&v2->f0x1ca_8, (uint16_t)v84, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v83 == 0) | v82) | ((uint32_t)(uint8_t)v83 << 8)));
    v86 = (uint16_t)v84 == v85;
    v87 = v86 ? (uint64_t)v84 : ((uint64_t)v84 & 0xffffffffffff0000) | v85;
    if (v86) {
        v88 = v83;
    } else {
        for (;;) {
            v89 = (uint8_t)(v87 >> 8) - 1;
            v90 = atomic_cas16((uint64_t)&v2->f0x1ca_8, (uint16_t)v87, (uint16_t)(((uint8_t)(v87 >> 8) == 1 ? 255 : (uint32_t)v87 & 0xff) | ((uint32_t)v89 << 8)));
            v91 = (uint16_t)v87 == v90;
            if ((uint16_t)v87 != v90) {
                v87 = v91 ? v87 : (v87 & 0xffffffffffff0000) | v90;
            } else {
                v88 = v89;
                break;
            }
        }
    }
    if (v88 != 0) {
        return v50;
    }
    v92 = v57 << 32;
    v93 = *(uint16_u *)&g_14a9b3dac;
    v94 = *(uint16_u *)&g_14a9b3dae;
    v95 = *(uint32_u *)&g_14a9b3da8;
    do {
        v96 = v93;
        *(uint16_u *)(g_14a9b3d20 + (v57 << 1)) = v93;
        v97 = (uint32_t)v95;
        v98 = (v96 << 32) | ((uint64_t)v94 << 48) | v97;
        v99 = atomic_cas64((uint64_t)&g_14a9b3da8, v98, (v96 << 48) | v92 | v97);
        v100 = v98 == v99;
        v95 = v100 ? v98 : v99;
        v93 = v95 >> 32;
        v94 = v95 >> 48;
    } while (v98 != v99);
    return v50;
}
