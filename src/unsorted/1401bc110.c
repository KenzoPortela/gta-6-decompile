#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401bc110.h"
#include "unsorted/1400560b0.h"
#include "unsorted/14258df30.h"
#include "unsorted/14503ae80.h"
#include "unsorted/14507b460.h"

void sub_1401bc110(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v11, v12, v13, v45, v57, v58, v60, v61, v62, v63;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v14, *v24, *v25, *v26, *v46, *v56, *v59, *v64, *v65, *v72, *v73,
        *v78;
    int64_t v3, v4, v8;
    struct s_1401bc110_32 *v15, *v48;
    struct s_1401bc110_33 *v16, *v27, *v37, *v47;
    uint32_t v17, v18, v19, v20, v29, v30, v31, v32, v38, v39, v40, v41, v49, v50, v51, v52, v68, v69,
        v75, v76;
    float v21, v23, v33, v35, v42, v44, v53, v55, v71, v77;
    bool v22, v34, v43, v54, v70;
    struct s_1401bc110_38 *v28, *v36, *v66, *v67, *v74;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_70 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_1425946a0(a1, v3, v1 >> 3, local_70);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (uint64_t)v2 - (uint64_t)a1;
                if (v4 < 9) {
                    return;
                }
                v5 = v2 - 8;
                for (;;) {
                    v4 = v4 - 8;
                    *(uint64_u *)local_70 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    sub_1425946a0(a1, 0, v4 >> 3, local_70);
                    if (v4 <= 8) {
                        return;
                    }
                    v5 = v5 - 8;
                }
            }
            *(uint64_u *)&local_70[16] = a3;
            *(ptr_u *)&local_70[8] = a2;
            local_78 = (uint64_t)v2;
            v6 = a1 + (v1 >> 4 << 3);
            v7 = v2 - 8;
            v8 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 3;
            if (v8 < 41) {
                v9 = a1;
                v10 = v7;
            } else {
                v11 = v8 + 1;
                v12 = v11 & 0xfffffffffffffff8;
                v9 = a1 + v12;
                v13 = v11 >> 3 << 4;
                sub_1425947e0(a1, v9, a1 + v13);
                sub_1425947e0(v6 - v12, v6, v6 + v12);
                v10 = v7 - v12;
                sub_1425947e0(v7 - v13, v10, v7);
            }
            sub_1425947e0(v9, v6, v10);
            v2 = v6;
            for (;;) {
                v14 = v2 - 8;
                v15 = *(ptr_u *)v14;
                v16 = *(ptr_u *)v2;
                v17 = (uint32_t)v15->f0xb_8 & 0x1f;
                v18 = (uint32_t)v16->f0xb_8 & 0x1f;
                if (v17 != v18) {
                    if (v17 > v18) {
                        a2 = (void *)local_78;
                        break;
                    }
                    v19 = v18;
                    v20 = v17;
                } else {
                    v21 = *(float_u *)(sub_14507b460(v15) + 144);
                    if (*(float_u *)(sub_14507b460(v16) + 144) > v21) {
                        a2 = (void *)local_78;
                        break;
                    }
                    v15 = *(ptr_u *)v14;
                    v16 = *(ptr_u *)v2;
                    v19 = (uint32_t)v16->f0xb_8 & 0x1f;
                    v20 = (uint32_t)v15->f0xb_8 & 0x1f;
                }
                if (v19 != v20) {
                    v22 = v19 <= v20;
                } else {
                    v23 = *(float_u *)(sub_14507b460(v16) + 144);
                    v22 = !(*(float_u *)(sub_14507b460(v15) + 144) > v23);
                }
                a2 = (void *)local_78;
                if (!v22) break;
                if ((uint64_t)v14 <= (uint64_t)a1) {
                    v2 = v14;
                    break;
                }
                v2 = v14;
            }
            v24 = v6 + 8;
            for (;;) {
                if ((uint64_t)v24 >= (uint64_t)a2) {
                    v25 = v24;
                    v26 = v2;
                    break;
                }
                v27 = *(ptr_u *)v2;
                v28 = *(ptr_u *)v24;
                v29 = (uint32_t)v28->f0xb_8 & 0x1f;
                v30 = (uint32_t)v27->f0xb_8 & 0x1f;
                if (v29 != v30) {
                    if (v29 > v30) {
                        a2 = (void *)local_78;
                        v25 = v24;
                        v26 = v2;
                        break;
                    }
                    v31 = v30;
                    v32 = v29;
                } else {
                    v33 = *(float_u *)(sub_14507b460(v28) + 144);
                    if (*(float_u *)(sub_14507b460(v27) + 144) > v33) {
                        a2 = (void *)local_78;
                        v25 = v24;
                        v26 = v2;
                        break;
                    }
                    v28 = *(ptr_u *)v24;
                    v27 = *(ptr_u *)v2;
                    v31 = (uint32_t)v27->f0xb_8 & 0x1f;
                    v32 = (uint32_t)v28->f0xb_8 & 0x1f;
                }
                if (v31 != v32) {
                    v34 = v31 <= v32;
                } else {
                    v35 = *(float_u *)(sub_14507b460(v27) + 144);
                    v34 = !(*(float_u *)(sub_14507b460(v28) + 144) > v35);
                }
                if (v34) goto continue_1401bc322;
                a2 = (void *)local_78;
                v25 = v24;
                v26 = v2;
                break;
            continue_1401bc322:
                v24 = v24 + 8;
                a2 = (void *)local_78;
            }
            for (;;) {
                if ((uint64_t)v24 < (uint64_t)a2) {
                    v36 = *(ptr_u *)v24;
                    v37 = *(ptr_u *)v2;
                    v38 = (uint32_t)v37->f0xb_8 & 0x1f;
                    v39 = (uint32_t)v36->f0xb_8 & 0x1f;
                    if (v38 != v39) {
                        if (v38 > v39) {
                            v24 = v24 + 8;
                            continue;
                        }
                        v40 = v39;
                        v41 = v38;
                    } else {
                        v42 = *(float_u *)(sub_14507b460(v37) + 144);
                        if (*(float_u *)(sub_14507b460(v36) + 144) > v42) {
                            v24 = v24 + 8;
                            continue;
                        }
                        v37 = *(ptr_u *)v2;
                        v36 = *(ptr_u *)v24;
                        v40 = (uint32_t)v36->f0xb_8 & 0x1f;
                        v41 = (uint32_t)v37->f0xb_8 & 0x1f;
                    }
                    if (v40 != v41) {
                        v43 = v40 <= v41;
                    } else {
                        v44 = *(float_u *)(sub_14507b460(v36) + 144);
                        a2 = (void *)local_78;
                        v43 = !(*(float_u *)(sub_14507b460(v37) + 144) > v44);
                    }
                    if (v43) {
                        if (v24 == v25) {
                            v25 = v25 + 8;
                            v24 = v24 + 8;
                            continue;
                        }
                        v45 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = v45;
                        v25 = v25 + 8;
                        v24 = v24 + 8;
                        continue;
                    }
                }
                if ((uint64_t)v26 <= (uint64_t)a1) {
                    v46 = v26;
                } else {
                    do {
                        v47 = *(ptr_u *)v2;
                        v46 = v26 - 8;
                        v48 = *(ptr_u *)v46;
                        v49 = (uint32_t)v47->f0xb_8 & 0x1f;
                        v50 = (uint32_t)v48->f0xb_8 & 0x1f;
                        if (v50 != v49) {
                            if (v50 <= v49) {
                                v51 = v49;
                                v52 = v50;
                                goto L_b47;
                            }
                        } else {
                            v53 = *(float_u *)(sub_14507b460(v48) + 144);
                            if (!(*(float_u *)(sub_14507b460(v47) + 144) > v53)) {
                                v48 = *(ptr_u *)v46;
                                v47 = *(ptr_u *)v2;
                                v51 = (uint32_t)v47->f0xb_8 & 0x1f;
                                v52 = (uint32_t)v48->f0xb_8 & 0x1f;
                                goto L_b47;
                            }
                        }
                        goto continue_b52;
                    L_b47:
                        if (v51 != v52) {
                            v54 = v51 <= v52;
                        } else {
                            v55 = *(float_u *)(sub_14507b460(v47) + 144);
                            a2 = (void *)local_78;
                            v54 = !(*(float_u *)(sub_14507b460(v48) + 144) > v55);
                        }
                        if (!v54) {
                            v46 = v26;
                            goto L_b56;
                        }
                        v56 = v2 - 8;
                        if (v26 == v2) {
                            v2 = v56;
                        } else {
                            v57 = *(uint64_u *)v56;
                            *(uint64_u *)v56 = *(uint64_u *)v46;
                            *(uint64_u *)v46 = v57;
                            v2 = v56;
                        }
                    continue_b52:
                        v26 = v46;
                    } while ((uint64_t)v26 > (uint64_t)a1);
                }
            L_b56:
                if (v24 == a2 && v46 == a1) break;
                if (v46 == a1) {
                    v58 = *(uint64_u *)v2;
                    if (v25 != v24) {
                        *(uint64_u *)v2 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v58;
                        v58 = *(uint64_u *)v2;
                    }
                    *(uint64_u *)v2 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v58;
                    v24 = v24 + 8;
                    v2 = v2 + 8;
                    v25 = v25 + 8;
                    v26 = v46;
                } else {
                    v26 = v46 - 8;
                    if (v24 == a2) {
                        v59 = v2 - 8;
                        v60 = *(uint64_u *)v59;
                        if (v46 != v2) {
                            v61 = *(uint64_u *)v26;
                            *(uint64_u *)v26 = v60;
                            *(uint64_u *)v59 = v61;
                            v60 = v61;
                        }
                        v25 = v25 - 8;
                        *(uint64_u *)v59 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v60;
                        v2 = v59;
                    } else {
                        v62 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v62;
                        v24 = v24 + 8;
                    }
                }
            }
            v63 = *(uint64_u *)&local_70[16];
            a3 = (v63 >> 2) + (v63 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_70[8] - (uint64_t)v25)) {
                sub_1401bc110(v25, a2, a3);
                a2 = v2;
                v25 = a1;
            } else {
                sub_1401bc110(a1, v2, a3);
                a1 = v25;
                v2 = a2;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v25;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v64 = a1 + 8;
    if (v64 == a2) {
        return;
    }
    v65 = a1;
    do {
        v66 = *(ptr_u *)a1;
        v67 = *(ptr_u *)(v65 + 8);
        v68 = (uint32_t)v66->f0xb_8 & 0x1f;
        v69 = (uint32_t)v67->f0xb_8 & 0x1f;
        if (v69 != v68) {
            v70 = v69 <= v68;
        } else {
            v71 = *(float_u *)(sub_14507b460(v67) + 144);
            v70 = !(*(float_u *)(sub_14507b460(v66) + 144) > v71);
        }
        if (v70) {
            v72 = v64;
            for (;;) {
                v73 = v72 - 8;
                v74 = *(ptr_u *)v73;
                v75 = (uint32_t)v67->f0xb_8 & 0x1f;
                v76 = (uint32_t)v74->f0xb_8 & 0x1f;
                if (v75 != v76) {
                    if (v75 <= v76) break;
                } else {
                    v77 = *(float_u *)(sub_14507b460(v67) + 144);
                    if (!(*(float_u *)(sub_14507b460(v74) + 144) > v77)) break;
                    v74 = *(ptr_u *)v73;
                }
                *(ptr_u *)v72 = v74;
                v72 = v73;
            }
        } else {
            sub_14503ae80(a1, v64, v65 + 16);
            v72 = a1;
        }
        v78 = v64 + 8;
        *(ptr_u *)v72 = v67;
        v65 = v64;
        v64 = v78;
    } while (v64 != a2);
    return;
}
