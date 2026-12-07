#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b97e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_142b97cf0.h"

void sub_142b97e20(struct s_142b97e20_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v8, v10, v11, v12, v13, v17, v18, v22, v23, v24, v25, v27, v28, v29, v30,
        v34, v35, v39, v40, v41, v42, v44, v45, v46, v47, v51, v52, v56, v57, v58, v59, v61, v62, v63,
        v64, v68;
    uint64_t v2, v3, v9, v15, v16, v19, v20, v26, v32, v33, v36, v37, v43, v49, v50, v53, v54, v60, v66,
        v67;
    void *v4, *v21, *v38, *v55;
    bool v14, v31, v48, v65;
    uint8_t local_38[48];

    a1->f0x58_64 = 0;
    a1->f0xab_8 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa9_8 = 0;
    a1->f0xaa_8 = 0;
    a1->f0xa8_8 = 0;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_38;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_38[16];
    a1->f0x40_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x48_32 = 0x3f800000;
    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = (uint64_t)v1 * 20;
        v3 = *(uint64_u *)&g_147be02c8 + v2;
        if (*(uint32_u *)v3 != 0) {
            v4 = (void *)(v3 + 4);
            v5 = atomic_add32((uint64_t)v4, 0xffffffff);
            if (v5 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v2 + 16) = 1;
                v6 = *(uint32_u *)&g_147be0300;
                if (v6 != 0) {
                    if (__builtin_expect(!!(*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 != v6), 0)) {
                        if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 < v6) {
                            v7 = v6;
                            do {
                                v8 = v7 - 1;
                                v9 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v10 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                                    if (v10 != (uint32_t)v9) {
                                        v11 = *(uint32_u *)&g_147be0308;
                                        if (v10 < (uint32_t)v9) break;
                                        v9 = v11;
                                    } else {
                                        v12 = v9 + 1;
                                        v13 = atomic_cas32((uint64_t)&g_147be0308, (uint32_t)v9, v12);
                                        v14 = (uint32_t)v9 == v13;
                                        v15 = v14 ? v9 : (uint64_t)v13;
                                        if ((uint32_t)v9 == v13) {
                                            v16 = (uint64_t)((uint32_t)v15 & v8) << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v16) = v1;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v16) = v12;
                                            goto L_b1;
                                        }
                                        v9 = v15;
                                    }
                                }
                                v17 = *(uint32_u *)&g_147be0300;
                                v7 = v17;
                            } while (v11 - *(uint32_u *)&g_147be0304 < v7);
                        }
                    }
                }
            }
        }
    }
L_b1:
    a1->f0x90_32 = 0xffffffff;
    a1->f0x80_32 = 0;
    a1->f0x68_64 = 0;
    v18 = a1->f0x94_32;
    if (__builtin_expect(!!(v18 != -1), 0)) {
        v19 = (uint64_t)v18 * 20;
        v20 = *(uint64_u *)&g_147be02c8 + v19;
        if (*(uint32_u *)v20 != 0) {
            v21 = (void *)(v20 + 4);
            v22 = atomic_add32((uint64_t)v21, 0xffffffff);
            if (v22 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v19 + 16) = 1;
                v23 = *(uint32_u *)&g_147be0300;
                if (v23 != 0) {
                    if (__builtin_expect(!!(*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 != v23), 0)) {
                        if (__builtin_expect(!!(*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 < v23), 1)) {
                            v24 = v23;
                            do {
                                v25 = v24 - 1;
                                v26 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v27 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v26 & v25) << 2));
                                    if (v27 != (uint32_t)v26) {
                                        v28 = *(uint32_u *)&g_147be0308;
                                        if (v27 < (uint32_t)v26) break;
                                        v26 = v28;
                                    } else {
                                        v29 = v26 + 1;
                                        v30 = atomic_cas32((uint64_t)&g_147be0308, (uint32_t)v26, v29);
                                        v31 = (uint32_t)v26 == v30;
                                        v32 = v31 ? v26 : (uint64_t)v30;
                                        if ((uint32_t)v26 == v30) {
                                            v33 = (uint64_t)((uint32_t)v32 & v25) << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v33) = v18;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v33) = v29;
                                            goto L_b2;
                                        }
                                        v26 = v32;
                                    }
                                }
                                v34 = *(uint32_u *)&g_147be0300;
                                v24 = v34;
                            } while (v28 - *(uint32_u *)&g_147be0304 < v24);
                        }
                    }
                }
            }
        }
    }
