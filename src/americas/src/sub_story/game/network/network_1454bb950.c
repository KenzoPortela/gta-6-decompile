#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bb950.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1454bb950(struct s_1454bb950_0 *a1, struct s_1454bb950_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v13, v14, v25, v27, v37, v38, v43, v44, v49;
    struct s_1454bb950_1 *v2, *v18, *v32, *v36, *v60, *v63, *v64, *v67;
    int64_t v3, v5, v11, v12, v15, v20, v21, v22, v23, v24, v26, v28, v33;
    void *v9, *v16, *v17, *v29, *v30, *v31, *v39, *v40, *v46, *v47, *v50, *v51, *v53, *v54, *v72;
    int32_t v10, v19, v34, v35, v41, v42, v45, v48, v52, v55, v56, v57, v61, v62, v65, v66, v71;
    struct s_1454bb950_0 *v58, *v59, *v69, *v70, *v73, *v74, *v75;
    bool v68;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(v9 + 8);
                    *(uint64_u *)local_58 = *(uint64_u *)v9;
                    v10 = *(uint32_u *)(v9 + 12);
                    if (v3 > v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (*(int32_u *)((void *)a1 + (v14 << 4) + 12) <= *(int32_u *)((void *)a1 + (v11 << 4) + 12)) {
                                v11 = v14;
                            }
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 4);
                            if (*(int32_u *)(v16 + 12) <= v10) break;
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                            if (__builtin_expect(!!(v15 < v3), 0)) {
                                v11 = v15;
                                goto continue_b90;
                            }
                            v11 = v15;
                        }
                    }
                continue_b90:
                    v17 = (void *)a1 + (v11 << 4);
                    *(uint32_u *)(v17 + 8) = *(uint32_u *)&local_58[8];
                    *(uint64_u *)v17 = *(uint64_u *)local_58;
                    *(uint32_u *)(v17 + 12) = v10;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    *(uint32_u *)&local_58[8] = *(uint32_u *)((void *)a2 - 8);
                    v18 = (void *)a2 - 16;
                    *(uint64_u *)local_58 = *(uint64_u *)v18;
                    v19 = *(uint32_u *)((void *)a2 - 4);
                    *(uint128_u *)v18 = *(uint128_u *)a1;
                    v20 = (uint64_t)v18 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(int32_u *)((void *)a1 + (v26 << 4) + 12) <= *(int32_u *)((void *)a1 + (v23 << 4) + 12)) {
                                v23 = v26;
                            }
                            *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b107;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = (void *)a1 + (v28 << 4);
                        if (*(int32_u *)(v29 + 12) <= v19) break;
                        *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (__builtin_expect(!!(v27 <= 1), 1)) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b107:
                    v30 = (void *)a1 + (v23 << 4);
                    *(uint32_u *)(v30 + 8) = *(uint32_u *)&local_58[8];
                    *(uint64_u *)v30 = *(uint64_u *)local_58;
                    *(uint32_u *)(v30 + 12) = v19;
                    a2 = v18;
                } while (v20 > 16);
                return;
            }
            v31 = (void *)a2 - 16;
            v32 = (void *)a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (__builtin_expect(!!(v33 < 41), 0)) {
                v34 = v32->f0xc_32;
                if (__builtin_expect(!!(v34 > (int32_t)a1->f0xc_32), 0)) {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v35 = v32->f0xc_32;
                } else {
                    v35 = v34;
                }
                if (*(int32_u *)((void *)a2 - 4) <= v35) {
                    v36 = v32;
                } else {
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if ((int32_t)v32->f0xc_32 <= (int32_t)a1->f0xc_32) {
                        v36 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v36 = v32;
                    }
                }
            } else {
                v37 = (uint64_t)(v33 + 1) >> 3;
                v38 = v37 << 4;
                v39 = (void *)a1 + v38;
                v40 = v39 + 12;
                v41 = *(uint32_u *)v40;
                if (v41 > (int32_t)a1->f0xc_32) {
                    *(uint128_t *)local_58 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v42 = *(uint32_u *)v40;
                } else {
                    v42 = v41;
                }
                v43 = v37 << 5;
                v44 = v43 + (uint64_t)a1;
                if (__builtin_expect(!!(*(int32_u *)(v44 + 12) > v42), 0)) {
                    *(uint128_u *)v44 = *(uint128_u *)v39;
                    *(uint128_t *)local_58 = *(uint128_u *)v44;
                    *(uint128_u *)v39 = *(uint128_t *)local_58;
                    if (*(int32_u *)v40 > (int32_t)a1->f0xc_32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v45 = v32->f0xc_32;
                v46 = (void *)v32 - v38;
                v47 = v46 + 12;
                if (v45 > *(int32_u *)v47) {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_t *)local_58;
                    v48 = v32->f0xc_32;
                } else {
                    v48 = v45;
                }
                v49 = v38 + (uint64_t)v32;
                if (*(int32_u *)(v49 + 12) > v48) {
                    *(uint128_u *)v49 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v49;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if ((int32_t)v32->f0xc_32 > *(int32_u *)v47) {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = *(uint128_t *)local_58;
                    }
                }
                v50 = v31 + (-v37 << 4);
                v51 = v50 + 12;
                v52 = *(uint32_u *)v51;
                v53 = v31 - v43;
                v54 = v53 + 12;
                if (v52 > *(int32_u *)v54) {
                    *(uint128_t *)local_58 = *(uint128_u *)v50;
                    *(uint128_u *)v50 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = *(uint128_t *)local_58;
                    v55 = *(uint32_u *)v51;
                } else {
                    v55 = v52;
                }
                if (*(int32_u *)((void *)a2 - 4) > v55) {
                    *(uint128_u *)v31 = *(uint128_u *)v50;
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v50 = *(uint128_t *)local_58;
                    if (*(int32_u *)v51 > *(int32_u *)v54) {
                        *(uint128_t *)local_58 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_t *)local_58;
                    }
                }
                v56 = v32->f0xc_32;
                if (v56 > *(int32_u *)v40) {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = *(uint128_t *)local_58;
                    v57 = v32->f0xc_32;
                } else {
                    v57 = v56;
                }
                if (*(int32_u *)v51 > v57) {
                    *(uint128_u *)v50 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v50;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if ((int32_t)v32->f0xc_32 <= *(int32_u *)v40) {
                        v36 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_t *)local_58;
                        v36 = v32;
                    }
                } else {
                    v36 = v32;
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                if (v36->f0xc_32 != *(uint32_u *)((void *)v36 - 4)) break;
                v36 = (void *)v36 - 16;
            }
            v58 = (void *)v32 + 16;
            while ((uint64_t)v58 < (uint64_t)a2) {
                if (v36->f0xc_32 != v58->f0xc_32) break;
                v58 = (void *)v58 + 16;
            }
            v59 = v58;
            v60 = v36;
            for (;;) {
                if ((uint64_t)v58 < (uint64_t)a2) {
                    v61 = v36->f0xc_32;
                    v62 = v58->f0xc_32;
                    if (v61 <= v62) {
                        if (v61 < v62) goto L_b24;
                        if (__builtin_expect(!!(v58 != v59), 0)) {
                            *(uint128_t *)local_58 = *(uint128_u *)v59;
                            *(uint128_u *)v59 = *(uint128_u *)v58;
                            *(uint128_u *)v58 = *(uint128_t *)local_58;
                        }
                        v59 = (void *)v59 + 16;
                    }
                    v58 = (void *)v58 + 16;
                    continue;
                }
            L_b24:
                if ((uint64_t)v60 <= (uint64_t)a1) {
                    v63 = v60;
                    v64 = v36;
                } else {
                    do {
                        v65 = v36->f0xc_32;
                        v63 = (void *)v60 - 16;
                        v66 = *(uint32_u *)((void *)v60 - 4);
                        if (__builtin_expect(!!(v66 <= v65), 1)) {
                            if (__builtin_expect(!!(v66 < v65), 1)) {
                                v63 = v60;
                                v64 = v36;
                                goto L_b33;
                            }
                            v67 = (void *)v36 - 16;
                            if (v60 == v36) {
                                v36 = v67;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v67;
                                *(uint128_u *)v67 = *(uint128_u *)v63;
                                *(uint128_u *)v63 = *(uint128_t *)local_58;
                                v36 = v67;
                            }
                        }
                        v60 = v63;
                    } while ((uint64_t)v60 > (uint64_t)a1);
                    v64 = v36;
                }
            L_b33:
                v68 = (void *)v58 != a2;
                if (!v68 && (void *)v63 == a1) break;
                if ((void *)v63 == a1) {
                    if (__builtin_expect(!!(v59 != v58), 0)) {
                        *(uint128_t *)local_58 = *(uint128_u *)v64;
                        *(uint128_u *)v64 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v64;
                    *(uint128_u *)v64 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = *(uint128_t *)local_58;
                    v58 = (void *)v58 + 16;
                    v36 = (void *)v64 + 16;
                    v59 = (void *)v59 + 16;
                    v60 = v63;
                } else {
                    v60 = (void *)v63 - 16;
                    if (__builtin_expect(!!(v68), 0)) {
                        *(uint128_t *)local_58 = *(uint128_u *)v58;
                        *(uint128_u *)v58 = *(uint128_u *)v60;
                        *(uint128_u *)v60 = *(uint128_t *)local_58;
                        v58 = (void *)v58 + 16;
                        v36 = v64;
                    } else {
                        v36 = (void *)v64 - 16;
                        if (v63 != v64) {
                            *(uint128_t *)local_58 = *(uint128_u *)v60;
                            *(uint128_u *)v36 = *(uint128_t *)local_58;
                            *(uint128_u *)v60 = *(uint128_u *)v36;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        v59 = (void *)v59 - 16;
                        *(uint128_u *)v36 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_t *)local_58;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v64 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v59)), 0)) {
                sub_1454bb950(a1, v64, a3);
                v2 = a2;
                a1 = v59;
            } else {
                sub_1454bb950(v59, a2, a3);
                v2 = v64;
                a2 = v64;
                v59 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v59;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v69 = (void *)a1 + 16;
    if ((void *)v69 == a2) {
        return;
    }
    v70 = a1;
    do {
        *(uint32_u *)&local_58[8] = v69->f0x8_32;
        *(uint64_u *)local_58 = v69->f0x0_64;
        v71 = v70->f0x1c_32;
        if (__builtin_expect(!!(v71 > (int32_t)a1->f0xc_32), 0)) {
            sub_140301860(a1, v69, (void *)v70 + 32);
            a1->f0x8_32 = *(uint32_u *)&local_58[8];
            a1->f0x0_64 = *(uint64_u *)local_58;
            v72 = (void *)a1 + 12;
        } else {
            if (v71 <= *(int32_u *)((void *)v69 - 4)) {
                v73 = v69;
            } else {
                v74 = v69;
                for (;;) {
                    v73 = (void *)v74 - 16;
                    *(uint128_u *)v74 = *(uint128_u *)v73;
                    if (v71 > *(int32_u *)((void *)v74 - 20)) {
                        v74 = v73;
                    } else {
                        break;
                    }
                }
            }
            v73->f0x8_32 = *(uint32_u *)&local_58[8];
            v73->f0x0_64 = *(uint64_u *)local_58;
            v72 = (void *)v73 + 12;
        }
        *(uint32_u *)v72 = v71;
        v75 = (void *)v69 + 16;
        v70 = v69;
        v69 = v75;
    } while ((void *)v69 != a2);
    return;
}
