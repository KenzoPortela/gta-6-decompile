#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435fa210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a48c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435fa210(uint64_t a1, struct s_1435fa920_0 *a2)
{
    sub_1435fa920(a2); return;
}

void sub_1435fa220(struct s_1435fa220_0 *a1)
{
    struct s_1435fa220_0 *v1;
    uint32_t v2, v5;
    void *v3, *v7, *v10, *v12, *v13, *v14, *v19;
    uint64_t v4, v8, v9, v11;
    uint16_t v6, v18;
    int32_t v15, v17;
    bool v16;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = (void *)v1->f0x8_64;
            v4 = (uint64_t)v2 << 3;
            v5 = *(uint32_u *)(v3 + v4 + 4);
            a1->f0x18_8 = 0;
            v6 = a1->f0x28_16;
            v7 = (void *)a1->f0x20_64;
            if (v6 != a1->f0x2a_16) {
                v8 = v6;
                goto continue_b13;
            }
            v9 = (uint64_t)v6 << 3;
            v10 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v9 + 128, 0);
            if (v6 != 0) {
                v11 = 0;
                do {
                    v12 = v10 + v11;
                    if (v12 != NULL) {
                        *(uint64_u *)v12 = *(uint64_u *)(v7 + v11);
                    }
                    v11 = v11 + 8;
                } while (v9 != v11);
            }
            v13 = v10 + v9;
            if (v10 != NULL) {
                sub_1405d1570(v13 + 4);
            }
            sub_1405d1570(v13 + 12);
            sub_1405d1570(v13 + 20);
            sub_1405d1570(v13 + 28);
            sub_1405d1570(v13 + 36);
            sub_1405d1570(v13 + 44);
            sub_1405d1570(v13 + 52);
            sub_1405d1570(v13 + 60);
            sub_1405d1570(v13 + 68);
            sub_1405d1570(v13 + 76);
            sub_1405d1570(v13 + 84);
            sub_1405d1570(v13 + 92);
            sub_1405d1570(v13 + 100);
            sub_1405d1570(v13 + 108);
            sub_1405d1570(v13 + 116);
            sub_1405d1570(v13 + 124);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1->f0x2a_16 = v6 + 16;
            a1->f0x20_64 = (uint64_t)v10;
            v8 = a1->f0x28_16;
            v7 = v10;
            v3 = (void *)v1->f0x8_64;
        continue_b13:
            a1->f0x28_16 = v8 + 1;
            v14 = v7 + ((uint64_t)(uint16_t)v8 << 3);
            *(uint32_u *)v14 = v5;
            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v3 + v4);
            v15 = v2 + 1;
            v16 = v15 >= v1->f0x10_16;
            v17 = v16 ? 0 : v15;
            v1 = v16 ? NULL : v1;
            v2 = v17;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x18_8 == 0) {
        v18 = a1->f0x28_16;
        if (v18 != 0) {
            v19 = (void *)a1->f0x20_64;
            sub_1435fa3f0(v19, v19 + ((uint64_t)v18 << 3), v18);
        }
        a1->f0x18_8 = 1;
    }
    return;
}

