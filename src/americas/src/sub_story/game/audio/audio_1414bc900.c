#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414bc900.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1414bc900(struct s_1414bc900_0 *a1, struct s_1414bc900_0 *a2, int64_t a3)
{
    struct s_1414bc900_0 *v1, *v7, *v15, *v16, *v17, *v18, *v27, *v30, *v51, *v71, *v72, *v82, *v83;
    int64_t v2;
    struct s_1414bd150_1 *v3, *v8;
    uint64_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v22, v25, v26, v32, v35, v36, v40, v43, v44, v46,
        v49, v50, v53, v56, v57, v59, v62, v63, v65, v68, v69, v70, v73, v75, v78, v79, v81;
    uint32_t v19, v20, v28, v29, v37, v38, v80;
    uint16_t v21, v23, v31, v33, v39, v41, v45, v47, v52, v54, v58, v60, v64, v66, v74, v76;
    void *v24, *v34, *v42, *v48, *v55, *v61, *v67, *v77;
    uint8_t local_70[48];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        for (;;) {
            if (a3 < 1) {
                sub_142ee0d80(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 25) {
                    return;
                }
                for (;;) {
                    sub_142ee0f30(a1, a2);
                    v2 = v2 - 24;
                    if (v2 <= 24) {
                        return;
                    }
                    a2 = (void *)a2 - 24;
                }
            }
            *(uint64_u *)&local_70[40] = a3;
            v3 = (void *)a2 - 24;
            *(ptr_u *)&local_70[32] = v1;
            v4 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
            v5 = v4 * 3;
            v1 = (void *)a1 + v4 * 24;
            v6 = (uint64_t)v3 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v6 < 961), 0)) {
                v7 = a1;
                v8 = v3;
            } else {
                *(uint64_u *)&local_70[24] = v5;
                v9 = (v6 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v10 = v9 >> 3;
                v11 = (v9 & 0xfffffffffffffff8) * 3;
                v7 = (void *)a1 + v11;
                v12 = v10 << 1;
                sub_1414bd150(a1, v7, (void *)a1 + v10 * 48);
                v13 = -v10;
                v14 = (v13 << 3) + (v13 << 4);
                sub_1414bd150((void *)v1 + v14, v1, (void *)v1 + v11);
                v8 = (void *)v3 + v14;
                sub_1414bd150((void *)v3 + (((-v12 << 1) - v12) << 3), v8, v3);
                v5 = *(uint64_u *)&local_70[24];
            }
            sub_1414bd150(v7, v1, v8);
            while ((uint64_t)v1 > (uint64_t)a1) {
                v15 = (void *)v1 - 24;
                if (v1->f0x0_32 != v15->f0x0_32) break;
                v1 = v15;
            }
            v16 = (void *)a1 + (v5 << 3) + 24;
            while ((uint64_t)v16 < (uint64_t)a2) {
                if (v1->f0x0_32 != v16->f0x0_32) break;
                v16 = (void *)v16 + 24;
            }
            v17 = v16;
            v18 = v1;
            for (;;) {
                if ((uint64_t)v16 < (uint64_t)a2) {
                    v19 = v1->f0x0_32;
                    v20 = v16->f0x0_32;
                    if (v19 >= v20) {
                        if (v19 > v20) goto L_1414bca59;
                        if (v17 != v16) {
                            *(uint32_u *)local_70 = v17->f0x0_32;
                            *(uint64_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[16] = 0;
                            v21 = v17->f0x10_16;
                            if (v21 != 0) {
                                *(uint16_u *)&local_70[16] = v21;
                                *(uint16_u *)&local_70[18] = v21;
                                v22 = sub_144d9c140(8, (uint32_t)v21 << 3);
                                *(uint64_u *)&local_70[8] = v22;
                                v23 = *(uint16_u *)&local_70[16];
                                if (v23 != 0) {
                                    v24 = (void *)v17->f0x8_64;
                                    v25 = (uint32_t)v23 << 3;
                                    v26 = 0;
                                    do {
                                        *(uint64_u *)(v22 + v26) = *(uint64_u *)(v24 + v26);
                                        v26 = v26 + 8;
                                    } while (v25 != v26);
                                }
                            }
                            sub_1414bd0a0(v17, v16);
                            sub_1414bd0a0(v16, local_70);
                            sub_1411cf9d0(local_70);
                        }
                        v17 = (void *)v17 + 24;
                    }
                    v16 = (void *)v16 + 24;
                    continue;
                }
            L_1414bca59:
                if ((uint64_t)v18 <= (uint64_t)a1) {
                    v27 = v18;
                } else {
                    do {
                        v28 = v1->f0x0_32;
                        v27 = (void *)v18 - 24;
                        v29 = v27->f0x0_32;
                        if (v29 >= v28) {
                            if (v29 > v28) {
                                v27 = v18;
                                goto L_b24;
                            }
                            v30 = (void *)v1 - 24;
                            if (v1 == v18) {
                                v1 = v30;
                                goto continue_b20;
                            }
                            *(uint32_u *)local_70 = v30->f0x0_32;
                            *(uint64_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[16] = 0;
                            v31 = *(uint16_u *)((void *)v1 - 8);
                            if (v31 != 0) {
                                *(uint16_u *)&local_70[16] = v31;
                                *(uint16_u *)&local_70[18] = v31;
                                v32 = sub_144d9c140(8, (uint32_t)v31 << 3);
                                *(uint64_u *)&local_70[8] = v32;
                                v33 = *(uint16_u *)&local_70[16];
                                if (v33 != 0) {
                                    v34 = *(ptr_u *)((void *)v1 - 16);
                                    v35 = (uint32_t)v33 << 3;
                                    v36 = 0;
                                    do {
                                        *(uint64_u *)(v32 + v36) = *(uint64_u *)(v34 + v36);
                                        v36 = v36 + 8;
                                    } while (v35 != v36);
                                }
                            }
                            sub_1414bd0a0(v30, v27);
                            sub_1414bd0a0(v27, local_70);
                            sub_1411cf9d0(local_70);
                            v1 = v30;
                        }
                    continue_b20:
                        v18 = v27;
                    } while ((uint64_t)v18 > (uint64_t)a1);
                }
            L_b24:
                if (v16 == a2 && v27 == a1) break;
                if (v27 == a1) {
                    v37 = v1->f0x0_32;
                    if (v17 == v16) {
                        v38 = v37;
                    } else {
                        *(uint32_u *)local_70 = v37;
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint32_u *)&local_70[16] = 0;
                        v39 = v1->f0x10_16;
                        if (v39 != 0) {
                            *(uint16_u *)&local_70[16] = v39;
                            *(uint16_u *)&local_70[18] = v39;
                            v40 = sub_144d9c140(8, (uint32_t)v39 << 3);
                            *(uint64_u *)&local_70[8] = v40;
                            v41 = *(uint16_u *)&local_70[16];
                            if (v41 != 0) {
                                v42 = (void *)v1->f0x8_64;
                                v43 = (uint32_t)v41 << 3;
                                v44 = 0;
                                do {
                                    *(uint64_u *)(v40 + v44) = *(uint64_u *)(v42 + v44);
                                    v44 = v44 + 8;
                                } while (v43 != v44);
                            }
                        }
                        sub_1414bd0a0(v1, v17);
                        sub_1414bd0a0(v17, local_70);
                        sub_1411cf9d0(local_70);
                        v38 = v1->f0x0_32;
                    }
                    *(uint32_u *)local_70 = v38;
                    *(uint64_u *)&local_70[8] = 0;
                    *(uint32_u *)&local_70[16] = 0;
                    v45 = v1->f0x10_16;
                    if (v45 != 0) {
                        *(uint16_u *)&local_70[16] = v45;
                        *(uint16_u *)&local_70[18] = v45;
                        v46 = sub_144d9c140(8, (uint32_t)v45 << 3);
                        *(uint64_u *)&local_70[8] = v46;
                        v47 = *(uint16_u *)&local_70[16];
                        if (v47 != 0) {
                            v48 = (void *)v1->f0x8_64;
                            v49 = (uint32_t)v47 << 3;
                            v50 = 0;
                            do {
                                *(uint64_u *)(v46 + v50) = *(uint64_u *)(v48 + v50);
                                v50 = v50 + 8;
                            } while (v49 != v50);
                        }
                    }
                    v17 = (void *)v17 + 24;
                    sub_1414bd0a0(v1, v16);
                    sub_1414bd0a0(v16, local_70);
                    sub_1411cf9d0(local_70);
                    v16 = (void *)v16 + 24;
                    v1 = (void *)v1 + 24;
                    v18 = a1;
                } else {
                    v18 = (void *)v27 - 24;
                    if (v16 == a2) {
                        v51 = (void *)v1 - 24;
                        if (v27 != v1) {
                            *(uint32_u *)local_70 = v18->f0x0_32;
                            *(uint64_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[16] = 0;
                            v52 = *(uint16_u *)((void *)v27 - 8);
                            if (v52 != 0) {
                                *(uint16_u *)&local_70[16] = v52;
                                *(uint16_u *)&local_70[18] = v52;
                                v53 = sub_144d9c140(8, (uint32_t)v52 << 3);
                                *(uint64_u *)&local_70[8] = v53;
                                v54 = *(uint16_u *)&local_70[16];
                                if (v54 != 0) {
                                    v55 = *(ptr_u *)((void *)v27 - 16);
                                    v56 = (uint32_t)v54 << 3;
                                    v57 = 0;
                                    do {
                                        *(uint64_u *)(v53 + v57) = *(uint64_u *)(v55 + v57);
                                        v57 = v57 + 8;
                                    } while (v56 != v57);
                                }
                            }
                            sub_1414bd0a0(v18, v51);
                            sub_1414bd0a0(v51, local_70);
                            sub_1411cf9d0(local_70);
                        }
                        *(uint32_u *)local_70 = v51->f0x0_32;
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint32_u *)&local_70[16] = 0;
                        v58 = *(uint16_u *)((void *)v1 - 8);
                        if (v58 != 0) {
                            *(uint16_u *)&local_70[16] = v58;
                            *(uint16_u *)&local_70[18] = v58;
                            v59 = sub_144d9c140(8, (uint32_t)v58 << 3);
                            *(uint64_u *)&local_70[8] = v59;
                            v60 = *(uint16_u *)&local_70[16];
                            if (v60 != 0) {
                                v61 = *(ptr_u *)((void *)v1 - 16);
                                v62 = (uint32_t)v60 << 3;
                                v63 = 0;
                                do {
                                    *(uint64_u *)(v59 + v63) = *(uint64_u *)(v61 + v63);
                                    v63 = v63 + 8;
                                } while (v62 != v63);
                            }
                        }
                        v17 = (void *)v17 - 24;
                        sub_1414bd0a0(v51, v17);
                        sub_1414bd0a0(v17, local_70);
                        sub_1411cf9d0(local_70);
                        v1 = v51;
                    } else {
                        *(uint32_u *)local_70 = v16->f0x0_32;
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint32_u *)&local_70[16] = 0;
                        v64 = v16->f0x10_16;
                        if (v64 != 0) {
                            *(uint16_u *)&local_70[16] = v64;
                            *(uint16_u *)&local_70[18] = v64;
                            v65 = sub_144d9c140(8, (uint32_t)v64 << 3);
                            *(uint64_u *)&local_70[8] = v65;
                            v66 = *(uint16_u *)&local_70[16];
                            if (v66 != 0) {
                                v67 = (void *)v16->f0x8_64;
                                v68 = (uint32_t)v66 << 3;
                                v69 = 0;
                                do {
                                    *(uint64_u *)(v65 + v69) = *(uint64_u *)(v67 + v69);
                                    v69 = v69 + 8;
                                } while (v68 != v69);
                            }
                        }
                        sub_1414bd0a0(v16, v18);
                        sub_1414bd0a0(v18, local_70);
                        sub_1411cf9d0(local_70);
                        v16 = (void *)v16 + 24;
                    }
                }
            }
            v70 = *(uint64_u *)&local_70[40];
            a3 = (v70 >> 2) + (v70 >> 1);
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_70[32] - (uint64_t)v17)) {
                sub_1414bc900(a1, v1, a3);
                v1 = a2;
                a1 = v17;
            } else {
                sub_1414bc900(v17, a2, a3);
                a2 = v1;
                v17 = a1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
                a1 = v17;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v71 = (void *)a1 + 24;
    if (v71 == a2) {
        return;
    }
    v72 = a1;
    v73 = 0xffffffffffffffe8;
    do {
        *(uint32_u *)local_70 = v71->f0x0_32;
        *(uint64_u *)&local_70[8] = 0;
        *(uint32_u *)&local_70[16] = 0;
        v74 = v72->f0x28_16;
        if (v74 != 0) {
            *(uint16_u *)&local_70[16] = v74;
            *(uint16_u *)&local_70[18] = v74;
            v75 = sub_144d9c140(8, (uint32_t)v74 << 3);
            *(uint64_u *)&local_70[8] = v75;
            v76 = *(uint16_u *)&local_70[16];
            if (v76 != 0) {
                v77 = (void *)v72->f0x20_64;
                v78 = (uint32_t)v76 << 3;
                v79 = 0;
                do {
                    *(uint64_u *)(v75 + v79) = *(uint64_u *)(v77 + v79);
                    v79 = v79 + 8;
                } while (v78 != v79);
            }
        }
        v80 = *(uint32_u *)local_70;
        if (v80 < a1->f0x0_32) {
            v81 = 0;
            do {
                sub_1414bd0a0((void *)v71 + v81, (void *)v72 + v81);
                v81 = v81 - 24;
            } while (v73 != v81);
            v82 = a1;
        } else {
            v82 = (void *)v71 - 24;
            if (v80 >= v82->f0x0_32) {
                v82 = v71;
                goto continue_b73;
            }
            for (;;) {
                sub_1414bd0a0((void *)v82 + 24, v82);
                v83 = (void *)v82 - 24;
                if (*(uint32_u *)local_70 < v83->f0x0_32) {
                    v82 = v83;
                } else {
                    break;
                }
            }
        }
    continue_b73:
        sub_1414bd0a0(v82, local_70);
        sub_1411cf9d0(local_70);
        v71 = (void *)v71 + 24;
        v72 = (void *)v72 + 24;
        v73 = v73 - 24;
    } while (v71 != a2);
    return;
}

