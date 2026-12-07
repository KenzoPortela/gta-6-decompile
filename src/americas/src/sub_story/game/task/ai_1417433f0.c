#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417433f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"

void sub_1417433f0(void)
{
    uint64_t v1;

    v1 = *(int32_u *)&g_1477b1590;
    sub_141743410(g_1477b1190, g_1477b1190 + (v1 << 5), v1); return;
}

void sub_141743410(struct s_141743410_0 *a1, struct s_141743410_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v13, v14, v19, v25, v27, v37, v38, v43, v44, v49;
    struct s_141743410_1 *v2, *v18, *v32, *v36, *v60, *v64, *v68, *v69;
    int64_t v3, v5, v11, v12, v15, v20, v21, v22, v23, v24, v26, v28, v33;
    void *v9, *v16, *v17, *v29, *v30, *v31, *v39, *v40, *v46, *v47, *v50, *v51, *v53, *v54;
    uint32_t v34, v35, v41, v42, v45, v48, v52, v55, v56, v57, v61, v62, v65, v66, v72, v73;
    struct s_141743410_0 *v58, *v59, *v70, *v71, *v74, *v75, *v76;
    bool v63, v67;
    uint8_t local_58[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 5);
                    *(uint64_u *)&local_58[16] = *(uint64_u *)(v9 + 16);
                    *(uint128_t *)local_58 = *(uint128_t *)v9;
                    v10 = *(uint64_u *)(v9 + 24);
                    if (v3 > v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (*(uint32_u *)((void *)a1 + (v14 << 5) + 24) <= *(uint32_u *)((void *)a1 + (v11 << 5) + 24)) {
                                v11 = v14;
                            }
                            *(v256_u *)((void *)a1 + (v12 << 5)) = *(v256_u *)((void *)a1 + (v11 << 5));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v11 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 5);
                            if (*(uint32_u *)(v16 + 24) <= (uint32_t)v10) break;
                            *(v256_u *)((void *)a1 + (v11 << 5)) = *(v256_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                break;
                            }
                            v11 = v15;
                        }
                    }
                    v17 = (void *)a1 + (v11 << 5);
                    *(uint64_u *)(v17 + 16) = *(uint64_u *)&local_58[16];
                    *(uint128_t *)v17 = *(uint128_t *)local_58;
                    *(uint64_u *)(v17 + 24) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    *(uint64_u *)&local_58[16] = *(uint64_u *)((void *)a2 - 16);
                    v18 = (void *)a2 - 32;
                    *(uint128_t *)local_58 = *(uint128_t *)v18;
                    v19 = *(uint64_u *)((void *)a2 - 8);
                    *(v256_u *)v18 = *(v256_u *)a1;
                    v20 = (uint64_t)v18 - (uint64_t)a1;
                    v21 = (v20 >> 5) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(uint32_u *)((void *)a1 + (v26 << 5) + 24) <= *(uint32_u *)((void *)a1 + (v23 << 5) + 24)) {
                                v23 = v26;
                            }
                            *(v256_u *)((void *)a1 + (v24 << 5)) = *(v256_u *)((void *)a1 + (v23 << 5));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x20) == 0 && v23 == v22) {
                        *(v256_u *)((void *)a1 + (v22 << 5)) = *(v256_u *)((void *)a1 + (v21 << 5));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b108;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = (void *)a1 + (v28 << 5);
                        if (*(uint32_u *)(v29 + 24) <= (uint32_t)v19) break;
                        *(v256_u *)((void *)a1 + (v23 << 5)) = *(v256_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b108:
                    v30 = (void *)a1 + (v23 << 5);
                    *(uint64_u *)(v30 + 16) = *(uint64_u *)&local_58[16];
                    *(uint128_t *)v30 = *(uint128_t *)local_58;
                    *(uint64_u *)(v30 + 24) = v19;
                    if (v20 <= 32) {
                        return;
                    }
                    a2 = v18;
                }
            }
            v31 = (void *)a2 - 32;
            v32 = (void *)a1 + (v3 << 5);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 5;
            if (v33 < 41) {
                v34 = v32->f0x18_32;
                if (v34 <= a1->f0x18_32) {
                    v35 = v34;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_58;
                    v35 = v32->f0x18_32;
                }
                if (*(uint32_u *)((void *)a2 - 8) <= v35) {
                    v36 = v32;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v31;
                    *(v256_u *)v31 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_58;
                    if (v32->f0x18_32 <= a1->f0x18_32) {
                        v36 = v32;
                    } else {
                        *(v256_u *)local_58 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_58;
                        v36 = v32;
                    }
                }
            } else {
                v37 = (uint64_t)(v33 + 1) >> 3;
                v38 = v37 << 5;
                v39 = (void *)a1 + v38;
                v40 = v39 + 24;
                v41 = *(uint32_u *)v40;
                if (v41 <= a1->f0x18_32) {
                    v42 = v41;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v39;
                    *(v256_u *)v39 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_58;
                    v42 = *(uint32_u *)v40;
                }
                v43 = v37 << 6;
                v44 = v43 + (uint64_t)a1;
                if (*(uint32_u *)(v44 + 24) > v42) {
                    *(v256_u *)local_58 = *(v256_u *)v44;
                    *(v256_u *)v44 = *(v256_u *)v39;
                    *(v256_u *)v39 = *(v256_u *)local_58;
                    if (*(uint32_u *)v40 > a1->f0x18_32) {
                        *(v256_u *)local_58 = *(v256_u *)v39;
                        *(v256_u *)v39 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_58;
                    }
                }
                v45 = v32->f0x18_32;
                v46 = (void *)v32 - v38;
                v47 = v46 + 24;
                if (v45 <= *(uint32_u *)v47) {
                    v48 = v45;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)v46;
                    *(v256_u *)v46 = *(v256_u *)local_58;
                    v48 = v32->f0x18_32;
                }
                v49 = v38 + (uint64_t)v32;
                if (*(uint32_u *)(v49 + 24) > v48) {
                    *(v256_u *)local_58 = *(v256_u *)v49;
                    *(v256_u *)v49 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_58;
                    if (v32->f0x18_32 > *(uint32_u *)v47) {
                        *(v256_u *)local_58 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v46;
                        *(v256_u *)v46 = *(v256_u *)local_58;
                    }
                }
                v50 = v31 + (-v37 << 5);
                v51 = v50 + 24;
                v52 = *(uint32_u *)v51;
                v53 = v31 - v43;
                v54 = v53 + 24;
                if (v52 <= *(uint32_u *)v54) {
                    v55 = v52;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v50;
                    *(v256_u *)v50 = *(v256_u *)v53;
                    *(v256_u *)v53 = *(v256_u *)local_58;
                    v55 = *(uint32_u *)v51;
                }
                if (*(uint32_u *)((void *)a2 - 8) > v55) {
                    *(v256_u *)local_58 = *(v256_u *)v31;
                    *(v256_u *)v31 = *(v256_u *)v50;
                    *(v256_u *)v50 = *(v256_u *)local_58;
                    if (*(uint32_u *)v51 > *(uint32_u *)v54) {
                        *(v256_u *)local_58 = *(v256_u *)v50;
                        *(v256_u *)v50 = *(v256_u *)v53;
                        *(v256_u *)v53 = *(v256_u *)local_58;
                    }
                }
                v56 = v32->f0x18_32;
                if (v56 <= *(uint32_u *)v40) {
                    v57 = v56;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)v39;
                    *(v256_u *)v39 = *(v256_u *)local_58;
                    v57 = v32->f0x18_32;
                }
                if (*(uint32_u *)v51 <= v57) {
                    v36 = v32;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v50;
                    *(v256_u *)v50 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_58;
                    if (v32->f0x18_32 <= *(uint32_u *)v40) {
                        v36 = v32;
                    } else {
                        *(v256_u *)local_58 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v39;
                        *(v256_u *)v39 = *(v256_u *)local_58;
                        v36 = v32;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                if (v36->f0x18_32 != *(uint32_u *)((void *)v36 - 8)) break;
                v36 = (void *)v36 - 32;
            }
            v58 = (void *)v32 + 32;
            while ((uint64_t)v58 < (uint64_t)a2) {
                if (v36->f0x18_32 != v58->f0x18_32) break;
                v58 = (void *)v58 + 32;
            }
            v59 = v58;
            v60 = v36;
            for (;;) {
                if ((uint64_t)v58 < (uint64_t)a2) {
                    v61 = v36->f0x18_32;
                    v62 = v58->f0x18_32;
                    v63 = v61 < v62;
                    if (v61 <= v62) {
                        if (v63) goto L_b42;
                        if (v58 != v59) {
                            *(v256_u *)local_58 = *(v256_u *)v59;
                            *(v256_u *)v59 = *(v256_u *)v58;
                            *(v256_u *)v58 = *(v256_u *)local_58;
                        }
                        v59 = (void *)v59 + 32;
                    }
                    v58 = (void *)v58 + 32;
                    continue;
                }
            L_b42:
                if ((uint64_t)v60 <= (uint64_t)a1) {
                    v64 = v60;
                } else {
                    do {
                        v65 = v36->f0x18_32;
                        v64 = (void *)v60 - 32;
                        v66 = *(uint32_u *)((void *)v60 - 8);
                        v67 = v66 < v65;
                        if (v66 <= v65) {
                            if (v67) {
                                v64 = v60;
                                goto L_b52;
                            }
                            v68 = (void *)v36 - 32;
                            if (v60 == v36) {
                                v36 = v68;
                            } else {
                                *(v256_u *)local_58 = *(v256_u *)v68;
                                *(v256_u *)v68 = *(v256_u *)v64;
                                *(v256_u *)v64 = *(v256_u *)local_58;
                                v36 = v68;
                            }
                        }
                        v60 = v64;
                    } while ((uint64_t)v60 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v58 == a2 && (void *)v64 == a1) break;
                if ((void *)v64 == a1) {
                    if (v59 != v58) {
                        *(v256_u *)local_58 = *(v256_u *)v36;
                        *(v256_u *)v36 = *(v256_u *)v59;
                        *(v256_u *)v59 = *(v256_u *)local_58;
                    }
                    *(v256_u *)local_58 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)local_58;
                    v58 = (void *)v58 + 32;
                    v36 = (void *)v36 + 32;
                    v59 = (void *)v59 + 32;
                    v60 = v64;
                } else {
                    v60 = (void *)v64 - 32;
                    if ((void *)v58 == a2) {
                        v69 = (void *)v36 - 32;
                        if (v64 != v36) {
                            *(v256_u *)local_58 = *(v256_u *)v60;
                            *(v256_u *)v60 = *(v256_u *)v69;
                            *(v256_u *)v69 = *(v256_u *)local_58;
                        }
                        *(v256_u *)local_58 = *(v256_u *)v69;
                        v59 = (void *)v59 - 32;
                        *(v256_u *)v69 = *(v256_u *)v59;
                        *(v256_u *)v59 = *(v256_u *)local_58;
                        v36 = v69;
                    } else {
                        *(v256_u *)local_58 = *(v256_u *)v58;
                        *(v256_u *)v58 = *(v256_u *)v60;
                        *(v256_u *)v60 = *(v256_u *)local_58;
                        v58 = (void *)v58 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                sub_141743410(v59, a2, a3);
                v2 = v36;
                a2 = v36;
                v59 = a1;
            } else {
                sub_141743410(a1, v36, a3);
                v2 = a2;
                a1 = v59;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v59;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v70 = (void *)a1 + 32;
    if ((void *)v70 == a2) {
        return;
    }
    v71 = a1;
    do {
        *(uint64_u *)&local_58[16] = v70->f0x10_64;
        *(uint128_t *)local_58 = *(uint128_t *)v70;
        v72 = v71->f0x38_32;
        v73 = v71->f0x3c_32;
        if (v72 <= a1->f0x18_32) {
            if (v72 <= *(uint32_u *)((void *)v70 - 8)) {
                v74 = v70;
            } else {
                v75 = v70;
                for (;;) {
                    v74 = (void *)v75 - 32;
                    *(v256_u *)v75 = *(v256_u *)v74;
                    if (v72 > *(uint32_u *)((void *)v75 - 40)) {
                        v75 = v74;
                    } else {
                        break;
                    }
                }
            }
            v74->f0x10_64 = *(uint64_u *)&local_58[16];
            *(uint128_t *)v74 = *(uint128_t *)local_58;
        } else {
            sub_140301860(a1, v70, (void *)v71 + 64);
            a1->f0x10_64 = *(uint64_u *)&local_58[16];
            *(uint128_t *)a1 = *(uint128_t *)local_58;
            v74 = a1;
        }
        v74->f0x18_32 = v72;
        v74->f0x1c_32 = v73;
        v76 = (void *)v70 + 32;
        v71 = v70;
        v70 = v76;
    } while ((void *)v70 != a2);
    return;
}