L_b2:
    a1->f0x94_32 = 0xffffffff;
    a1->f0x84_32 = 0;
    a1->f0x70_64 = 0;
    v35 = a1->f0x98_32;
    if (__builtin_expect(!!(v35 != -1), 0)) {
        v36 = (uint64_t)v35 * 20;
        v37 = *(uint64_u *)&g_147be02c8 + v36;
        if (*(uint32_u *)v37 != 0) {
            v38 = (void *)(v37 + 4);
            v39 = atomic_add32((uint64_t)v38, 0xffffffff);
            if (v39 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v36 + 16) = 1;
                v40 = *(uint32_u *)&g_147be0300;
                if (v40 != 0) {
                    if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 != v40) {
                        if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 < v40) {
                            v41 = v40;
                            do {
                                v42 = v41 - 1;
                                v43 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v44 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v43 & v42) << 2));
                                    if (v44 != (uint32_t)v43) {
                                        v45 = *(uint32_u *)&g_147be0308;
                                        if (v44 < (uint32_t)v43) break;
                                        v43 = v45;
                                    } else {
                                        v46 = v43 + 1;
                                        v47 = atomic_cas32((uint64_t)&g_147be0308, (uint32_t)v43, v46);
                                        v48 = (uint32_t)v43 == v47;
                                        v49 = v48 ? v43 : (uint64_t)v47;
                                        if ((uint32_t)v43 == v47) {
                                            v50 = (uint64_t)((uint32_t)v49 & v42) << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v50) = v35;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v50) = v46;
                                            goto L_b3;
                                        }
                                        v43 = v49;
                                    }
                                }
                                v51 = *(uint32_u *)&g_147be0300;
                                v41 = v51;
                            } while (v45 - *(uint32_u *)&g_147be0304 < v41);
                        }
                    }
                }
            }
        }
    }
L_b3:
    a1->f0x98_32 = 0xffffffff;
    a1->f0x88_32 = 0;
    a1->f0x78_64 = 0;
    v52 = a1->f0x9c_32;
    if (__builtin_expect(!!(v52 != -1), 0)) {
        v53 = (uint64_t)v52 * 20;
        v54 = *(uint64_u *)&g_147be02c8 + v53;
        if (*(uint32_u *)v54 != 0) {
            v55 = (void *)(v54 + 4);
            v56 = atomic_add32((uint64_t)v55, 0xffffffff);
            if (v56 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v53 + 16) = 1;
                v57 = *(uint32_u *)&g_147be0300;
                if (v57 != 0) {
                    if (__builtin_expect(!!(*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 != v57), 0)) {
                        if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 < v57) {
                            v58 = v57;
                            do {
                                v59 = v58 - 1;
                                v60 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v61 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v60 & v59) << 2));
                                    if (v61 != (uint32_t)v60) {
                                        v62 = *(uint32_u *)&g_147be0308;
                                        if (v61 < (uint32_t)v60) break;
                                        v60 = v62;
                                    } else {
                                        v63 = v60 + 1;
                                        v64 = atomic_cas32((uint64_t)&g_147be0308, (uint32_t)v60, v63);
                                        v65 = (uint32_t)v60 == v64;
                                        v66 = v65 ? v60 : (uint64_t)v64;
                                        if ((uint32_t)v60 == v64) {
                                            v67 = (uint64_t)((uint32_t)v66 & v59) << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v67) = v52;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v67) = v63;
                                            goto L_b4;
                                        }
                                        v60 = v66;
                                    }
                                }
                                v68 = *(uint32_u *)&g_147be0300;
                                v58 = v68;
                            } while (v62 - *(uint32_u *)&g_147be0304 < v58);
                        }
                    }
                }
            }
        }
    }
L_b4:
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x8c_32 = 0;
    return;
}
