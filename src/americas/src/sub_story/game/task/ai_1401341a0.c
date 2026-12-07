#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401341a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401341a0(void *a1, struct s_1401341a0_1 *a2)
{
    uint8_t v1, v4, v12, v50, v51, v77, v78, v84, v85;
    struct s_1401341a0_35 *v2;
    bool v3, v11, v18, v23, v27, v35, v38, v43, v47, v60, v67, v71, v73, v76, v82, v87, v96;
    uint16_t v5, v7, v10, v13, v26, v29, v81, v86, v89, v90;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v49, v52, v53, v54, v55,
        v65, v69, v72, v83, v88, v91, v92, v93, v94, v95;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v56, v57, v58, v59, v61, v62, v70, v79, v80;
    void *v32, *v63, *v68;
    int64_t v40, v42, v44, v45, v46, v64, v66, v74, v75;
    struct s_1401341a0_34 *v48;
    uint8_t local_50[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1401341a0_35 *)sub_1450ed6c0(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v4 = 0;
    } else {
        v5 = v2->f0x158_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v2->f0x158_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(ptr_u *)&local_50[8] = a1;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v2->f0x158_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_140134292:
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
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_140134292;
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
                v26 = atomic_cas16((uint64_t)&v2->f0x158_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v2->f0x158_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = (void *)g_14a9b3710 + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
            continue_b25:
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
                                goto continue_b25;
                            }
                            v40 = v44;
                        }
                        v41 = v41 - 1;
                    }
                    v45 = *(uint64_u *)v32;
                    do {
                        *(uint64_u *)local_50 = v45;
                        for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(v32, 1, local_50) != 0) {
                                v33 = v36;
                                goto continue_b25;
                            }
                        }
                        v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v47 = v45 == v46;
                        v45 = v47 ? v45 : v46;
                    } while (*(uint64_u *)local_50 != (uint64_t)v45);
                    v33 = v36;
                }
            }
            a1 = *(ptr_u *)&local_50[8];
            v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v12 & 0x3f));
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    v50 = v2->f0x14c_8;
    if (v50 == 1) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 128);
    }
    if (v4 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v51 = v2->f0x158_16;
        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
        *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
        v53 = (uint8_t)v2->f0x158_16;
        v54 = v53 * 24;
        v55 = v54 + (uint64_t)g_14a9b3708;
        v56 = atomic_add32(v55, 0xffffffff);
        v57 = v56 - 1;
        if ((uint8_t)v57 == 0) {
            if ((v57 & 0xff0000) == 0) {
                if ((v57 & 0xff00) != 0) {
                    v58 = *(uint32_u *)v55;
                    for (;;) {
                        v59 = atomic_cas32(v55, v58, v58 & 0xffff00ff);
                        v60 = v58 == v59;
                        v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                        if (v58 != v59) {
                            v58 = v61;
                        } else {
                            break;
                        }
                    }
                    v62 = (v61 >> 8) & 0xff;
                    if (v62 != 0) {
                        v63 = (void *)g_14a9b3710 + v54;
                        v64 = *(uint64_u *)v63;
                        v65 = (uint64_t)v62 << 32;
                        *(uint64_u *)local_50 = v64;
                        for (;;) {
                            if (v64 < 0) {
                                if ((uint8_t)sub_1400062d0(v63, v62, local_50) != 0) break;
                                v64 = *(uint64_u *)local_50;
                            } else {
                                v66 = atomic_cas64((uint64_t)v63, (uint64_t)v64, v64 + v65);
                                v67 = v64 == v66;
                                v64 = v67 ? v64 : v66;
                                if (*(uint64_u *)local_50 == (uint64_t)v64) break;
                                *(uint64_u *)local_50 = v64;
                            }
                        }
                    }
                }
            } else {
                v68 = (void *)g_14a9b3718 + v54;
                v69 = v57;
                for (;;) {
                    if (((uint32_t)v69 & 0xff0000) == 0) break;
                    v70 = atomic_cas32(v55, (uint32_t)v69, (uint32_t)(v69 - 0x10000));
                    v71 = (uint32_t)v69 == v70;
                    v72 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                    v73 = (uint32_t)v69 != v70;
                    if (v73) {
                        v69 = v72;
                    } else {
                        v74 = *(uint64_u *)v68;
                        for (;;) {
                            *(uint64_u *)local_50 = v74;
                            for (;;) {
                                if (v74 > -1) {
                                    v75 = atomic_cas64((uint64_t)v68, (uint64_t)v74, (uint64_t)(v74 + 4294967296));
                                    v76 = v74 == v75;
                                    v74 = v76 ? v74 : v75;
                                    if (*(uint64_u *)local_50 == (uint64_t)v74) goto break_b66;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v68, 1, local_50) != 0) goto break_b66;
                                v74 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b66:
                    if (!v73) break;
                }
            }
        }
        v77 = v2->f0x159_8;
        v78 = v2->f0x158_8;
        v79 = (uint64_t)v77 - 1;
        v80 = ((uint32_t)v77 << 8) | v78;
        v81 = atomic_cas16((uint64_t)&v2->f0x158_8, (uint16_t)v80, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)));
        v82 = (uint16_t)v80 == v81;
        v83 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
        if (v82) {
            v84 = v79;
        } else {
            for (;;) {
                v85 = (uint8_t)(v83 >> 8) - 1;
                v86 = atomic_cas16((uint64_t)&v2->f0x158_8, (uint16_t)v83, (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v85 << 8)));
                v87 = (uint16_t)v83 == v86;
                if ((uint16_t)v83 != v86) {
                    v83 = v87 ? v83 : (v83 & 0xffffffffffff0000) | v86;
                } else {
                    v84 = v85;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_50[8];
        if (v84 == 0) {
            v88 = v53 << 32;
            v89 = *(uint16_u *)&g_14a9b3dac;
            v90 = *(uint16_u *)&g_14a9b3dae;
            v91 = *(uint32_u *)&g_14a9b3da8;
            do {
                v92 = v89;
                *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v89;
                v93 = (uint32_t)v91;
                v94 = (v92 << 32) | ((uint64_t)v90 << 48) | v93;
                v95 = atomic_cas64((uint64_t)&g_14a9b3da8, v94, (v92 << 48) | v88 | v93);
                v96 = v94 == v95;
                v91 = v96 ? v94 : v95;
                v89 = v91 >> 32;
                v90 = v91 >> 48;
            } while (v94 != v95);
        }
    }
    if (v50 == 1) {
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
