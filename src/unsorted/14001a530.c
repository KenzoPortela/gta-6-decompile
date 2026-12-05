#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001a530.h"

void sub_14001a530(void *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v3, v5, v6, v7, v9, v10, v21, v26, v27, v35, v36, v46, v52, v54, v55, v56, v57, v69;
    uint64_t v2, v12, v38, v45, v53, v59, v68;
    void *v4, *v11, *v13, *v15, *v19, *v23, *v25, *v28, *v31, *v33, *v37, *v39, *v41, *v48, *v50, *v58,
        *v60, *v62, *v66, *v71;
    uint32_t v8, v22, v29, v30, v47, v51, v70;
    float v14, v16, v20, v24, v32, v34, v40, v42, v49, v61, v63, v67, v72;
    uint8_t v17, v43, v64;
    int32_t v18, v44, v65;

    if (a1 == a2) {
        return;
    }
    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = v1 >> 2;
    v3 = v1 >> 3;
    if (v3 >= 1) {
        v4 = a4 + 16;
        v5 = v2 - 1;
        v6 = v5 >> 1;
        for (;;) {
            v7 = v3 - 1;
            v8 = *(uint32_u *)(a1 + (v3 << 2) - 4);
            if (v3 > v6) {
                v9 = v7;
            } else {
                v10 = v7;
                do {
                    v11 = a1 + (v10 << 3);
                    v12 = (uint64_t)*(uint32_u *)(v11 + 8) * 112;
                    v13 = v4 + v12;
                    v14 = *(float_u *)(v13 + 76);
                    v15 = v4 + (uint64_t)*(uint32_u *)(v11 + 4) * 112;
                    v16 = *(float_u *)(v15 + 76);
                    if (v14 != v16) {
                        v17 = v14 > v16;
                    } else {
                        v18 = *(uint32_u *)(v13 + 96);
                        v17 = v18 < *(int32_u *)(v15 + 96);
                    }
                    if (v17 != 0) {
                        v9 = (v10 << 1) + 1;
                    } else {
                        v9 = (v10 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v9 << 2));
                    v10 = v9;
                } while (v10 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v9 == v6) {
                *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v2 << 2) - 4);
                v9 = v5;
            }
            if (v9 >= v3) {
                v19 = v4 + (uint64_t)v8 * 112;
                v20 = *(float_u *)(v19 + 76);
                for (;;) {
                    v21 = (v9 - 1) >> 1;
                    v22 = *(uint32_u *)(a1 + (v21 << 2));
                    v23 = v4 + (uint64_t)v22 * 112;
                    v24 = *(float_u *)(v23 + 76);
                    if (v24 == v20) {
                        if (*(int32_u *)(v23 + 96) < *(int32_u *)(v19 + 96)) goto continue_14001a658;
                        break;
                    }
                    if (!(v24 > v20)) break;
                continue_14001a658:
                    *(uint32_u *)(a1 + (v9 << 2)) = v22;
                    if (v21 < v3) {
                        v9 = v21;
                        break;
                    }
                    v9 = v21;
                }
            }
            *(uint32_u *)(a1 + (v9 << 2)) = v8;
            if (v3 > 1) {
                v3 = v7;
            } else {
                break;
            }
        }
    }
    if ((uint64_t)a2 < a3) {
        v25 = a4 + 16;
        v26 = v2 - 1;
        v27 = v26 >> 1;
        v28 = a2;
        v29 = *(uint32_u *)a1;
        do {
            v30 = *(uint32_u *)v28;
            v31 = v25 + (uint64_t)v30 * 112;
            v32 = *(float_u *)(v31 + 76);
            v33 = v25 + (uint64_t)v29 * 112;
            v34 = *(float_u *)(v33 + 76);
            if (v32 != v34) {
                if (!(v32 > v34)) goto continue_b57;
            } else if (*(int32_u *)(v31 + 96) >= *(int32_u *)(v33 + 96)) goto continue_b57;
            *(uint32_u *)v28 = v29;
            if (v27 < 1) {
                v35 = 0;
            } else {
                v36 = 0;
                do {
                    v37 = a1 + (v36 << 3);
                    v38 = *(uint32_u *)(v37 + 8);
                    v39 = v25 + v38 * 112;
                    v40 = *(float_u *)(v39 + 76);
                    v41 = v25 + (uint64_t)*(uint32_u *)(v37 + 4) * 112;
                    v42 = *(float_u *)(v41 + 76);
                    if (v40 != v42) {
                        v43 = v40 > v42;
                    } else {
                        v44 = *(uint32_u *)(v39 + 96);
                        v43 = v44 < *(int32_u *)(v41 + 96);
                    }
                    if (v43 != 0) {
                        v35 = (v36 << 1) + 1;
                    } else {
                        v35 = (v36 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v36 << 2)) = *(uint32_u *)(a1 + (v35 << 2));
                    v36 = v35;
                } while (v36 < v27);
            }
            if (((uint8_t)v1 & 4) == 0 && v35 == v27) {
                *(uint32_u *)(a1 + (v27 << 2)) = *(uint32_u *)(a1 + (v2 << 2) - 4);
                v35 = v26;
            }
            if (v35 >= 1) {
                for (;;) {
                    v45 = v35 - 1;
                    v46 = v45 >> 1;
                    v47 = *(uint32_u *)(a1 + (v46 << 2));
                    v48 = v25 + (uint64_t)v47 * 112;
                    v49 = *(float_u *)(v48 + 76);
                    if (v49 != v32) {
                        if (!(v49 > v32)) break;
                    } else if (*(int32_u *)(v48 + 96) >= *(int32_u *)(v31 + 96)) break;
                    *(uint32_u *)(a1 + (v35 << 2)) = v47;
                    if (v45 <= 1) {
                        v35 = 0;
                        break;
                    }
                    v35 = v46;
                }
            }
            *(uint32_u *)(a1 + (v35 << 2)) = v30;
            v29 = *(uint32_u *)a1;
        continue_b57:
            v28 = v28 + 4;
        } while ((uint64_t)v28 < a3);
    }
    if (v1 < 5) {
        return;
    }
    v50 = a4 + 16;
    do {
        a2 = a2 - 4;
        v51 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v52 = (uint64_t)a2 - (uint64_t)a1;
        v53 = v52 >> 2;
        v54 = v53 - 1;
        v55 = v54 >> 1;
        if (v55 < 1) {
            v56 = 0;
        } else {
            v57 = 0;
            do {
                v58 = a1 + (v57 << 3);
                v59 = (uint64_t)*(uint32_u *)(v58 + 8) * 112;
                v60 = v50 + v59;
                v61 = *(float_u *)(v60 + 76);
                v62 = v50 + (uint64_t)*(uint32_u *)(v58 + 4) * 112;
                v63 = *(float_u *)(v62 + 76);
                if (v61 != v63) {
                    v64 = v61 > v63;
                } else {
                    v65 = *(uint32_u *)(v60 + 96);
                    v64 = v65 < *(int32_u *)(v62 + 96);
                }
                if (v64 != 0) {
                    v56 = (v57 << 1) + 1;
                } else {
                    v56 = (v57 << 1) + 2;
                }
                *(uint32_u *)(a1 + (v57 << 2)) = *(uint32_u *)(a1 + (v56 << 2));
                v57 = v56;
            } while (v57 < v55);
        }
        if (((uint8_t)v52 & 4) == 0 && v56 == v55) {
            *(uint32_u *)(a1 + (v55 << 2)) = *(uint32_u *)(a1 + (v53 << 2) - 4);
            v56 = v54;
        }
        if (v56 < 1) goto continue_b84;
        v66 = v50 + (uint64_t)v51 * 112;
        v67 = *(float_u *)(v66 + 76);
        for (;;) {
            v68 = v56 - 1;
            v69 = v68 >> 1;
            v70 = *(uint32_u *)(a1 + (v69 << 2));
            v71 = v50 + (uint64_t)v70 * 112;
            v72 = *(float_u *)(v71 + 76);
            if (v72 != v67) {
                if (!(v72 > v67)) break;
            } else if (*(int32_u *)(v71 + 96) >= *(int32_u *)(v66 + 96)) break;
            *(uint32_u *)(a1 + (v56 << 2)) = v70;
            if (v68 <= 1) {
                v56 = 0;
                break;
            }
            v56 = v69;
        }
    continue_b84:
        *(uint32_u *)(a1 + (v56 << 2)) = v51;
    } while (v52 > 4);
    return;
}
