#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001a530.h"

void sub_14001a530(void *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v3, v5, v6, v7, v9, v10, v22, v28, v29, v38, v39, v50, v57, v59, v60, v61, v62, v75;
    uint64_t v2, v12, v41, v49, v58, v64, v74;
    void *v4, *v11, *v13, *v15, *v20, *v24, *v27, *v30, *v33, *v35, *v40, *v42, *v44, *v52, *v55, *v63,
        *v65, *v67, *v72, *v77;
    uint32_t v8, v23, v31, v32, v51, v56, v76;
    float v14, v16, v21, v25, v34, v36, v43, v45, v53, v66, v68, v73, v78;
    bool v17, v26, v37, v46, v54, v69, v79;
    uint8_t v18, v47, v70;
    int32_t v19, v48, v71;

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
                    v17 = f32_unordered(v14, v16);
                    if (f32_lessgreater(v14, v16) || v17) {
                        v18 = v14 > v16;
                    } else {
                        v19 = *(uint32_u *)(v13 + 96);
                        v18 = v19 < *(int32_u *)(v15 + 96);
                    }
                    if (v18 != 0) {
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
                v20 = v4 + (uint64_t)v8 * 112;
                v21 = *(float_u *)(v20 + 76);
                for (;;) {
                    v22 = (v9 - 1) >> 1;
                    v23 = *(uint32_u *)(a1 + (v22 << 2));
                    v24 = v4 + (uint64_t)v23 * 112;
                    v25 = *(float_u *)(v24 + 76);
                    v26 = f32_unordered(v25, v21);
                    if (!f32_lessgreater(v25, v21) && !v26) {
                        if (*(int32_u *)(v24 + 96) < *(int32_u *)(v20 + 96)) goto continue_14001a658;
                        break;
                    }
                    if (!(v25 > v21)) break;
                continue_14001a658:
                    *(uint32_u *)(a1 + (v9 << 2)) = v23;
                    if (v22 < v3) {
                        v9 = v22;
                        break;
                    }
                    v9 = v22;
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
        v27 = a4 + 16;
        v28 = v2 - 1;
        v29 = v28 >> 1;
        v30 = a2;
        v31 = *(uint32_u *)a1;
        do {
            v32 = *(uint32_u *)v30;
            v33 = v27 + (uint64_t)v32 * 112;
            v34 = *(float_u *)(v33 + 76);
            v35 = v27 + (uint64_t)v31 * 112;
            v36 = *(float_u *)(v35 + 76);
            v37 = f32_unordered(v34, v36);
            if (f32_lessgreater(v34, v36) || v37) {
                if (!(v34 > v36)) goto continue_b57;
            } else if (*(int32_u *)(v33 + 96) >= *(int32_u *)(v35 + 96)) goto continue_b57;
            *(uint32_u *)v30 = v31;
            if (v29 < 1) {
                v38 = 0;
            } else {
                v39 = 0;
                do {
                    v40 = a1 + (v39 << 3);
                    v41 = *(uint32_u *)(v40 + 8);
                    v42 = v27 + v41 * 112;
                    v43 = *(float_u *)(v42 + 76);
                    v44 = v27 + (uint64_t)*(uint32_u *)(v40 + 4) * 112;
                    v45 = *(float_u *)(v44 + 76);
                    v46 = f32_unordered(v43, v45);
                    if (f32_lessgreater(v43, v45) || v46) {
                        v47 = v43 > v45;
                    } else {
                        v48 = *(uint32_u *)(v42 + 96);
                        v47 = v48 < *(int32_u *)(v44 + 96);
                    }
                    if (v47 != 0) {
                        v38 = (v39 << 1) + 1;
                    } else {
                        v38 = (v39 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v39 << 2)) = *(uint32_u *)(a1 + (v38 << 2));
                    v39 = v38;
                } while (v39 < v29);
            }
            if (((uint8_t)v1 & 4) == 0 && v38 == v29) {
                *(uint32_u *)(a1 + (v29 << 2)) = *(uint32_u *)(a1 + (v2 << 2) - 4);
                v38 = v28;
            }
            if (v38 >= 1) {
                for (;;) {
                    v49 = v38 - 1;
                    v50 = v49 >> 1;
                    v51 = *(uint32_u *)(a1 + (v50 << 2));
                    v52 = v27 + (uint64_t)v51 * 112;
                    v53 = *(float_u *)(v52 + 76);
                    v54 = f32_unordered(v53, v34);
                    if (f32_lessgreater(v53, v34) || v54) {
                        if (!(v53 > v34)) break;
                    } else if (*(int32_u *)(v52 + 96) >= *(int32_u *)(v33 + 96)) break;
                    *(uint32_u *)(a1 + (v38 << 2)) = v51;
                    if (v49 <= 1) {
                        v38 = 0;
                        break;
                    }
                    v38 = v50;
                }
            }
            *(uint32_u *)(a1 + (v38 << 2)) = v32;
            v31 = *(uint32_u *)a1;
        continue_b57:
            v30 = v30 + 4;
        } while ((uint64_t)v30 < a3);
    }
    if (v1 < 5) {
        return;
    }
    v55 = a4 + 16;
    do {
        a2 = a2 - 4;
        v56 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v57 = (uint64_t)a2 - (uint64_t)a1;
        v58 = v57 >> 2;
        v59 = v58 - 1;
        v60 = v59 >> 1;
        if (v60 < 1) {
            v61 = 0;
        } else {
            v62 = 0;
            do {
                v63 = a1 + (v62 << 3);
                v64 = (uint64_t)*(uint32_u *)(v63 + 8) * 112;
                v65 = v55 + v64;
                v66 = *(float_u *)(v65 + 76);
                v67 = v55 + (uint64_t)*(uint32_u *)(v63 + 4) * 112;
                v68 = *(float_u *)(v67 + 76);
                v69 = f32_unordered(v66, v68);
                if (f32_lessgreater(v66, v68) || v69) {
                    v70 = v66 > v68;
                } else {
                    v71 = *(uint32_u *)(v65 + 96);
                    v70 = v71 < *(int32_u *)(v67 + 96);
                }
                if (v70 != 0) {
                    v61 = (v62 << 1) + 1;
                } else {
                    v61 = (v62 << 1) + 2;
                }
                *(uint32_u *)(a1 + (v62 << 2)) = *(uint32_u *)(a1 + (v61 << 2));
                v62 = v61;
            } while (v62 < v60);
        }
        if (((uint8_t)v57 & 4) == 0 && v61 == v60) {
            *(uint32_u *)(a1 + (v60 << 2)) = *(uint32_u *)(a1 + (v58 << 2) - 4);
            v61 = v59;
        }
        if (v61 < 1) goto continue_b84;
        v72 = v55 + (uint64_t)v56 * 112;
        v73 = *(float_u *)(v72 + 76);
        for (;;) {
            v74 = v61 - 1;
            v75 = v74 >> 1;
            v76 = *(uint32_u *)(a1 + (v75 << 2));
            v77 = v55 + (uint64_t)v76 * 112;
            v78 = *(float_u *)(v77 + 76);
            v79 = f32_unordered(v78, v73);
            if (f32_lessgreater(v78, v73) || v79) {
                if (!(v78 > v73)) break;
            } else if (*(int32_u *)(v77 + 96) >= *(int32_u *)(v72 + 96)) break;
            *(uint32_u *)(a1 + (v61 << 2)) = v76;
            if (v74 <= 1) {
                v61 = 0;
                break;
            }
            v61 = v75;
        }
    continue_b84:
        *(uint32_u *)(a1 + (v61 << 2)) = v56;
    } while (v57 > 4);
    return;
}
