#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1450422a0(struct s_1450422a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v17, v18, v23, v25, v26, v27, v28, v32, v35, v38, v39, v40,
        v41, v42, v43, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v60, v63, v66, v67, v68, v70,
        v72;
    struct s_1450422a0_32 *v2;
    uint64_t v7, v8, v14, v15, v20, v24, v29, v30, v44, v45, v58, v59, v64, v69, v71, v73;
    uint8_t v10, v13, v61;
    void *v11, *v19, *v21, *v34, *v51, *v52, *v62;
    int32_t v16;
    struct s_1450422a0_33 *v22;
    struct s_1450422a0_34 *v31, *v37;
    bool v33, v36, v74;
    struct s_1450422a0_35 *v65;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        sub_140188ef0(a1); return;
    }
    v2 = *(ptr_u *)&g_1499fd288;
    sub_140004b40(&g_1499fd168);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499fd168);
        sub_140188ef0(a1); return;
    }
    v4 = v3 - 1;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2->f0x8_64;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v9 = *(uint32_u *)(v7 + (v8 << 3));
    v10 = v9 != 0x1ffff;
    if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
        v11 = (void *)(v7 + 8);
        for (;;) {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
            v12 = *(uint32_u *)(v7 + (v8 << 3));
            v13 = v12 != 0x1ffff;
            v10 = v13;
            if ((v13 & (v12 != v1)) == 0) break;
        }
    }
    if (v10 == 0) {
        sub_144d9dab0(&g_1499fd168);
        sub_140188ef0(a1); return;
    }
    v14 = v7 + (v8 << 3) + 4;
    v15 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v14 << 2);
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 >= 2) {
        sub_144d9dab0(&g_1499fd168);
        sub_140188ef0(a1); return;
    }
    v17 = *(uint32_u *)v14;
    sub_140004b40(&g_1499fd168);
    if ((int32_t)v17 >= 0) {
        v18 = v2->f0x14_32;
        if (v18 > v17) {
            v19 = (void *)v2->f0x18_64;
            v20 = (int64_t)(int32_t)v17 << 3;
            v21 = v19 + v20;
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                v23 = v2->f0x0_32;
                if (v23 == 0) {
                    v24 = v23;
                } else {
                    v25 = v22->f0x0_32;
                    if (v25 == 0x1ffff) {
                        v24 = v23;
                    } else {
                        v26 = v23 - 1;
                        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                        v29 = v2->f0x8_64;
                        v30 = ((v28 >> 16) ^ v28) & v26;
                        v31 = (struct s_1450422a0_34 *)(v29 + (v30 << 3));
                        v32 = v31->f0x0_32;
                        v33 = v32 == 0x1ffff;
                        if (v33 || v32 == v25) {
                            if (v33) {
                                v24 = v26;
                                goto L_b22;
                            }
                        } else {
                            v34 = (void *)(v29 + 8);
                            do {
                                v30 = (uint32_t)(((uint64_t)v34 + (v30 << 3) - v29) >> 3) & v26;
                                v31 = (struct s_1450422a0_34 *)(v29 + (v30 << 3));
                                v35 = v31->f0x0_32;
                                v36 = v35 == 0x1ffff;
                            } while (!v36 && v35 != v25);
                            if (v36) {
                                v24 = v26;
                                goto L_b22;
                            }
                        }
                        v24 = v26 & (uint32_t)(((uint64_t)v31 - v29 + 8) >> 3);
                        v37 = (struct s_1450422a0_34 *)(v29 + (v24 << 3));
                        v38 = v37->f0x0_32;
                        v39 = v38;
                        while (v39 != 0x1ffff) {
                            v40 = v2->f0x0_32;
                            v41 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                            v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                            v43 = v40 - 1;
                            v44 = ((v42 >> 16) ^ v42) & v43;
                            v45 = v29 + (v44 << 3);
                            if ((uint32_t)(((uint64_t)v31 + (((uint64_t)v31 < v45 ? (uint64_t)v40 : 0) << 3) - v45) >> 3) < (uint32_t)(((uint64_t)v37 + ((v24 >= v44 ? 0 : (uint64_t)v40) << 3) - v45) >> 3)) {
                                v31->f0x0_32 = v39;
                                v31->f0x4_32 = v37->f0x4_32;
                                v31 = v37;
                            }
                            v24 = (uint32_t)(((uint64_t)v37 - v29 + 8) >> 3) & v43;
                            v37 = (struct s_1450422a0_34 *)(v29 + (v24 << 3));
                            v46 = v37->f0x0_32;
                            v39 = v46;
                        }
                        v31->f0x0_32 = 0x1ffff;
                        v2->f0x4_32 = v2->f0x4_32 - 1;
                    }
                }
            L_b22:
                v47 = v18 - 1;
                if (v47 == v17) {
                    v48 = v17;
                } else {
                    *(uint64_u *)v21 = *(uint64_u *)(v19 + ((uint64_t)v47 << 3));
                    v48 = v2->f0x14_32 - 1;
                }
                v2->f0x14_32 = v48;
                v49 = v2->f0x24_32 - 1;
                if (v49 == v17) {
                    v50 = v17;
                } else {
                    v51 = (void *)v2->f0x28_64;
                    *(uint32_u *)(v51 + ((int64_t)(int32_t)v17 << 2)) = *(uint32_u *)(v51 + ((uint64_t)v49 << 2));
                    v50 = v2->f0x24_32 - 1;
                    v48 = v2->f0x14_32;
                }
                v2->f0x24_32 = v50;
                if (v48 > v17) {
                    v52 = *(ptr_u *)(v2->f0x18_64 + v20);
                    if (v52 != NULL) {
                        v53 = v2->f0x0_32;
                        if (v53 != 0) {
                            v54 = *(uint32_u *)v52;
                            if (v54 != 0x1ffff) {
                                v55 = v53 - 1;
                                v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                                v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                                v58 = v2->f0x8_64;
                                v59 = ((v57 >> 16) ^ v57) & v55;
                                v60 = *(uint32_u *)(v58 + (v59 << 3));
                                v61 = v60 != 0x1ffff;
                                if (v60 != 0x1ffff && v60 != v54) {
                                    v62 = (void *)(v58 + 8);
                                    for (;;) {
                                        v59 = (uint32_t)(((uint64_t)v62 + (v59 << 3) - v58) >> 3) & v55;
                                        v63 = *(uint32_u *)(v58 + (v59 << 3));
                                        v61 = v63 != 0x1ffff;
                                        if (v63 == 0x1ffff || v63 == v54) break;
                                    }
                                }
                                if (v61 != 0) {
                                    *(uint32_u *)(v58 + (v59 << 3) + 4) = v17;
                                }
                            }
                        }
                    }
                }
                sub_144d9dab0(&g_1499fd168);
                v22->f0xc_32 = 0;
                v64 = v22->f0x10_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                v22->f0x8_32 = 0;
                v22->f0x10_64 = 0;
                v65 = *(ptr_u *)&g_1499fd0a0;
                v66 = ((uint64_t)v22 - v65->f0x0_64) / v65->f0x8_32;
                v67 = (*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
                v68 = v67 < 0xfffe0000 ? v67 + 0x20000 : (v66 & 0x1ffff) | 0x20000;
                v69 = v65->f0x20_64;
                v70 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
                v71 = v68 & 0x1ffff;
                v72 = v68 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v65->f0x28_64 + (v71 << 2)) = ((uint32_t)v69 & 0x1ffff) | v72;
                    v73 = atomic_cas64((uint64_t)&v65->f0x20_64, v69, ((v69 & 0xffffffff00000000) | v71) + 0x100000000);
                    v74 = v69 == v73;
                    if (v69 != v73) {
                        v69 = v74 ? v69 : v73;
                    } else {
                        break;
                    }
                }
                if (v65->f0x18_64 == 0) {
                    sub_144d9dab0(&g_1499fd168);
                    sub_140188ef0(a1); return;
                }
                sub_140189080(v65, v22);
                sub_144d9dab0(&g_1499fd168);
                sub_140188ef0(a1); return;
            }
        }
    }
    sub_144d9dab0(&g_1499fd168);
    sub_144d9dab0(&g_1499fd168);
    sub_140188ef0(a1); return;
}
