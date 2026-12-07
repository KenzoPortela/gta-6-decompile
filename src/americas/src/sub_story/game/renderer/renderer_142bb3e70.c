#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb3e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144eb0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f180a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145528170.h"

int8_t sub_142bb3e70(struct s_142bb3e70_0 *a1)
{
    uint64_t r15;
    struct s_142bb3e70_32 *v1, *v9;
    uint32_t v2, v3, v4, v37, v42, v60, v61;
    void *v5, *v6, *v7, *v18, *v26, *v28, *v44;
    uint8_t v8, v12, v15, v19, v20, v21, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34, v35, v38, v39,
        v40, v41, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint64_t v10, v17, v27, v36, v43, v47, v58, v59, v62, v64, v65;
    int32_t v11;
    struct s_142bb3e70_33 *v13;
    struct s_142bb3e70_34 *v14;
    struct s_144eb0b60_0 *v16;
    struct s_142bb3e70_37 *v63;
    uint8_t local_108[64];
    uint8_t local_c8[8];
    uint8_t local_a0[40];

    v1 = (struct s_142bb3e70_32 *)a1->f0x48_64;
    v2 = a1->f0x28_32;
    v3 = a1->f0x30_32;
    v4 = a1->f0x38_32;
    v5 = (void *)a1->f0x18_64;
    v6 = (void *)a1->f0x20_64;
    v7 = (void *)a1->f0x40_64;
    v8 = v1->f0xc_8;
    v9 = v8 != 0 ? v1 : NULL;
    if (v8 == 1) {
        QueryPerformanceCounter(local_c8);
        r15 = *(uint64_u *)local_c8;
    }
    v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
    v11 = 0xff000000;
    for (;;) {
        v12 = *(uint8_t *)(v7 + ((v11 >> 24) + v10) + 24);
        if (v12 == 30) goto continue_142bb3f1b;
        v13 = *(ptr_u *)(v7 + ((uint64_t)v12 << 3) + 160);
        if (v13 == NULL || (v13->f0x12_8 & 4) != 0) goto continue_142bb3f1b;
        v14 = (struct s_142bb3e70_34 *)v13->f0x18_64;
        sub_144f180a0(v14->f0x0_64, *(uint64_u *)v5, 0, v14->f0x38_32, 1, 1);
        sub_145528170(v14->f0x0_64, *(uint64_u *)v6, v14->f0x8_64 + 60, v2, 1, 1);
        v15 = *(uint8_t *)(v7 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v15 == 30) {
            v16 = (struct s_144eb0b60_0 *)__clobbered_rcx;
        } else {
            v16 = *(ptr_u *)(v7 + ((uint64_t)v15 << 3) + 160);
            if (v16 != NULL) {
                sub_144eb0b60(v16, v4, v14, v3);
                v16 = (struct s_144eb0b60_0 *)__clobbered_rcx;
            }
        }
        v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v18 = v7 + v17;
        v19 = *(uint8_t *)(v18 + 24);
        if (v19 != 30) {
            v20 = v19;
        } else {
            v21 = *(uint8_t *)(v18 + 25);
            if (v21 != 30) {
                v20 = v21;
            } else {
                v22 = *(uint8_t *)(v18 + 26);
                if (v22 != 30) {
                    v20 = v22;
                } else {
                    v23 = *(uint8_t *)(v18 + 27);
                    if (v23 != 30) {
                        v20 = v23;
                    } else {
                        v24 = *(uint8_t *)(v18 + 28);
                        if (v24 != 30) {
                            v20 = v24;
                        } else {
                            v25 = *(uint8_t *)(v18 + 29);
                            if (v25 == 30) goto L_b40;
                            v20 = v25;
                        }
                    }
                }
            }
        }
        v26 = *(ptr_u *)(v7 + ((uint64_t)v20 << 3) + 160);
        if (v26 != NULL) {
            v27 = (uint64_t)((uint32_t)*(uint8_t *)&g_147c17ac8 << 1) * 3;
            v28 = v7 + v27;
            v29 = *(uint8_t *)(v28 + 24);
            if (v29 != 30) {
                v30 = v29;
            } else {
                v31 = *(uint8_t *)(v28 + 25);
                if (v31 != 30) {
                    v30 = v31;
                } else {
                    v32 = *(uint8_t *)(v28 + 26);
                    if (v32 != 30) {
                        v30 = v32;
                    } else {
                        v33 = *(uint8_t *)(v28 + 27);
                        if (v33 != 30) {
                            v30 = v33;
                        } else {
                            v34 = *(uint8_t *)(v28 + 28);
                            if (v34 != 30) {
                                v30 = v34;
                            } else {
                                v35 = *(uint8_t *)(v28 + 29);
                                if (v35 == 30) goto L_b40;
                                v30 = v35;
                            }
                        }
                    }
                }
            }
            v36 = *(uint64_u *)(v7 + ((uint64_t)v30 << 3) + 160);
            if (v36 != 0) {
                *(uint64_u *)local_c8 = 4;
                sub_142bb41e0(*(uint32_u *)(v36 + 44), *(uint64_u *)(v36 + 48), local_c8);
                v37 = *(uint32_u *)&local_c8[4];
                if (v37 != 0) {
                    v38 = *(uint8_t *)(v26 + 152);
                    v39 = *(uint8_t *)(v26 + 232);
                    v40 = *(uint8_t *)(v26 + 164);
                    *(uint64_u *)&local_108[48] = r15;
                    v41 = v38 - 1 + (v38 < 3);
                    sub_144e2ab00(local_a0, *(uint64_u *)(*(uint64_u *)(sub_144db7870(v7) + 128) + 64), v14);
                    v42 = *(uint8_t *)&g_14abc3b18;
                    *(ptr_u *)&local_108[56] = v9;
                    v43 = (uint64_t)(v42 << 1) * 3;
                    v44 = v7 + v43;
                    v45 = *(uint8_t *)(v44 + 24);
                    if (v45 != 30) {
                        v46 = v45;
                        v47 = *(uint64_u *)(v7 + ((uint64_t)v46 << 3) + 160);
                    } else {
                        v48 = *(uint8_t *)(v44 + 25);
                        if (v48 != 30) {
                            v49 = v48;
                            v47 = *(uint64_u *)(v7 + ((uint64_t)v49 << 3) + 160);
                        } else {
                            v50 = *(uint8_t *)(v44 + 26);
                            if (v50 != 30) {
                                v51 = v50;
                                v47 = *(uint64_u *)(v7 + ((uint64_t)v51 << 3) + 160);
                            } else {
                                v52 = *(uint8_t *)(v44 + 27);
                                if (v52 != 30) {
                                    v53 = v52;
                                    v47 = *(uint64_u *)(v7 + ((uint64_t)v53 << 3) + 160);
                                } else {
                                    v54 = *(uint8_t *)(v44 + 28);
                                    if (v54 != 30) {
                                        v55 = v54;
                                        v47 = *(uint64_u *)(v7 + ((uint64_t)v55 << 3) + 160);
                                    } else {
                                        v56 = *(uint8_t *)(v44 + 29);
                                        if (v56 != 30) {
                                            v57 = v56;
                                            v47 = *(uint64_u *)(v7 + ((uint64_t)v57 << 3) + 160);
                                        } else {
                                            v47 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v58 = (uint64_t)v37 << 3;
                    v59 = v47 + 168;
                    v60 = (uint32_t)1 << (v40 & 0x1f);
                    v61 = (uint32_t)1 << (v41 & 0x1f);
                    v62 = 0;
                    do {
                        v63 = *(ptr_u *)(local_108 + v62 + 72);
                        if ((v63->f0x7c_8 & v39) != 0 && (v60 & v63->f0x7d_8) != 0 && (v63->f0x7e_8 & v61) != 0) {
                            sub_1406e9390(v63, v14->f0x8_64, v14->f0x0_64, local_a0, v59, v4);
                        }
                        v62 = v62 + 8;
                    } while (v58 != v62);
                    sub_144e2aa90(local_a0);
                    v9 = *(ptr_u *)&local_108[56];
                    r15 = *(uint64_u *)&local_108[48];
                }
            }
        }
    L_b40:
        if (v9 != NULL) {
            QueryPerformanceCounter(local_c8);
            v64 = *(uint64_u *)local_c8 - r15;
            v65 = atomic_add64((uint64_t)v9, v64);
        }
        return 1;
    continue_142bb3f1b:
        v11 = v11 + 16777216;
    }
}

void sub_142bb41e0(uint32_t a1, void *a2, struct s_142bb41e0_2 *a3)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4, v7;
    void *v5;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    v3 = 0;
    v4 = a3->f0x4_32;
    do {
        v5 = a2 + v3;
        if (*(uint32_u *)v5 == 0xbf514eda) {
            v6 = *(uint64_u *)(v5 + 16);
            v7 = v4 + 1;
            a3->f0x4_32 = v7;
            *(uint64_u *)((void *)a3 + ((uint64_t)v4 << 3) + 8) = v6;
            v4 = v7;
        }
        v3 = v3 + 40;
    } while (v2 != v3);
    return;
}