struct s_1414bd0a0_0 *sub_1414bd0a0(struct s_1414bd0a0_0 *a1, struct s_1414bd0a0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v2 = a2->f0x10_16;
    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0x12_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x8_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x10_16;
            v4 = a2->f0x10_16;
        }
    }
    if (__builtin_expect(!!(v3 == v4), 0)) {
        v6 = a1->f0x8_64;
    } else {
        a1->f0x10_16 = v4;
        a1->f0x12_16 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x8_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(8, (uint32_t)v4 << 3);
        a1->f0x8_64 = v6;
        v4 = a1->f0x10_16;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x8_64;
        v8 = (uint32_t)v4 << 3;
        v9 = 0;
        do {
            *(uint64_u *)(v6 + v9) = *(uint64_u *)(v7 + v9);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return a1;
}

void sub_1414bd150(struct s_1414bd150_0 *a1, struct s_1414bd150_1 *a2, struct s_1414bd150_2 *a3)
{
    uint32_t v1, v7, v8, v14;
    uint16_t v2, v9, v15;
    uint64_t v3, v4, v6, v10, v11, v13, v16, v17, v19;
    void *v5, *v12, *v18;
    uint8_t local_38[20];

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 < a1->f0x0_32), 0)) {
        *(uint32_u *)local_38 = v1;
        *(uint64_u *)&local_38[8] = 0;
        *(uint32_u *)&local_38[16] = 0;
        v2 = a2->f0x10_16;
        if (v2 != 0) {
            *(uint16_u *)&local_38[16] = v2;
            *(uint16_u *)&local_38[18] = v2;
            v3 = (uint32_t)v2 << 3;
            v4 = sub_144d9c140(8, v3);
            *(uint64_u *)&local_38[8] = v4;
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v4 + v6) = *(uint64_u *)(v5 + v6);
                v6 = v6 + 8;
            } while (v3 != v6);
        }
        sub_1414bd0a0(a2, a1);
        sub_1414bd0a0(a1, local_38);
        sub_1411cf9d0(local_38);
        v7 = a2->f0x0_32;
    } else {
        v7 = v1;
    }
    v8 = a3->f0x0_32;
    if (v8 >= v7) {
        return;
    }
    *(uint32_u *)local_38 = v8;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0;
    v9 = a3->f0x10_16;
    if (v9 != 0) {
        *(uint16_u *)&local_38[16] = v9;
        *(uint16_u *)&local_38[18] = v9;
        v10 = (uint32_t)v9 << 3;
        v11 = sub_144d9c140(8, v10);
        *(uint64_u *)&local_38[8] = v11;
        v12 = (void *)a3->f0x8_64;
        v13 = 0;
        do {
            *(uint64_u *)(v11 + v13) = *(uint64_u *)(v12 + v13);
            v13 = v13 + 8;
        } while (v10 != v13);
    }
    sub_1414bd0a0(a3, a2);
    sub_1414bd0a0(a2, local_38);
    sub_1411cf9d0(local_38);
    v14 = a2->f0x0_32;
    if (v14 >= a1->f0x0_32) {
        return;
    }
    *(uint32_u *)local_38 = v14;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0;
    v15 = a2->f0x10_16;
    if (v15 != 0) {
        *(uint16_u *)&local_38[16] = v15;
        *(uint16_u *)&local_38[18] = v15;
        v16 = (uint32_t)v15 << 3;
        v17 = sub_144d9c140(8, v16);
        *(uint64_u *)&local_38[8] = v17;
        v18 = (void *)a2->f0x8_64;
        v19 = 0;
        do {
            *(uint64_u *)(v17 + v19) = *(uint64_u *)(v18 + v19);
            v19 = v19 + 8;
        } while (v16 != v19);
    }
    sub_1414bd0a0(a2, a1);
    sub_1414bd0a0(a1, local_38);
    sub_1411cf9d0(local_38);
    return;
}
