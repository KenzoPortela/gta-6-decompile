#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d40a0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_143618d00.h"

void sub_1454d40a0(struct s_1454d40a0_0 *a1, struct s_1454d40a0_0 *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v15, v16, v21, v40, v42, v43, v45, v49, v52, v53, v60, v66, v68, v76;
    struct s_1454d40a0_0 *v2, *v5, *v8, *v30, *v31, *v32, *v36, *v38, *v39, *v57, *v72, *v73, *v77, *v78,
        *v79;
    void *v3, *v11, *v12, *v18, *v19, *v22, *v23, *v25, *v26, *v46, *v55, *v56, *v70, *v71;
    int64_t v4, v41, v44, v50, v51, v54, v61, v62, v63, v64, v65, v67, v69;
    uint32_t v6, v7, v13, v14, v17, v20, v24, v27, v28, v29, v33, v34, v35, v37, v47, v48, v58, v59, v74,
        v75;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = v5->f0x10_32;
                    if (v6 < a1->f0x10_32) {
                        *(v256_u *)local_78 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v7 = v5->f0x10_32;
                    } else {
                        v7 = v6;
                    }
                    if (*(uint32_u *)((void *)a2 - 16) < v7) {
                        *(v256_u *)local_78 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_78;
                        if (v5->f0x10_32 >= a1->f0x10_32) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_78 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_78;
                            v8 = v5;
                        }
                    } else {
                        v8 = v5;
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 5;
                    v11 = (void *)a1 + v10;
                    v12 = v11 + 16;
                    v13 = *(uint32_u *)v12;
                    if (v13 >= a1->f0x10_32) {
                        v14 = v13;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v14 = *(uint32_u *)v12;
                    }
                    v15 = v9 << 6;
                    v16 = v15 + (uint64_t)a1;
                    if (*(uint32_u *)(v16 + 16) < v14) {
                        *(v256_u *)local_78 = *(v256_u *)v16;
                        *(v256_u *)v16 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_78;
                        if (*(uint32_u *)v12 < a1->f0x10_32) {
                            *(v256_u *)local_78 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_78;
                        }
                    }
                    v17 = v5->f0x10_32;
                    v18 = (void *)v5 - v10;
                    v19 = v18 + 16;
                    if (v17 >= *(uint32_u *)v19) {
                        v20 = v17;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v18;
                        *(v256_u *)v18 = *(v256_u *)local_78;
                        v20 = v5->f0x10_32;
                    }
                    v21 = v10 + (uint64_t)v5;
                    if (*(uint32_u *)(v21 + 16) < v20) {
                        *(v256_u *)local_78 = *(v256_u *)v21;
                        *(v256_u *)v21 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_78;
                        if (v5->f0x10_32 < *(uint32_u *)v19) {
                            *(v256_u *)local_78 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v18;
                            *(v256_u *)v18 = *(v256_u *)local_78;
                        }
                    }
                    v22 = v3 + (-v9 << 5);
                    v23 = v22 + 16;
                    v24 = *(uint32_u *)v23;
                    v25 = v3 - v15;
                    v26 = v25 + 16;
                    if (v24 >= *(uint32_u *)v26) {
                        v27 = v24;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v22;
                        *(v256_u *)v22 = *(v256_u *)v25;
                        *(v256_u *)v25 = *(v256_u *)local_78;
                        v27 = *(uint32_u *)v23;
                    }
                    if (*(uint32_u *)((void *)a2 - 16) < v27) {
                        *(v256_u *)local_78 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v22;
                        *(v256_u *)v22 = *(v256_u *)local_78;
                        if (*(uint32_u *)v23 < *(uint32_u *)v26) {
                            *(v256_u *)local_78 = *(v256_u *)v22;
                            *(v256_u *)v22 = *(v256_u *)v25;
                            *(v256_u *)v25 = *(v256_u *)local_78;
                        }
                    }
                    v28 = v5->f0x10_32;
                    if (v28 >= *(uint32_u *)v12) {
                        v29 = v28;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_78;
                        v29 = v5->f0x10_32;
                    }
                    if (*(uint32_u *)v23 >= v29) {
                        v8 = v5;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v22;
                        *(v256_u *)v22 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_78;
                        if (v5->f0x10_32 >= *(uint32_u *)v12) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_78 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)local_78;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    if (v8->f0x10_32 != *(uint32_u *)((void *)v8 - 16)) break;
                    v8 = (void *)v8 - 32;
                }
                v30 = (void *)v5 + 32;
                while ((uint64_t)v30 < (uint64_t)a2) {
                    if (v8->f0x10_32 != v30->f0x10_32) break;
                    v30 = (void *)v30 + 32;
                }
                v31 = v30;
                v32 = v8;
                for (;;) {
                    if ((uint64_t)v30 < (uint64_t)a2) {
                        v33 = v8->f0x10_32;
                        v34 = v30->f0x10_32;
                        if (v33 >= v34) {
                            if (v33 > v34) goto L_1454d434b;
                            if (v30 != v31) {
                                *(v256_u *)local_78 = *(v256_u *)v31;
                                *(v256_u *)v31 = *(v256_u *)v30;
                                *(v256_u *)v30 = *(v256_u *)local_78;
                            }
                            v31 = (void *)v31 + 32;
                        }
                        v30 = (void *)v30 + 32;
                        continue;
                    }
                L_1454d434b:
                    if ((uint64_t)v32 > (uint64_t)a1) {
                        for (;;) {
                            v35 = v8->f0x10_32;
                            v36 = (void *)v32 - 32;
                            v37 = *(uint32_u *)((void *)v32 - 16);
                            if (v37 >= v35) {
                                if (v37 > v35) break;
                                v38 = (void *)v8 - 32;
                                if (v32 == v8) {
                                    v8 = v38;
                                } else {
                                    *(v256_u *)local_78 = *(v256_u *)v38;
                                    *(v256_u *)v38 = *(v256_u *)v36;
                                    *(v256_u *)v36 = *(v256_u *)local_78;
                                    v8 = v38;
                                }
                            }
                            if ((uint64_t)v36 <= (uint64_t)a1) goto L_b42;
                            v32 = v36;
                        }
                    }
                    v36 = v32;
                L_b42:
                    if (v30 == a2 && v36 == a1) break;
                    if (v36 == a1) {
                        if (v31 != v30) {
                            *(v256_u *)local_78 = *(v256_u *)v8;
                            *(v256_u *)v8 = *(v256_u *)v31;
                            *(v256_u *)v31 = *(v256_u *)local_78;
                        }
                        *(v256_u *)local_78 = *(v256_u *)v8;
                        *(v256_u *)v8 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)local_78;
                        v30 = (void *)v30 + 32;
                        v8 = (void *)v8 + 32;
                        v31 = (void *)v31 + 32;
                        v32 = a1;
                    } else {
                        v32 = (void *)v36 - 32;
                        if (v30 == a2) {
                            v39 = (void *)v8 - 32;
                            if (v36 != v8) {
                                *(v256_u *)local_78 = *(v256_u *)v32;
                                *(v256_u *)v32 = *(v256_u *)v39;
                                *(v256_u *)v39 = *(v256_u *)local_78;
                            }
                            *(v256_u *)local_78 = *(v256_u *)v39;
                            v31 = (void *)v31 - 32;
                            *(v256_u *)v39 = *(v256_u *)v31;
                            *(v256_u *)v31 = *(v256_u *)local_78;
                            v8 = v39;
                        } else {
                            *(v256_u *)local_78 = *(v256_u *)v30;
                            *(v256_u *)v30 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)local_78;
                            v30 = (void *)v30 + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v31)) {
                    sub_1454d40a0(v31, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_1454d40a0(a1, v8, a3);
                    v2 = a2;
                    a1 = v31;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b58;
            } while (a3 != 0);
        }
        v40 = (v1 >> 5) - 1;
        v41 = v40 >> 1;
        v42 = (v40 << 5) + (uint64_t)a1;
        v43 = (v41 << 5) + (uint64_t)a1;
        v44 = v1 >> 6;
        for (;;) {
            v45 = v44 - 1;
            v46 = (void *)a1 + (v45 << 5);
            *(uint128_t *)local_78 = *(uint128_u *)v46;
            v47 = *(uint32_u *)(v46 + 28);
            v48 = *(uint32_u *)(v46 + 16);
            v49 = *(uint64_u *)(v46 + 20);
            if (v44 > v41) {
                v50 = v45;
            } else {
                v51 = v45;
                do {
                    v52 = v51 << 1;
                    v53 = v52 + 2;
                    v50 = v52 + 1;
                    if (*(uint32_u *)((void *)a1 + (v53 << 5) + 16) >= *(uint32_u *)((void *)a1 + (v50 << 5) + 16)) {
                        v50 = v53;
                    }
                    *(v256_u *)((void *)a1 + (v51 << 5)) = *(v256_u *)((void *)a1 + (v50 << 5));
                    v51 = v50;
                } while (v51 < v41);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v50 == v41) {
                *(v256_u *)v43 = *(v256_u *)v42;
                v50 = v40;
            }
            if (v50 >= v44) {
                for (;;) {
                    v54 = (v50 - 1) >> 1;
                    v55 = (void *)a1 + (v54 << 5);
                    if (*(uint32_u *)(v55 + 16) >= v48) break;
                    *(v256_u *)((void *)a1 + (v50 << 5)) = *(v256_u *)v55;
                    if (v54 < v44) {
                        v50 = v54;
                        goto continue_b89;
                    }
                    v50 = v54;
                }
            }
        continue_b89:
            v56 = (void *)a1 + (v50 << 5);
            *(uint128_u *)v56 = *(uint128_t *)local_78;
            *(uint32_u *)(v56 + 16) = v48;
            *(uint64_u *)(v56 + 20) = v49;
            *(uint32_u *)(v56 + 28) = v47;
            if (v44 > 1) {
                v44 = v45;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        do {
            v57 = (void *)a2 - 32;
            *(uint128_t *)local_78 = *(uint128_u *)v57;
            v58 = *(uint32_u *)((void *)a2 - 4);
            v59 = *(uint32_u *)((void *)a2 - 16);
            v60 = *(uint64_u *)((void *)a2 - 12);
            *(v256_u *)v57 = *(v256_u *)a1;
            v61 = (uint64_t)v57 - (uint64_t)a1;
            v62 = (v61 >> 5) - 1;
            v63 = v62 >> 1;
            if (v63 < 1) {
                v64 = 0;
            } else {
                v65 = 0;
                do {
                    v66 = v65 << 1;
                    v67 = v66 + 2;
                    v64 = v66 + 1;
                    if (*(uint32_u *)((void *)a1 + (v67 << 5) + 16) >= *(uint32_u *)((void *)a1 + (v64 << 5) + 16)) {
                        v64 = v67;
                    }
                    *(v256_u *)((void *)a1 + (v65 << 5)) = *(v256_u *)((void *)a1 + (v64 << 5));
                    v65 = v64;
                } while (v65 < v63);
            }
            if (((uint8_t)v61 & 0x20) == 0 && v64 == v63) {
                *(v256_u *)((void *)a1 + (v63 << 5)) = *(v256_u *)((void *)a1 + (v62 << 5));
                v64 = v62;
            }
            if (v64 < 1) goto continue_b106;
            for (;;) {
                v68 = v64 - 1;
                v69 = v68 >> 1;
                v70 = (void *)a1 + (v69 << 5);
                if (*(uint32_u *)(v70 + 16) >= v59) break;
                *(v256_u *)((void *)a1 + (v64 << 5)) = *(v256_u *)v70;
                if (v68 <= 1) {
                    v64 = 0;
                    break;
                }
                v64 = v69;
            }
        continue_b106:
            v71 = (void *)a1 + (v64 << 5);
            *(uint128_u *)v71 = *(uint128_t *)local_78;
            *(uint32_u *)(v71 + 16) = v59;
            *(uint64_u *)(v71 + 20) = v60;
            *(uint32_u *)(v71 + 28) = v58;
            a2 = v57;
        } while (v61 > 32);
        return;
    }
L_b58:
    if (a1 == a2) {
        return;
    }
    v72 = (void *)a1 + 32;
    if (v72 == a2) {
        return;
    }
    v73 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_u *)v72;
        v74 = v72->f0x10_32;
        v75 = v72->f0x1c_32;
        v76 = v72->f0x14_64;
        if (v74 < a1->f0x10_32) {
            sub_140301860(a1, v72, (void *)v73 + 64);
            v77 = a1;
        } else {
            if (v74 >= *(uint32_u *)((void *)v72 - 16)) {
                v77 = v72;
                goto continue_b65;
            }
            v78 = v72;
            for (;;) {
                v77 = (void *)v78 - 32;
                *(v256_u *)v78 = *(v256_u *)v77;
                if (v74 < *(uint32_u *)((void *)v78 - 48)) {
                    v78 = v77;
                } else {
                    break;
                }
            }
        }
    continue_b65:
        *(uint128_u *)v77 = *(uint128_t *)local_78;
        v77->f0x10_32 = v74;
        v77->f0x14_64 = v76;
        v77->f0x1c_32 = v75;
        v79 = (void *)v72 + 32;
        v73 = v72;
        v72 = v79;
    } while (v72 != a2);
    return;
}
