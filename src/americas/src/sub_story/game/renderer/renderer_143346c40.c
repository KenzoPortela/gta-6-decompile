#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143346c40.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143346c40(void)
{
    struct s_143346c40_32 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v25, *v27, *v28, *v29, *v30, *v31, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72;
    uint32_t v3, v23, v32, v54;
    uint64_t v4, v5, v24, v26, v33, v34, v55, v56;

    if (*(uint8_t *)&g_14856e348 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14856e340;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = v1->f0x10_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v6 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v5 = v5 + 144;
            } while (v4 != v5);
            v2 = (void *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v22 = (void *)v1->f0x8_64;
        v23 = v1->f0x0_32;
        if (v23 != 0) {
            v24 = (uint64_t)v23 * 1552 + (uint64_t)v22;
            do {
                v25 = v22 + 16;
                v26 = 0;
                do {
                    v27 = v22 + v26;
                    if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b121;
                    *(uint8_t *)v27 = 128;
                    v28 = v25 + v26 * 96;
                    v29 = v28 + 88;
                    v30 = *(ptr_u *)v29;
                    v31 = v28 + 80;
                    v32 = *(uint32_u *)v31;
                    if (v32 != 0) {
                        v33 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 6);
                        v34 = 0;
                        do {
                            v35 = v30 + v34;
                            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                *(uint8_t *)v35 = 128;
                            }
                            v36 = v35 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                *(uint8_t *)v36 = 128;
                            }
                            v37 = v35 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                *(uint8_t *)v37 = 128;
                            }
                            v38 = v35 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                *(uint8_t *)v38 = 128;
                            }
                            v39 = v35 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                *(uint8_t *)v39 = 128;
                            }
                            v40 = v35 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                *(uint8_t *)v40 = 128;
                            }
                            v41 = v35 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v35 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v35 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v35 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v35 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v35 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v35 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v48 = v35 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                *(uint8_t *)v48 = 128;
                            }
                            v49 = v35 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v35 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v34 = v34 + 80;
                        } while (v33 != v34);
                        v30 = *(ptr_u *)v29;
                    }
                    *(uint32_u *)(v28 + 84) = 0;
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                    *(uint32_u *)v31 = 0;
                    *(uint64_u *)v29 = 0;
                    v51 = v28 + 72;
                    v52 = *(ptr_u *)v51;
                    v53 = v28 + 64;
                    v54 = *(uint32_u *)v53;
                    if (v54 != 0) {
                        v55 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 6);
                        v56 = 0;
                        do {
                            v57 = v52 + v56;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v57 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v57 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v57 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v57 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = v57 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = v57 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = v57 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = v57 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = v57 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = v57 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = v57 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v69 = v57 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                *(uint8_t *)v69 = 128;
                            }
                            v70 = v57 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                *(uint8_t *)v70 = 128;
                            }
                            v71 = v57 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                *(uint8_t *)v71 = 128;
                            }
                            v72 = v57 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                                *(uint8_t *)v72 = 128;
                            }
                            v56 = v56 + 80;
                        } while (v55 != v56);
                        v52 = *(ptr_u *)v51;
                    }
                    *(uint32_u *)(v28 + 68) = 0;
                    if (v52 != NULL) {
                        sub_144d9c130(v52);
                    }
                    *(uint32_u *)v53 = 0;
                    *(uint64_u *)v51 = 0;
                continue_b121:
                    v26 = v26 + 1;
                } while (v26 != 16);
                v22 = v22 + 1552;
            } while ((uint64_t)v22 != v24);
            v22 = (void *)v1->f0x8_64;
        }
        v1->f0x4_32 = 0;
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    *(uint64_u *)&g_14856e340 = 0;
    *(uint8_t *)&g_14856e348 = 0;
    return;
}
