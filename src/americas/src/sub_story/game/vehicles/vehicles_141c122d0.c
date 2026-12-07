#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c122d0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"

void sub_141c122d0(struct s_141c122d0_0 *a1)
{
    void *v1, *v3;
    int64_t v2, v4;

    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    sub_141c12310(v1, v1 + (v2 << 2), v2, sub_142ee1840);
    v3 = (void *)a1->f0x78_64;
    v4 = a1->f0x74_32;
    sub_141c12310(v3, v3 + (v4 << 2), v4, sub_142ee1890); return;
}

void sub_141c12310(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v9, v10, v11, v13, v30, v47, v48, v49, v59, v62, v70, v75;
    void *v2, *v3, *v8, *v14, *v17, *v19, *v22, *v23, *v31, *v32, *v33, *v35, *v36, *v37, *v39, *v42,
        *v55, *v56, *v58, *v67, *v68, *v69, *v72, *v73, *v74, *v76, *v77, *v78;
    int64_t v5, v50, v51, v53, v54, v57, v61, v63, v64, v65, v66, v71;
    uint32_t v6, v7, v12, v15, v16, v18, v20, v21, v24, v25, v26, v27, v28, v29, v34, v38, v40, v41, v43,
        v44, v45, v46, v52, v60;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_64[12];
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                local_70 = (uint64_t)a2;
                v3 = a2 - 4;
                *(ptr_u *)&local_54[4] = v2;
                *(uint64_u *)&local_64[4] = a3;
                local_78 = (uint64_t)a1;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2;
                a2 = a1 + v4;
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, a1)   != 0) {
                        v6 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v6;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, a2)   == 0) goto L_b40;
                    v7 = *(uint32_u *)v3;
                    v8 = (void *)local_78;
                    *(uint32_u *)v3 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = v7;
                } else {
                    v9 = v5 + 1;
                    v10 = v9 >> 3;
                    v11 = v10 << 2;
                    v8 = a1 + v11;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v8, a1)   != 0) {
                        v12 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v12;
                    }
                    v13 = v9 & 0xfffffffffffffff8;
                    v14 = a1 + v13;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v14, v8)   != 0) {
                        v15 = *(uint32_u *)v14;
                        *(uint32_u *)v14 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = v15;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v8, a1)   != 0) {
                            v16 = *(uint32_u *)v8;
                            *(uint32_u *)v8 = *(uint32_u *)a1;
                            *(uint32_u *)a1 = v16;
                        }
                    }
                    v17 = a2 - v11;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v17)   != 0) {
                        v18 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)v17;
                        *(uint32_u *)v17 = v18;
                    }
                    v19 = a2 + v11;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v19, a2)   != 0) {
                        v20 = *(uint32_u *)v19;
                        *(uint32_u *)v19 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = v20;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v17)   != 0) {
                            v21 = *(uint32_u *)a2;
                            *(uint32_u *)a2 = *(uint32_u *)v17;
                            *(uint32_u *)v17 = v21;
                        }
                    }
                    v22 = v3 + (-v10 << 2);
                    v23 = v3 - v13;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v22, v23)   != 0) {
                        v24 = *(uint32_u *)v22;
                        *(uint32_u *)v22 = *(uint32_u *)v23;
                        *(uint32_u *)v23 = v24;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, v22)   != 0) {
                        v25 = *(uint32_u *)v3;
                        *(uint32_u *)v3 = *(uint32_u *)v22;
                        *(uint32_u *)v22 = v25;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v22, v23)   != 0) {
                            v26 = *(uint32_u *)v22;
                            *(uint32_u *)v22 = *(uint32_u *)v23;
                            *(uint32_u *)v23 = v26;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v8)   != 0) {
                        v27 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = v27;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v22, a2)   == 0) goto L_b40;
                    v28 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = v28;
                }
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v8)   != 0) {
                    v29 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)v8;
                    *(uint32_u *)v8 = v29;
                }
            L_b40:
                v30 = local_78;
                while ((uint64_t)a2 > v30) {
                    v31 = a2 - 4;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v31, a2)   != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v31)   != 0) break;
                    a2 = v31;
                }
                v2 = (void *)local_70;
                v32 = (void *)(v30 + v4 + 4);
                while ((uint64_t)v32 < (uint64_t)v2) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v32, a2)   != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v32)   != 0) break;
                    v32 = v32 + 4;
                }
                a1 = v32;
                v33 = a2;
                for (;;) {
                    if ((uint64_t)v32 < (uint64_t)v2) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v32)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v32, a2)   != 0) goto L_b56;
                            if (v32 != a1) {
                                v34 = *(uint32_u *)a1;
                                *(uint32_u *)a1 = *(uint32_u *)v32;
                                *(uint32_u *)v32 = v34;
                            }
                            a1 = a1 + 4;
                        }
                        v32 = v32 + 4;
                        continue;
                    }
                L_b56:
                    if ((uint64_t)v33 <= v30) {
                        v35 = v33;
                    } else {
                        v35 = v33 - 4;
                        for (;;) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v35, a2)   != 0) goto continue_b63;
                            v36 = v35 + 4;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v35)   != 0) {
                                v35 = v36;
                                break;
                            }
                            v37 = a2 - 4;
                            if (v36 != a2) {
                                v38 = *(uint32_u *)v37;
                                *(uint32_u *)v37 = *(uint32_u *)v35;
                                *(uint32_u *)v35 = v38;
                            }
                            a2 = v37;
                        continue_b63:
                            if ((uint64_t)v35 <= v30) break;
                            v35 = v35 - 4;
                        }
                        v2 = (void *)local_70;
                    }
                    v39 = (void *)local_78;
                    if (v32 == v2 && v35 == v39) break;
                    if (v35 == v39) {
                        if (a1 != v32) {
                            v40 = *(uint32_u *)a2;
                            *(uint32_u *)a2 = *(uint32_u *)a1;
                            *(uint32_u *)a1 = v40;
                        }
                        v41 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)v32;
                        *(uint32_u *)v32 = v41;
                        v33 = (void *)local_78;
                        v32 = v32 + 4;
                        a2 = a2 + 4;
                        a1 = a1 + 4;
                        v30 = (uint64_t)v33;
                    } else {
                        v33 = v35 - 4;
                        if (v32 == v2) {
                            v42 = a2 - 4;
                            v43 = *(uint32_u *)v42;
                            if (v35 == a2) {
                                v44 = v43;
                            } else {
                                v45 = *(uint32_u *)v33;
                                *(uint32_u *)v33 = v43;
                                *(uint32_u *)v42 = v45;
                                v44 = v45;
                            }
                            a1 = a1 - 4;
                            v30 = local_78;
                            *(uint32_u *)v42 = *(uint32_u *)a1;
                            *(uint32_u *)a1 = v44;
                            a2 = v42;
                        } else {
                            v46 = *(uint32_u *)v32;
                            v30 = local_78;
                            *(uint32_u *)v32 = *(uint32_u *)v33;
                            *(uint32_u *)v33 = v46;
                            v32 = v32 + 4;
                        }
                    }
                }
                v47 = *(uint64_u *)&local_64[4];
                a3 = (v47 >> 2) + (v47 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)v39) >= (int64_t)(*(uint64_u *)&local_54[4] - (uint64_t)a1)) {
                    sub_141c12310(a1, v2, a3, a4);
                    v2 = a2;
                    a1 = v39;
                } else {
                    sub_141c12310(v39, a2, a3, a4);
                    a2 = v2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        local_70 = (uint64_t)a2;
        local_78 = (uint64_t)a1;
        v48 = v1 >> 2;
        v49 = v48 - 1;
        *(uint64_u *)&local_64[4] = v1 >> 3;
        *(uint64_u *)&local_54[4] = v48;
        *(uint64_u *)&local_54[12] = v49;
        v50 = v49 >> 1;
        do {
            v51 = *(uint64_u *)&local_64[4];
            v52 = *(uint32_u *)(a1 + (v51 << 2) - 4);
            v53 = v51 - 1;
            *(uint64_u *)&local_64[4] = v53;
            local_58 = v52;
            if (v51 <= v50) {
                v54 = *(uint64_u *)&local_64[4];
                do {
                    v55 = a1 + (v54 << 3);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v55 + 8, v55 + 4)   != 0) {
                        v53 = (v54 << 1) + 1;
                    } else {
                        v53 = (v54 << 1) + 2;
                    }
                    a1 = (void *)local_78;
                    *(uint32_u *)(a1 + (v54 << 2)) = *(uint32_u *)(a1 + (v53 << 2));
                    v54 = v53;
                } while (v54 < v50);
            }
            if (((uint8_t)v1 & 4) == 0 && v53 == v50) {
                v56 = (void *)local_78;
                v53 = *(uint64_u *)&local_54[12];
                *(uint32_u *)(v56 + (v50 << 2)) = *(uint32_u *)(v56 + (*(uint64_u *)&local_54[4] << 2) - 4);
            }
            if (v53 >= v51) {
                a1 = (void *)local_78;
                for (;;) {
                    v57 = (v53 - 1) >> 1;
                    v58 = a1 + (v57 << 2);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v58, &local_58)   == 0) break;
                    *(uint32_u *)(a1 + (v53 << 2)) = *(uint32_u *)v58;
                    if (v57 < v51) {
                        v53 = v57;
                        break;
                    }
                    v53 = v57;
                }
            } else {
                a1 = (void *)local_78;
            }
            *(uint32_u *)(a1 + (v53 << 2)) = local_58;
        } while (v51 > 1);
        if ((int64_t)(local_70 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            v59 = local_70 - 4;
            v60 = *(uint32_u *)v59;
            local_70 = v59;
            v61 = v59 - (uint64_t)a1;
            v62 = v61 >> 2;
            *(uint32_u *)local_54 = v60;
            v63 = v62 - 1;
            v64 = v63 >> 1;
            *(uint32_u *)v59 = *(uint32_u *)a1;
            if (v64 < 1) {
                v65 = 0;
            } else {
                v66 = 0;
                v67 = (void *)local_78;
                do {
                    v68 = v67 + (v66 << 3);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v68 + 8, v68 + 4)   != 0) {
                        v65 = (v66 << 1) + 1;
                    } else {
                        v65 = (v66 << 1) + 2;
                    }
                    v67 = (void *)local_78;
                    *(uint32_u *)(v67 + (v66 << 2)) = *(uint32_u *)(v67 + (v65 << 2));
                    v66 = v65;
                } while (v66 < v64);
            }
            if (((uint8_t)v61 & 4) == 0 && v65 == v64) {
                v69 = (void *)local_78;
                *(uint32_u *)(v69 + (v64 << 2)) = *(uint32_u *)(v69 + (v62 << 2) - 4);
                v65 = v63;
            }
            if (v65 < 1) {
                a1 = (void *)local_78;
            } else {
                a1 = (void *)local_78;
                for (;;) {
                    v70 = v65 - 1;
                    v71 = v70 >> 1;
                    v72 = a1 + (v71 << 2);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v72, local_54)   == 0) break;
                    *(uint32_u *)(a1 + (v65 << 2)) = *(uint32_u *)v72;
                    if (v70 <= 1) {
                        v65 = 0;
                        break;
                    }
                    v65 = v71;
                }
            }
            *(uint32_u *)(a1 + (v65 << 2)) = *(uint32_u *)local_54;
            if (v61 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v73 = a1 + 4;
    if (v73 == a2) {
        return;
    }
    v74 = a1;
    do {
        *(uint32_u *)local_64 = *(uint32_u *)(v74 + 4);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_64, a1)   == 0) {
            v75 = ((fn_t)a4)(local_64, v73 - 4);
            v76 = v73;
            while ((uint8_t)v75 != 0) {
                v77 = v76 - 4;
                *(uint32_u *)v76 = *(uint32_u *)v77;
                v75 = ((fn_t)a4)(local_64, v76 - 8);
                v76 = v77;
            }
            *(uint32_u *)v76 = *(uint32_u *)local_64;
        } else {
            sub_140301860(a1, v73, v74 + 8);
            *(uint32_u *)a1 = *(uint32_u *)local_64;
        }
        v78 = v73 + 4;
        v74 = v73;
        v73 = v78;
    } while (v73 != a2);
    return;
}
