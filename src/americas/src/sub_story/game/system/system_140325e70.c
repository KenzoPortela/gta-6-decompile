#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140325e70(struct s_140325e70_0 *a1)
{
    struct s_140325e70_32 *v1;
    void *v2, *v7, *v8, *v24, *v25, *v45, *v47, *v48, *v49, *v65, *v66;
    struct s_140325e70_33 *v3;
    uint16_t v4, v5, v6, v43, v44, v46;
    uint32_t v9, v10, v13, v15, v17, v26, v27, v30, v32, v34, v41, v50, v51, v54, v56, v58, v67, v68,
        v71, v73, v75;
    bool v11, v14, v19, v23, v28, v31, v36, v40, v52, v55, v60, v64, v69, v72, v77, v81;
    uint64_t v12, v29, v53, v70;
    int64_t v16, v18, v20, v21, v22, v33, v35, v37, v38, v39, v57, v59, v61, v62, v63, v74, v76, v78,
        v79, v80;
    struct s_140325e70_35 *v42;
    uint8_t local_58[24];

    sub_140004b40(&g_149dd7170);
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = (void *)v1->f0x14188_64;
    v3 = *(ptr_u *)(v1->f0x28_64 + ((uint32_t)a1->f0x0_16 << 4));
    v4 = a1->f0x50_16;
    *(ptr_u *)&local_58[8] = v2;
    if (v4 == 0) {
        v5 = a1->f0x52_16;
        v3->f0xd0_16 = v5;
        if (v5 == 0) {
            v3->f0xd2_16 = 0;
        } else {
            *(uint16_u *)(v2 + ((uint32_t)((uint64_t)v5 * 9) << 4) + 80) = 0;
        }
    } else {
        v6 = a1->f0x52_16;
        *(uint16_u *)(v2 + ((uint32_t)((uint64_t)v4 * 9) << 4) + 82) = v6;
        if (v6 == 0) {
            v3->f0xd2_16 = v4;
        } else {
            *(uint16_u *)(v2 + ((uint32_t)((uint64_t)v6 * 9) << 4) + 80) = v4;
        }
    }
    v3->f0xd4_16 = v3->f0xd4_16 - 1;
    v7 = (void *)v3->f0xb0_64;
    v8 = (void *)v3->f0xc0_64;
    if (((v8 == a1) | (v7 == a1)) == 1) {
        *(ptr_u *)&local_58[16] = v8;
        v9 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v9 & 0x10000ff) == 0) {
                v10 = atomic_cas32((uint64_t)&g_149dd7190, v9, v9 | 0x1000000);
                v11 = v9 == v10;
                if (v9 == v10) break;
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
            } else {
                v12 = v9;
                v13 = atomic_cas32((uint64_t)&g_149dd7190, v9, v9 + 0x10000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v12 : (uint64_t)v13;
                    continue;
                }
                v15 = ((uint32_t)*(uint64_u *)&g_149dd71a0 >> 7) & 0xffffff;
                if (v15 != 0) {
                    v16 = *(uint64_u *)&g_149dd71a0;
                    v17 = v15;
                    for (;;) {
                        if (v16 < 4294967296) {
                            pause();
                            v16 = *(uint64_u *)&g_149dd71a0;
                        } else {
                            v18 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                            v19 = v16 == v18;
                            v20 = v19 ? v16 : v18;
                            if (v16 == v20) goto L_b25;
                            v16 = v20;
                        }
                        if (v17 == 1) break;
                        v17 = v17 - 1;
                    }
                }
                v21 = *(uint64_u *)&g_149dd71a0;
                do {
                    *(uint64_u *)local_58 = v21;
                    for (; v21 <= 4294967295; v21 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_149dd71a0, 1, local_58) != 0) goto L_b25;
                    }
                    v22 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v23 = v21 == v22;
                    v21 = v23 ? v21 : v22;
                } while (*(uint64_u *)local_58 != (uint64_t)v21);
            L_b25:
                v9 = v12;
            }
        }
        if (v7 == a1) {
            v3->f0xb0_64 = 0;
        }
        if (*(uint64_u *)&local_58[16] == (uint64_t)a1) {
            v3->f0xc0_64 = 0;
        }
        v3->f0xec_32 = (v3->f0xec_32 & 0x80000000) | ((*(uint32_u *)&g_149dd71a8 - 1) & 0x7fffffff);
        sub_140465670(&g_149dd7190);
    }
    v24 = (void *)v3->f0xb8_64;
    v25 = (void *)v3->f0xc8_64;
    if (((v25 == a1) | (v24 == a1)) == 1) {
        *(ptr_u *)&local_58[16] = v25;
        v26 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v26 & 0x10000ff) == 0) {
                v27 = atomic_cas32((uint64_t)&g_149dd7190, v26, v26 | 0x1000000);
                v28 = v26 == v27;
                if (v26 == v27) break;
                v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
            } else {
                v29 = v26;
                v30 = atomic_cas32((uint64_t)&g_149dd7190, v26, v26 + 0x10000);
                v31 = v26 == v30;
                if (v26 != v30) {
                    v26 = v31 ? v29 : (uint64_t)v30;
                    continue;
                }
                v32 = ((uint32_t)*(uint64_u *)&g_149dd71a0 >> 7) & 0xffffff;
                if (v32 != 0) {
                    v33 = *(uint64_u *)&g_149dd71a0;
                    v34 = v32;
                    for (;;) {
                        if (v33 < 4294967296) {
                            pause();
                            v33 = *(uint64_u *)&g_149dd71a0;
                        } else {
                            v35 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                            v36 = v33 == v35;
                            v37 = v36 ? v33 : v35;
                            if (v33 == v37) goto L_b48;
                            v33 = v37;
                        }
                        if (v34 == 1) break;
                        v34 = v34 - 1;
                    }
                }
                v38 = *(uint64_u *)&g_149dd71a0;
                do {
                    *(uint64_u *)local_58 = v38;
                    for (; v38 <= 4294967295; v38 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_149dd71a0, 1, local_58) != 0) goto L_b48;
                    }
                    v39 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v40 = v38 == v39;
                    v38 = v40 ? v38 : v39;
                } while (*(uint64_u *)local_58 != (uint64_t)v38);
            L_b48:
                v26 = v29;
            }
        }
        if (v24 == a1) {
            v3->f0xb8_64 = 0;
        }
        if (*(uint64_u *)&local_58[16] == (uint64_t)a1) {
            v3->f0xc8_64 = 0;
        }
        v3->f0xec_32 = (v3->f0xec_32 & 0x80000000) | ((*(uint32_u *)&g_149dd71a8 - 1) & 0x7fffffff);
        sub_140465670(&g_149dd7190);
    }
    v41 = a1->f0x4_32;
    if (a1->f0x0_32 == v41) {
        sub_144d9dab0(&g_149dd7170); return;
    }
    v42 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4));
    v43 = a1->f0x54_16;
    if (v43 == 0) {
        v44 = a1->f0x56_16;
        v45 = *(ptr_u *)&local_58[8];
        v42->f0xd6_16 = v44;
        if (v44 == 0) {
            v42->f0xd8_16 = 0;
        } else {
            *(uint16_u *)(v45 + ((uint32_t)((uint64_t)v44 * 9) << 4) + 84) = 0;
        }
    } else {
        v46 = a1->f0x56_16;
        v47 = *(ptr_u *)&local_58[8];
        *(uint16_u *)(v47 + ((uint32_t)((uint64_t)v43 * 9) << 4) + 86) = v46;
        if (v46 == 0) {
            v42->f0xd8_16 = v43;
        } else {
            *(uint16_u *)(v47 + ((uint32_t)((uint64_t)v46 * 9) << 4) + 84) = v43;
        }
    }
    v42->f0xda_16 = v42->f0xda_16 - 1;
    v48 = (void *)v42->f0xb0_64;
    v49 = (void *)v42->f0xc0_64;
    if (((v49 == a1) | (v48 == a1)) == 1) {
        *(ptr_u *)&local_58[8] = v49;
        v50 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v50 & 0x10000ff) == 0) {
                v51 = atomic_cas32((uint64_t)&g_149dd7190, v50, v50 | 0x1000000);
                v52 = v50 == v51;
                if (v50 == v51) break;
                v50 = v52 ? (uint64_t)v50 : (uint64_t)v51;
            } else {
                v53 = v50;
                v54 = atomic_cas32((uint64_t)&g_149dd7190, v50, v50 + 0x10000);
                v55 = v50 == v54;
                if (v50 != v54) {
                    v50 = v55 ? v53 : (uint64_t)v54;
                    continue;
                }
                v56 = ((uint32_t)*(uint64_u *)&g_149dd71a0 >> 7) & 0xffffff;
                if (v56 != 0) {
                    v57 = *(uint64_u *)&g_149dd71a0;
                    v58 = v56;
                    for (;;) {
                        if (v57 < 4294967296) {
                            pause();
                            v57 = *(uint64_u *)&g_149dd71a0;
                        } else {
                            v59 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                            v60 = v57 == v59;
                            v61 = v60 ? v57 : v59;
                            if (v57 == v61) goto L_b79;
                            v57 = v61;
                        }
                        if (v58 == 1) break;
                        v58 = v58 - 1;
                    }
                }
                v62 = *(uint64_u *)&g_149dd71a0;
                do {
                    *(uint64_u *)local_58 = v62;
                    for (; v62 <= 4294967295; v62 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_149dd71a0, 1, local_58) != 0) goto L_b79;
                    }
                    v63 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                    v64 = v62 == v63;
                    v62 = v64 ? v62 : v63;
                } while (*(uint64_u *)local_58 != (uint64_t)v62);
            L_b79:
                v50 = v53;
            }
        }
        if (v48 == a1) {
            v42->f0xb0_64 = 0;
        }
        if (*(uint64_u *)&local_58[8] == (uint64_t)a1) {
            v42->f0xc0_64 = 0;
        }
        v42->f0xec_32 = (v42->f0xec_32 & 0x80000000) | ((*(uint32_u *)&g_149dd71a8 - 1) & 0x7fffffff);
        sub_140465670(&g_149dd7190);
    }
    v65 = (void *)v42->f0xb8_64;
    v66 = (void *)v42->f0xc8_64;
    if (((v66 == a1) | (v65 == a1)) != 1) {
        sub_144d9dab0(&g_149dd7170); return;
    }
    *(ptr_u *)&local_58[8] = v66;
    v67 = *(uint32_u *)&g_149dd7190;
    for (;;) {
        if ((v67 & 0x10000ff) == 0) {
            v68 = atomic_cas32((uint64_t)&g_149dd7190, v67, v67 | 0x1000000);
            v69 = v67 == v68;
            if (v67 != v68) {
                v67 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                continue;
            }
            if (v65 == a1) {
                v42->f0xb8_64 = 0;
            }
            if (*(uint64_u *)&local_58[8] == (uint64_t)a1) {
                v42->f0xc8_64 = 0;
            }
            v42->f0xec_32 = (v42->f0xec_32 & 0x80000000) | ((*(uint32_u *)&g_149dd71a8 - 1) & 0x7fffffff);
            sub_140465670(&g_149dd7190);
            break;
        }
        v70 = v67;
        v71 = atomic_cas32((uint64_t)&g_149dd7190, v67, v67 + 0x10000);
        v72 = v67 == v71;
        if (v67 != v71) {
            v67 = v72 ? v70 : (uint64_t)v71;
            continue;
        }
        v73 = ((uint32_t)*(uint64_u *)&g_149dd71a0 >> 7) & 0xffffff;
        if (v73 != 0) {
            v74 = *(uint64_u *)&g_149dd71a0;
            v75 = v73;
            for (;;) {
                if (v74 < 4294967296) {
                    pause();
                    v74 = *(uint64_u *)&g_149dd71a0;
                } else {
                    v76 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                    v77 = v74 == v76;
                    v78 = v77 ? v74 : v76;
                    if (v74 == v78) goto L_b102;
                    v74 = v78;
                }
                if (v75 == 1) break;
                v75 = v75 - 1;
            }
        }
        v79 = *(uint64_u *)&g_149dd71a0;
        do {
            *(uint64_u *)local_58 = v79;
            for (; v79 <= 4294967295; v79 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149dd71a0, 1, local_58) != 0) goto L_b102;
            }
            v80 = atomic_cas64((uint64_t)&g_149dd71a0, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
            v81 = v79 == v80;
            v79 = v81 ? v79 : v80;
        } while (*(uint64_u *)local_58 != (uint64_t)v79);
    L_b102:
        v67 = v70;
    }
    sub_144d9dab0(&g_149dd7170); return;
}
