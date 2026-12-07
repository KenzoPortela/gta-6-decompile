#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145269690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1401e7170(struct s_1401e7170_0 *a1, void *a2)
{
    uint8_t v1, v11, v50, v76, v77, v84, v96;
    struct s_1401e7170_35 *v2;
    bool v3, v10, v17, v22, v26, v35, v37, v42, v46, v59, v66, v70, v72, v75, v81, v86, v94;
    uint16_t v4, v6, v9, v12, v25, v28, v80, v85, v89;
    uint64_t v5, v7, v13, v14, v15, v16, v18, v19, v20, v21, v27, v29, v30, v33, v48, v49, v51, v52, v53,
        v54, v64, v68, v71, v82, v83, v87, v88, v90, v91, v92, v93, v95, v98, v99;
    uint32_t v8, v23, v24, v32, v34, v36, v38, v40, v55, v56, v57, v58, v60, v61, v69, v78, v79;
    void *v31, *v62, *v67;
    int64_t v39, v41, v43, v44, v45, v63, v65, v73, v74;
    struct s_1401e7170_34 *v47;
    struct s_1401e7170_37 *v97;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1401e7170_35 *)sub_144fa1860(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3 && v1 != 0) {
        v4 = v2->f0x20_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) goto L_b10;
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v7, v6);
            v10 = (uint16_t)v7 == v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        *(ptr_u *)&local_58[16] = a2;
        *(ptr_u *)&local_58[8] = a1;
        if ((uint16_t)v8 > 255) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v2->f0x20_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_1401e7272:
                v13 = *(uint64_u *)&g_14a9b3da8;
                v11 = v13 >> 32;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                v15 = (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48));
                v16 = atomic_cas64((uint64_t)&g_14a9b3da8, v13, v15);
                v17 = v13 == v16;
                if (!v17) {
                    v18 = v17 ? v13 : v16;
                    for (;;) {
                        v11 = v18 >> 32;
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_1401e7272;
                        v19 = v18 >> 48;
                        v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                        v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                        v22 = v18 == v21;
                        if (v18 != v21) {
                            v18 = v22 ? v18 : v21;
                        } else {
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v23 = v11;
            v24 = v8 | 0x100;
            v25 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v24, (uint16_t)(v23 | 0x100));
            v26 = (uint16_t)v24 == v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v27, (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23));
                v26 = (uint16_t)v27 == v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v11 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = (void *)g_14a9b3710 + v29;
        v32 = *(uint32_u *)v30;
        for (;;) {
            v33 = v32;
            if ((v32 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v30, v32, v32 + 1);
                v35 = v32 == v34;
                if (v32 == v34) break;
                v32 = v35 ? v33 : (uint64_t)v34;
            } else {
                v36 = atomic_cas32(v30, v32, v32 + 256);
                v37 = v32 == v36;
                if (v32 != v36) {
                    v32 = v37 ? v33 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                if (v38 != 0) {
                    v39 = *(uint64_u *)v31;
                    v40 = v38;
                    for (;;) {
                        if (v39 < 4294967296) {
                            pause();
                            v39 = *(uint64_u *)v31;
                        } else {
                            v41 = atomic_cas64((uint64_t)v31, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                            v42 = v39 == v41;
                            v43 = v42 ? v39 : v41;
                            if (v39 == v43) goto L_b41;
                            v39 = v43;
                        }
                        if (v40 == 1) break;
                        v40 = v40 - 1;
                    }
                }
                v44 = *(uint64_u *)v31;
                do {
                    *(uint64_u *)local_58 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v31, 1, local_58) != 0) goto L_b41;
                    }
                    v45 = atomic_cas64((uint64_t)v31, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v46 = v44 == v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_58 != (uint64_t)v44);
            L_b41:
                v32 = v33;
            }
        }
        v47 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v48 = (uint64_t)v47 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v11 & 0x3f));
        v49 = sub_144edb730(v2, 99);
        v50 = v2->f0x20_16;
        v51 = (uint64_t)v47 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
        v52 = (uint8_t)v2->f0x20_16;
        v53 = v52 * 24;
        v54 = v53 + (uint64_t)g_14a9b3708;
        v55 = atomic_add32(v54, 0xffffffff);
        v56 = v55 - 1;
        if ((uint8_t)v56 == 0) {
            if ((v56 & 0xff0000) == 0) {
                if ((v56 & 0xff00) != 0) {
                    v57 = *(uint32_u *)v54;
                    for (;;) {
                        v58 = atomic_cas32(v54, v57, v57 & 0xffff00ff);
                        v59 = v57 == v58;
                        v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                        if (v57 != v58) {
                            v57 = v60;
                        } else {
                            break;
                        }
                    }
                    v61 = (v60 >> 8) & 0xff;
                    if (v61 != 0) {
                        v62 = (void *)g_14a9b3710 + v53;
                        v63 = *(uint64_u *)v62;
                        v64 = (uint64_t)v61 << 32;
                        *(uint64_u *)local_58 = v63;
                        for (;;) {
                            if (v63 < 0) {
                                if ((uint8_t)sub_1400062d0(v62, v61, local_58) != 0) break;
                                v63 = *(uint64_u *)local_58;
                            } else {
                                v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                v66 = v63 == v65;
                                v63 = v66 ? v63 : v65;
                                if (*(uint64_u *)local_58 == (uint64_t)v63) break;
                                *(uint64_u *)local_58 = v63;
                            }
                        }
                    }
                }
            } else {
                v67 = (void *)g_14a9b3718 + v53;
                v68 = v56;
                for (;;) {
                    if (((uint32_t)v68 & 0xff0000) == 0) break;
                    v69 = atomic_cas32(v54, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                    v70 = (uint32_t)v68 == v69;
                    v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                    v72 = (uint32_t)v68 != v69;
                    if (v72) {
                        v68 = v71;
                    } else {
                        v73 = *(uint64_u *)v67;
                        for (;;) {
                            *(uint64_u *)local_58 = v73;
                            for (;;) {
                                if (v73 > -1) {
                                    v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                    v75 = v73 == v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b67;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v67, 1, local_58) != 0) goto break_b67;
                                v73 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b67:
                    if (!v72) break;
                }
            }
        }
        v76 = v2->f0x21_8;
        v77 = v2->f0x20_8;
        v78 = (uint64_t)v76 - 1;
        v79 = ((uint32_t)v76 << 8) | v77;
        v80 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v79, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)));
        v81 = (uint16_t)v79 == v80;
        v82 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
        if (v81) {
            v83 = v78;
        } else {
            for (;;) {
                v84 = (uint8_t)(v82 >> 8) - 1;
                v85 = atomic_cas16((uint64_t)&v2->f0x20_8, (uint16_t)v82, (uint16_t)(((uint8_t)(v82 >> 8) == 1 ? 255 : (uint32_t)v82 & 0xff) | ((uint32_t)v84 << 8)));
                v86 = (uint16_t)v82 == v85;
                v87 = v86 ? v82 : (v82 & 0xffffffffffff0000) | v85;
                if ((uint16_t)v82 != v85) {
                    v82 = v87;
                } else {
                    v83 = ((uint64_t)((uint32_t)v82 >> 8) & 0xffffffffffffff00) | v84;
                    v82 = v87;
                    break;
                }
            }
        }
        a2 = *(ptr_u *)&local_58[16];
        a1 = *(ptr_u *)&local_58[8];
        if ((uint8_t)v83 == 0) {
            v88 = v52 << 32;
            v83 = *(uint16_u *)&g_14a9b3dac;
            v89 = *(uint16_u *)&g_14a9b3dae;
            v82 = *(uint32_u *)&g_14a9b3da8;
            do {
                v90 = (uint16_t)v83;
                *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v83;
                v91 = (uint32_t)v82;
                v92 = (v90 << 32) | ((uint64_t)v89 << 48) | v91;
                v93 = atomic_cas64((uint64_t)&g_14a9b3da8, v92, (v90 << 48) | v88 | v91);
                v94 = v92 == v93;
                v82 = v94 ? v92 : v93;
                v83 = v82 >> 32;
                v89 = v82 >> 48;
            } while (v92 != v93);
        }
        if ((uint8_t)v49 == 0) goto L_b49;
        return 1;
    }
    if (v3) {
        v83 = __clobbered_rcx;
    } else {
    L_b10:
        v95 = sub_144edb730(v2, 99);
        v96 = 1;
        if ((uint8_t)v95 != 0) {
            return v96;
        }
        v83 = (uint32_t)v95;
    }
L_b49:
    v97 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v97 != NULL) {
        if ((uint8_t)sub_144da4370((v83 & 0xffffffffffffff00) | v97->f0x415_8) != 0) {
            v98 = sub_144da28f0(a1->f0x9c_32);
            if ((uint8_t)v98 != 0) {
                return 1;
            }
        }
        v99 = sub_145269690(a1, a2);
        if ((uint8_t)v99 != 0) {
            return 1;
        }
    }
    return 0;
}
