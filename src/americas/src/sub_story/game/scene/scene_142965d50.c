#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142965d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cf50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142965d50(struct s_142965d50_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v3, v12, v57, v83, v84, v90, v91;
    struct s_142965d50_35 *v2;
    uint32_t v4, v9, v24, v25, v33, v34, v37, v39, v41, v50, v52, v53, v55, v62, v63, v64, v65, v67, v68,
        v76, v85, v86;
    uint16_t v5, v7, v10, v13, v26, v29, v87, v92, v95, v96;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v58, v59, v60, v61,
        v71, v75, v78, v89, v94, v97, v98, v99, v100, v101;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v66, v73, v77, v79, v82, v88, v93, v102;
    void *v32, *v54, *v69, *v74;
    int64_t v40, v42, v44, v45, v46, v70, v72, v80, v81;
    struct s_142965d50_37 *v49;
    struct s_142965d50_38 *v51;
    struct s_142965d50_36 *v56;
    uint8_t local_68[16];

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_142965d50_35 *)sub_144da6540(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x33ba_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b41;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(uint32_u *)&local_68[12] = v4;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x33ba_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_142965e4d:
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
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_142965e4d;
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
            v26 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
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
                if (v39 != 0) {
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    for (;;) {
                        if (v40 < 4294967296) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b39;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_68 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(v32, 1, local_68) != 0) goto L_b39;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_68 != (uint64_t)v45);
            L_b39:
                v33 = v36;
            }
        }
        v4 = *(uint32_u *)&local_68[12];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        v49 = (struct s_142965d50_37 *)sub_144f03110(a1->f0x9c_32);
        if (v49 == NULL) {
            return;
        }
        v50 = v49->f0x50_32;
        if (v50 == 0x1ffff) {
            return;
        }
        v51 = *(ptr_u *)&g_14abb6918;
        v52 = v50 & 0x1ffff;
        v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
        if ((~v53 & v51->f0x30_32) != 0) {
            return;
        }
        if ((v53 & 0x7fe0000) != (v50 & 0xfffe0000)) {
            return;
        }
        v54 = (void *)v51->f0x0_64;
        if (v54 == NULL) {
            return;
        }
        if (sub_144da6540(*(uint32_u *)(v54 + v52 * v51->f0x8_32 + 156)) == 0) {
            return;
        }
        return;
    }
L_b41:
    if ((uint8_t)sub_140845a20(a1) == 0) {
        v55 = a1->f0x9c_32;
        v56 = (struct s_142965d50_36 *)sub_144dd7540(v55);
        if (v56 == NULL || (v56->f0x11_8 & 8) == 0 || v56->f0x8e8_64 == 0) {
            sub_14179cf50(v55);
        }
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v57 = v2->f0x33ba_16;
    v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v57 >> 6) << 3) + 5016;
    *(uint64_u *)v58 = *(uint64_u *)v58 & rol64(0xfffffffffffffffe, v57 & 0x3f);
    v59 = (uint8_t)v2->f0x33ba_16;
    v60 = v59 * 24;
    v61 = v60 + (uint64_t)g_14a9b3708;
    v62 = atomic_add32(v61, 0xffffffff);
    v63 = v62 - 1;
    if ((uint8_t)v63 == 0) {
        if ((v63 & 0xff0000) == 0) {
            if ((v63 & 0xff00) != 0) {
                v64 = *(uint32_u *)v61;
                for (;;) {
                    v65 = atomic_cas32(v61, v64, v64 & 0xffff00ff);
                    v66 = v64 == v65;
                    v67 = v66 ? (uint64_t)v64 : (uint64_t)v65;
                    if (v64 != v65) {
                        v64 = v67;
                    } else {
                        break;
                    }
                }
                v68 = (v67 >> 8) & 0xff;
                if (v68 != 0) {
                    v69 = (void *)g_14a9b3710 + v60;
                    v70 = *(uint64_u *)v69;
                    v71 = (uint64_t)v68 << 32;
                    *(uint64_u *)local_68 = v70;
                    for (;;) {
                        if (v70 < 0) {
                            if ((uint8_t)sub_1400062d0(v69, v68, local_68) != 0) break;
                            v70 = *(uint64_u *)local_68;
                        } else {
                            v72 = atomic_cas64((uint64_t)v69, (uint64_t)v70, v70 + v71);
                            v73 = v70 == v72;
                            v70 = v73 ? v70 : v72;
                            if (*(uint64_u *)local_68 == (uint64_t)v70) break;
                            *(uint64_u *)local_68 = v70;
                        }
                    }
                }
            }
        } else {
            v74 = (void *)g_14a9b3718 + v60;
            v75 = v63;
            do {
                if (((uint32_t)v75 & 0xff0000) == 0) break;
                v76 = atomic_cas32(v61, (uint32_t)v75, (uint32_t)(v75 - 0x10000));
                v77 = (uint32_t)v75 == v76;
                v78 = v77 ? (uint64_t)(uint32_t)v75 : (uint64_t)v76;
                v79 = (uint32_t)v75 != v76;
                if (v79) {
                    v75 = v78;
                } else {
                    v80 = *(uint64_u *)v74;
                    for (;;) {
                        *(uint64_u *)local_68 = v80;
                        for (;;) {
                            if (v80 > -1) {
                                v81 = atomic_cas64((uint64_t)v74, (uint64_t)v80, (uint64_t)(v80 + 4294967296));
                                v82 = v80 == v81;
                                v80 = v82 ? v80 : v81;
                                if (*(uint64_u *)local_68 == (uint64_t)v80) goto break_b77;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v74, 1, local_68) != 0) goto break_b77;
                            v80 = *(uint64_u *)local_68;
                        }
                    }
                }
            break_b77:;
            } while (v79);
        }
    }
    v83 = v2->f0x33bb_8;
    v84 = v2->f0x33ba_8;
    v85 = (uint64_t)v83 - 1;
    v86 = ((uint32_t)v83 << 8) | v84;
    v87 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v86, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v85 == 0) | v84) | ((uint32_t)(uint8_t)v85 << 8)));
    v88 = (uint16_t)v86 == v87;
    v89 = v88 ? (uint64_t)v86 : ((uint64_t)v86 & 0xffffffffffff0000) | v87;
    if (v88) {
        v90 = v85;
    } else {
        for (;;) {
            v91 = (uint8_t)(v89 >> 8) - 1;
            v92 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v89, (uint16_t)(((uint8_t)(v89 >> 8) == 1 ? 255 : (uint32_t)v89 & 0xff) | ((uint32_t)v91 << 8)));
            v93 = (uint16_t)v89 == v92;
            if ((uint16_t)v89 != v92) {
                v89 = v93 ? v89 : (v89 & 0xffffffffffff0000) | v92;
            } else {
                v90 = v91;
                break;
            }
        }
    }
    if (v90 != 0) {
        return;
    }
    v94 = v59 << 32;
    v95 = *(uint16_u *)&g_14a9b3dac;
    v96 = *(uint16_u *)&g_14a9b3dae;
    v97 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v98 = v95;
        *(uint16_u *)(g_14a9b3d20 + (v59 << 1)) = v95;
        v99 = (uint32_t)v97;
        v100 = (v98 << 32) | ((uint64_t)v96 << 48) | v99;
        v101 = atomic_cas64((uint64_t)&g_14a9b3da8, v100, (v98 << 48) | v94 | v99);
        v102 = v100 == v101;
        v97 = v102 ? v100 : v101;
        if (v100 == v101) {
            return;
        }
        v95 = v97 >> 32;
        v96 = v97 >> 48;
    }
}