void sub_1435fa3f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v16, v17, v18, v19, v21, v23, v25, v28, v32, v34, v36, v40, v47, v52,
        v53, v54, v56, v57, v58, v59, v62, v63, v69, v71, v77, v82, v83;
    void *v2, *v3, *v4, *v9, *v11, *v20, *v26, *v27, *v29, *v30, *v35, *v37, *v41, *v42, *v43, *v44, *v48,
        *v51, *v55, *v66, *v68, *v76, *v79, *v80, *v81, *v84, *v85;
    int64_t v5, v60, v61, v64, v65, v67, v70, v72, v73, v74, v75, v78;
    int32_t v6, v7, v14, v15, v22, v24, v31, v33, v38, v39, v45, v46, v49, v50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    if (v6 >= *(int32_u *)a1) {
                        v7 = v6;
                    } else {
                        v8 = *(uint64_u *)v4;
                        *(uint64_u *)v4 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v8;
                        v7 = *(uint32_u *)v4;
                    }
                    if (*(int32_u *)v3 >= v7) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = *(uint64_u *)v4;
                    *(uint64_u *)v4 = v10;
                    if (*(int32_u *)a1 <= (int32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v11 = a1;
                } else {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = a1 + v13;
                    v14 = *(uint32_u *)v11;
                    if (v14 >= *(int32_u *)a1) {
                        v15 = v14;
                    } else {
                        v16 = *(uint64_u *)v11;
                        *(uint64_u *)v11 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v16;
                        v15 = *(uint32_u *)v11;
                    }
                    v17 = v12 >> 3;
                    v18 = v17 << 1;
                    v19 = v17 << 4;
                    v20 = a1 + v19;
                    if (*(int32_u *)v20 < v15) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = *(uint64_u *)v11;
                        *(uint64_u *)v11 = v21;
                        if (*(int32_u *)a1 > (int32_t)v21) {
                            *(uint64_u *)v11 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = v21;
                        }
                    }
                    v22 = *(uint32_u *)v4;
                    v23 = -v17;
                    if (v22 >= *(int32_u *)(v4 - v13)) {
                        v24 = v22;
                    } else {
                        v25 = *(uint64_u *)v4;
                        v26 = v4 + (v23 << 3);
                        *(uint64_u *)v4 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = *(uint32_u *)v4;
                    }
                    v27 = v4 + v13;
                    if (*(int32_u *)v27 < v24) {
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = *(uint64_u *)v4;
                        *(uint64_u *)v4 = v28;
                        v29 = v4 + (v23 << 3);
                        if (*(int32_u *)v29 > (int32_t)v28) {
                            *(uint64_u *)v4 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v30 = v3 + (v23 << 3);
                    v31 = *(uint32_u *)v30;
                    v32 = -v18;
                    if (v31 >= *(int32_u *)(v3 - v19)) {
                        v33 = v31;
                    } else {
                        v34 = *(uint64_u *)v30;
                        v35 = v3 + (v32 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    if (*(int32_u *)v3 < v33) {
                        v36 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v36;
                        v37 = v3 + (v32 << 3);
                        if (*(int32_u *)v37 > (int32_t)v36) {
                            *(uint64_u *)v30 = *(uint64_u *)v37;
                            *(uint64_u *)v37 = v36;
                        }
                    }
                    v38 = *(uint32_u *)v4;
                    if (v38 >= *(int32_u *)v11) {
                        v39 = v38;
                    } else {
                        v40 = *(uint64_u *)v4;
                        *(uint64_u *)v4 = *(uint64_u *)v11;
                        *(uint64_u *)v11 = v40;
                        v39 = *(uint32_u *)v4;
                    }
                    if (*(int32_u *)v30 >= v39) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v4;
                    *(uint64_u *)v4 = v10;
                    if (*(int32_u *)v11 <= (int32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                }
                *(uint64_u *)v4 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v10;
                v9 = v4;
            L_b38:
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v41 = v9 - 8;
                    if (*(uint32_u *)v9 != *(uint32_u *)v41) break;
                    v9 = v41;
                }
                v42 = v4 + 8;
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (*(uint32_u *)v9 != *(uint32_u *)v42) break;
                    v42 = v42 + 8;
                }
                v43 = v42;
                v44 = v9;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = *(uint32_u *)v9;
                        v46 = *(uint32_u *)v42;
                        if (v45 >= v46) {
                            if (v45 > v46) goto L_1435fa675;
                            if (v42 != v43) {
                                v47 = *(uint64_u *)v43;
                                *(uint64_u *)v43 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = v47;
                            }
                            v43 = v43 + 8;
                        }
                        v42 = v42 + 8;
                        continue;
                    }
                L_1435fa675:
                    if ((uint64_t)v44 <= (uint64_t)a1) {
                        v48 = v44;
                    } else {
                        do {
                            v49 = *(uint32_u *)v9;
                            v48 = v44 - 8;
                            v50 = *(uint32_u *)v48;
                            if (v50 >= v49) {
                                if (v50 > v49) {
                                    v48 = v44;
                                    goto L_b61;
                                }
                                v51 = v9 - 8;
                                if (v44 == v9) {
                                    v9 = v51;
                                } else {
                                    v52 = *(uint64_u *)v51;
                                    *(uint64_u *)v51 = *(uint64_u *)v48;
                                    *(uint64_u *)v48 = v52;
                                    v9 = v51;
                                }
                            }
                            v44 = v48;
                        } while ((uint64_t)v44 > (uint64_t)a1);
                    }
                L_b61:
                    if (v42 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v43 != v42) {
                            v53 = *(uint64_u *)v9;
                            *(uint64_u *)v9 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = v53;
                        }
                        v54 = *(uint64_u *)v9;
                        *(uint64_u *)v9 = *(uint64_u *)v42;
                        *(uint64_u *)v42 = v54;
                        v42 = v42 + 8;
                        v9 = v9 + 8;
                        v43 = v43 + 8;
                        v44 = a1;
                    } else {
                        v44 = v48 - 8;
                        if (v42 == a2) {
                            v55 = v9 - 8;
                            v56 = *(uint64_u *)v55;
                            if (v48 != v9) {
                                v57 = *(uint64_u *)v44;
                                *(uint64_u *)v44 = v56;
                                *(uint64_u *)v55 = v57;
                                v56 = v57;
                            }
                            v43 = v43 - 8;
                            *(uint64_u *)v55 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = v56;
                            v9 = v55;
                        } else {
                            v58 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = *(uint64_u *)v44;
                            *(uint64_u *)v44 = v58;
                            v42 = v42 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_1435fa3f0(v43, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1435fa3f0(a1, v9, a3);
                    v2 = a2;
                    a1 = v43;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v59 = (v1 >> 3) - 1;
        v60 = v59 >> 1;
        v61 = v1 >> 4;
        for (;;) {
            v62 = v61 - 1;
            v63 = *(uint64_u *)(a1 + (v61 << 3) - 8);
            if (v61 > v60) {
                v64 = v62;
            } else {
                v65 = v62;
                do {
                    v66 = a1 + (v65 << 4);
                    if (*(int32_u *)(v66 + 16) < *(int32_u *)(v66 + 8)) {
                        v64 = (v65 << 1) + 1;
                    } else {
                        v64 = (v65 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v65 << 3)) = *(uint64_u *)(a1 + (v64 << 3));
                    v65 = v64;
                } while (v65 < v60);
            }
            if (((uint8_t)v1 & 8) == 0 && v64 == v60) {
                *(uint64_u *)(a1 + (v60 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v64 = v59;
            }
            if (v64 >= v61) {
                for (;;) {
                    v67 = (v64 - 1) >> 1;
                    v68 = a1 + (v67 << 3);
                    if (*(int32_u *)v68 >= (int32_t)v63) break;
                    *(uint64_u *)(a1 + (v64 << 3)) = *(uint64_u *)v68;
                    if (v67 < v61) {
                        v64 = v67;
                        break;
                    }
                    v64 = v67;
                }
            }
            *(uint64_u *)(a1 + (v64 << 3)) = v63;
            if (v61 > 1) {
                v61 = v62;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v69 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v70 = (uint64_t)a2 - (uint64_t)a1;
            v71 = v70 >> 3;
            v72 = v71 - 1;
            v73 = v72 >> 1;
            if (v73 < 1) {
                v74 = 0;
            } else {
                v75 = 0;
                do {
                    v76 = a1 + (v75 << 4);
                    if (*(int32_u *)(v76 + 16) < *(int32_u *)(v76 + 8)) {
                        v74 = (v75 << 1) + 1;
                    } else {
                        v74 = (v75 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v75 << 3)) = *(uint64_u *)(a1 + (v74 << 3));
                    v75 = v74;
                } while (v75 < v73);
            }
            if (((uint8_t)v70 & 8) == 0 && v74 == v73) {
                *(uint64_u *)(a1 + (v73 << 3)) = *(uint64_u *)(a1 + (v71 << 3) - 8);
                v74 = v72;
            }
            if (v74 < 1) goto continue_b108;
            for (;;) {
                v77 = v74 - 1;
                v78 = v77 >> 1;
                v79 = a1 + (v78 << 3);
                if (*(int32_u *)v79 >= (int32_t)v69) break;
                *(uint64_u *)(a1 + (v74 << 3)) = *(uint64_u *)v79;
                if (v77 <= 1) {
                    v74 = 0;
                    break;
                }
                v74 = v78;
            }
        continue_b108:
            *(uint64_u *)(a1 + (v74 << 3)) = v69;
            if (v70 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v80 = a1 + 8;
    if (v80 == a2) {
        return;
    }
    v81 = v80;
    v82 = 0;
    do {
        v83 = *(uint64_u *)v81;
        if (*(int32_u *)a1 <= (int32_t)v83) {
            if (*(int32_u *)(v81 - 8) <= (int32_t)v83) {
                v84 = v81;
            } else {
                v85 = v81;
                for (;;) {
                    v84 = v85 - 8;
                    *(uint64_u *)v85 = *(uint64_u *)v84;
                    if (*(int32_u *)(v85 - 16) > (int32_t)v83) {
                        v85 = v84;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v80, a1, (v82 << 3) + 8);
            v84 = a1;
        }
        v81 = v81 + 8;
        *(uint64_u *)v84 = v83;
        v82 = v82 + 1;
    } while (v81 != a2);
    return;
}

void sub_1435fa920(struct s_1435fa920_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x2a_16 != 0) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
