#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"

void sub_14524b350(struct s_14524b350_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v8, v20, v21, v22, v26, v28, v32, v37, v38, v40, v42, v45, v47, v48, v50, v51, v52,
        v53, v54, v56, v59, v77, v80, v83;
    struct s_14524b350_33 *v2;
    void *v4, *v34, *v39, *v46, *v49, *v57, *v58;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v25, v31, v33, v36, v41, v43, v44, v55, v60, v61, v62, v63,
        v64, v65, v67, v68, v70, v71, v72, v74, v75, v81;
    bool v7, v10, v15, v19, v35, v69, v73, v79, v82, v84, v87;
    int64_t v11, v14, v16, v17, v18, v76, v78, v85, v86;
    struct s_14524b350_34 *v27;
    struct s_14524b9a0_0 *v29;
    struct s_14524ba40_1 *v30;
    uint8_t v66;
    uint8_t local_78[32];

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    *(ptr_u *)&local_78[8] = a3;
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b8:
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = a1->f0x10_64;
                v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b8;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_78 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_78) != 0) {
                            v5 = v8;
                            goto continue_b8;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_78 != (uint64_t)v17);
                v5 = v8;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a1->f0x18_64 = v20;
    }
    v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
    v22 = ((v21 >> 47) ^ v21 ^ 5) * 0x9ddfea08eb382d69;
    v23 = ((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69;
    if (a2 != 0) {
        v24 = a1->f0x28_32;
        if (v24 != 0) {
            v25 = v24 - 1;
            v26 = a1->f0x30_64;
            v27 = (struct s_14524b350_34 *)(v26 + ((uint64_t)(v25 & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 == a2 && (v27->f0x8_64 & 0x3c00000000000000) == 0x1400000000000000) {
                    v29 = (void *)a1 + 40;
                    v30 = *(ptr_u *)&local_78[8];
                    goto L_b56;
                }
                v27 = (struct s_14524b350_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v25) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v31 = (uint32_t)sub_144f828d0((void *)a1 + 56, 4);
    v32 = (uint64_t)(v31 & 0x3ffffff) | 0xd7fffc0000000000;
    *(uint32_u *)(a1->f0x48_64 + v31) = 0;
    v29 = (void *)a1 + 40;
    for (;;) {
        v33 = a1->f0x28_32;
        v34 = (void *)a1->f0x30_64;
        v35 = v33 == 0;
        if (!v35) {
            v36 = v33 - 1;
            v37 = v36 & v23;
            for (;;) {
                v38 = v37 << 4;
                v39 = v34 + v38;
                v40 = *(uint64_u *)v39;
                if (v40 == a2) {
                    if ((*(uint64_u *)(v39 + 8) & 0x3c00000000000000) == 0x1400000000000000) {
                        for (;;) {
                            if (v33 == (uint32_t)v37) {
                                v41 = v33;
                                break;
                            }
                            v42 = (uint32_t)v37;
                            if (*(uint64_u *)(v34 + (v42 << 4)) == 0) goto continue_14524b977;
                            v30 = *(ptr_u *)&local_78[8];
                            v27 = v34 + ((uint64_t)(uint32_t)v42 << 4);
                            goto L_b56;
                        continue_14524b977:
                            v37 = (uint32_t)v37 + 1;
                        }
                        v30 = *(ptr_u *)&local_78[8];
                        v27 = v34 + ((uint64_t)v41 << 4);
                        goto L_b56;
                    }
                }
                if (v40 == 0) break;
                v37 = (uint32_t)((v38 + 16) >> 4) & v36;
            }
            if (a1->f0x2c_32 != v33 * 95 / 100) break;
        }
        *(ptr_u *)&local_78[24] = v29;
        v43 = v33 << 1;
        v44 = v43 < 33 ? 32 : v43;
        v45 = (uint64_t)v44 << 4;
        *(uint64_u *)&local_78[16] = v45;
        v46 = (void *)sub_1401379f0(v45);
        v47 = *(uint64_u *)&local_78[16];
        a1->f0x30_64 = (uint64_t)v46;
        a1->f0x28_32 = v44;
        v29 = *(ptr_u *)&local_78[24];
        memset(v46, 0, v47);
        if (v35) goto continue_b51;
        v48 = ((uint64_t)v33 << 4) + (uint64_t)v34;
        v49 = v34;
        do {
            v50 = *(uint64_u *)v49;
            if (v50 == 0) goto continue_b50;
            v51 = (*(uint64_u *)(v49 + 8) >> 58) & 0xf;
            v52 = ((v50 + 0x651e95c4d06fbfb1) ^ v51) * 0x9ddfea08eb382d69;
            v53 = a1->f0x30_64;
            v54 = ((v52 >> 47) ^ (v51 ^ v52)) * 0x9ddfea08eb382d69;
            v55 = a1->f0x28_32 - 1;
            v56 = (((uint32_t)(v54 >> 47) ^ (uint32_t)v54) * 0xeb382d69) & v55;
            v57 = (void *)(v53 + (v56 << 4));
            if (*(uint64_u *)v57 != 0) {
                v58 = (void *)(v53 + 16);
                for (;;) {
                    v56 = (uint32_t)(((v56 << 4) + (uint64_t)v58 - v53) >> 4) & v55;
                    v57 = (void *)(v53 + (v56 << 4));
                    if (*(uint64_u *)v57 == 0) break;
                }
            }
            *(uint128_u *)v57 = *(uint128_u *)v49;
            *(uint128_u *)v49 = 0;
        continue_b50:
            v49 = v49 + 16;
        } while ((uint64_t)v49 != v48);
    continue_b51:
        sub_140018ce0(v34);
    }
    *(uint64_u *)v39 = a2;
    *(uint64_u *)(v39 + 8) = v32;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    v59 = a1->f0x30_64;
    v60 = (uint32_t)(((uint64_t)v39 - v59) >> 4);
    v61 = a1->f0x28_32;
    if (v61 == v60) {
        v62 = v60;
        v30 = *(ptr_u *)&local_78[8];
        v27 = (struct s_14524b350_34 *)(((uint64_t)v62 << 4) + v59);
    } else {
        v30 = *(ptr_u *)&local_78[8];
        v63 = v60;
        do {
            if (*(uint64_u *)(v59 + ((uint64_t)v63 << 4)) != 0) {
                v27 = (struct s_14524b350_34 *)(((uint64_t)v63 << 4) + v59);
                goto L_b56;
            }
            v64 = v63 + 1;
            v63 = v64;
        } while (v61 != v63);
        v65 = v61;
        v27 = (struct s_14524b350_34 *)(((uint64_t)v65 << 4) + v59);
    }
L_b56:
    sub_14524b9a0(v29, v27, v30);
    v66 = a1->f0x20_8;
    a1->f0x20_8 = v66 - 1;
    if (v66 != 1) {
        return;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v67 = a1->f0x0_32;
    for (;;) {
        v68 = atomic_cas32((uint64_t)a1, v67, v67 & 0xfeffffff);
        v69 = v67 == v68;
        v70 = v69 ? (uint64_t)v67 : (uint64_t)v68;
        if (v67 != v68) {
            v67 = v70;
        } else {
            break;
        }
    }
    if ((v70 & 0xff0000) == 0) {
        if ((v70 & 0xff00) == 0) {
            return;
        }
        v71 = a1->f0x0_32;
        for (;;) {
            v72 = atomic_cas32((uint64_t)a1, v71, v71 & 0xffff00ff);
            v73 = v71 == v72;
            v74 = v73 ? (uint64_t)v71 : (uint64_t)v72;
            if (v71 != v72) {
                v71 = v74;
            } else {
                break;
            }
        }
        v75 = (v74 >> 8) & 0xff;
        if (v75 == 0) {
            return;
        }
        v76 = a1->f0x8_64;
        v77 = (uint64_t)v75 << 32;
        *(uint64_u *)local_78 = v76;
        for (;;) {
            if (v76 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, v75, local_78) != 0) break;
                v76 = *(uint64_u *)local_78;
            } else {
                v78 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v76, v76 + v77);
                v79 = v76 == v78;
                v76 = v79 ? v76 : v78;
                if (*(uint64_u *)local_78 == (uint64_t)v76) break;
                *(uint64_u *)local_78 = v76;
            }
        }
    } else {
        v80 = v70 & 0xfeffffff;
        do {
            if (((uint32_t)v80 & 0xff0000) == 0) {
                return;
            }
            v81 = atomic_cas32((uint64_t)a1, (uint32_t)v80, (uint32_t)(v80 - 0x10000));
            v82 = (uint32_t)v80 == v81;
            v83 = v82 ? (uint64_t)(uint32_t)v80 : (uint64_t)v81;
            v84 = (uint32_t)v80 != v81;
            if (v84) {
                v80 = v83;
            } else {
                v85 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_78 = v85;
                    for (;;) {
                        if (v85 > -1) {
                            v86 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v85, (uint64_t)(v85 + 4294967296));
                            v87 = v85 == v86;
                            v85 = v87 ? v85 : v86;
                            if (*(uint64_u *)local_78 == (uint64_t)v85) goto break_b72;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, local_78) != 0) goto break_b72;
                        v85 = *(uint64_u *)local_78;
                    }
                }
            }
        break_b72:;
        } while (v84);
    }
    return;
}
