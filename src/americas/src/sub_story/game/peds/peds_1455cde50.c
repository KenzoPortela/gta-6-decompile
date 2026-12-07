#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cde50.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"

int32_t sub_1455cde50(struct s_1455cde50_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v11, v12, v17, v18, v22, v24, v29, v30, v34, v35, v37, v39, v43, v45, v50, v51,
        v56, v57, v62, v63, v67, v69, v74, v75;
    uint8_t v3, v9, v15, v21, v27, v33, v36, v42, v48, v54, v60, v66, v72;
    void *v4, *v7, *v10, *v13, *v16, *v19, *v23, *v25, *v28, *v31, *v38, *v40, *v44, *v46, *v49, *v52,
        *v55, *v58, *v61, *v64, *v68, *v70, *v73, *v76;
    float v8, v14, v20, v26, v32, v41, v47, v53, v59, v65, v71, v77;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 != 12), 0)) {
        if (v1 > 11) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        switch ((uint64_t)v1) {
        case 0:
            v3 = a1->f0xe8_8;
            if (v3 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (void *)a1->f0xc0_64;
            v5 = (uint64_t)((uint32_t)v3 << 4) * 5;
            v6 = 0;
            v2 = 0;
            do {
                v7 = v4 + v6;
                if ((*(uint8_t *)(v7 + 31) & 3) == 1) {
                    v8 = *(float_u *)(v7 + 32);
                    *(float_u *)(v7 + 36) = v8;
                    *(uint16_u *)(v7 + 28) = 0xffff;
                } else {
                    v8 = *(float_u *)(v7 + 36);
                }
                v6 = v6 + 80;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v8, -3.4028235e38f) | f32_unordered(v8, -3.4028235e38f)));
            } while (v5 != v6);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 1:
            v9 = a1->f0xe8_8;
            if (v9 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v10 = (void *)a1->f0xc0_64;
            v11 = (uint64_t)((uint32_t)v9 << 4) * 5;
            v12 = 0;
            v2 = 0;
            do {
                v13 = v10 + v12;
                if ((*(uint8_t *)(v13 + 31) & 3) != 1) {
                    v14 = *(float_u *)(v13 + 36);
                } else {
                    v14 = *(float_u *)(v13 + 32);
                    *(float_u *)(v13 + 36) = v14;
                    *(uint16_u *)(v13 + 28) = 0xffff;
                }
                v12 = v12 + 80;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v14, -3.4028235e38f) | f32_unordered(v14, -3.4028235e38f)));
            } while (v11 != v12);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 2:
            v15 = a1->f0xe8_8;
            if (v15 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v16 = (void *)a1->f0xc0_64;
            v17 = (uint64_t)((uint32_t)v15 << 4) * 5;
            v18 = 0;
            v2 = 0;
            do {
                v19 = v16 + v18;
                if ((*(uint8_t *)(v19 + 31) & 3) != 1) {
                    v20 = *(float_u *)(v19 + 36);
                } else {
                    v20 = *(float_u *)(v19 + 32);
                    *(float_u *)(v19 + 36) = v20;
                    *(uint16_u *)(v19 + 28) = 0xffff;
                }
                v18 = v18 + 80;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v20, 3.4028235e38f) | f32_unordered(v20, 3.4028235e38f)));
            } while (v17 != v18);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 3:
            v21 = a1->f0xe8_8;
            if (v21 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v22 = (uint64_t)v21 * 368;
            v23 = (void *)a1->f0xc0_64;
            v24 = 0;
            v2 = 0;
            do {
                v25 = v23 + v24;
                if ((*(uint8_t *)(v25 + 31) & 3) != 1) {
                    v26 = *(float_u *)(v25 + 36);
                } else {
                    v26 = *(float_u *)(v25 + 32);
                    *(float_u *)(v25 + 36) = v26;
                    *(uint16_u *)(v25 + 28) = 0xffff;
                }
                v24 = v24 + 368;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v26, 3.4028235e38f) | f32_unordered(v26, 3.4028235e38f)));
            } while (v22 != v24);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 4:
            v27 = a1->f0xe8_8;
            if (v27 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v28 = (void *)a1->f0xc0_64;
            v29 = (uint64_t)((uint32_t)v27 << 5) * 3;
            v30 = 0;
            v2 = 0;
            do {
                v31 = v28 + v30;
                if ((*(uint8_t *)(v31 + 31) & 3) != 1) {
                    v32 = *(float_u *)(v31 + 36);
                } else {
                    v32 = *(float_u *)(v31 + 32);
                    *(float_u *)(v31 + 36) = v32;
                    *(uint16_u *)(v31 + 28) = 0xffff;
                }
                v30 = v30 + 96;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v32, 3.4028235e38f) | f32_unordered(v32, 3.4028235e38f)));
            } while (v29 != v30);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 5:
            v33 = a1->f0xe8_8;
            if (v33 != 0) {
                v34 = a1->f0xc0_64;
                v2 = 0;
                v35 = (uint64_t)v33 * 240;
                do {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1455cde50(v34));
                    v34 = v34 + 240;
                    v35 = v35 - 240;
                } while (v35 != 0);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 6:
            v36 = a1->f0xe8_8;
            if (v36 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v37 = (uint64_t)v36 * 112;
            v38 = (void *)a1->f0xc0_64;
            v39 = 0;
            v2 = 0;
            do {
                v40 = v38 + v39;
                if ((*(uint8_t *)(v40 + 31) & 3) == 1) {
                    v41 = *(float_u *)(v40 + 32);
                    *(float_u *)(v40 + 36) = v41;
                    *(uint16_u *)(v40 + 28) = 0xffff;
                } else {
                    v41 = *(float_u *)(v40 + 36);
                }
                v39 = v39 + 112;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v41, -3.4028235e38f) | f32_unordered(v41, -3.4028235e38f)));
            } while (v37 != v39);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 7:
            v42 = a1->f0xe8_8;
            if (v42 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v43 = (uint64_t)v42 * 112;
            v44 = (void *)a1->f0xc0_64;
            v45 = 0;
            v2 = 0;
            do {
                v46 = v44 + v45;
                if ((*(uint8_t *)(v46 + 31) & 3) != 1) {
                    v47 = *(float_u *)(v46 + 36);
                } else {
                    v47 = *(float_u *)(v46 + 32);
                    *(float_u *)(v46 + 36) = v47;
                    *(uint16_u *)(v46 + 28) = 0xffff;
                }
                v45 = v45 + 112;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v47, -3.4028235e38f) | f32_unordered(v47, -3.4028235e38f)));
            } while (v43 != v45);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 8:
            v48 = a1->f0xe8_8;
            if (v48 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v49 = (void *)a1->f0xc0_64;
            v50 = (uint64_t)((uint32_t)v48 << 5) * 3;
            v51 = 0;
            v2 = 0;
            do {
                v52 = v49 + v51;
                if ((*(uint8_t *)(v52 + 31) & 3) != 1) {
                    v53 = *(float_u *)(v52 + 36);
                } else {
                    v53 = *(float_u *)(v52 + 32);
                    *(float_u *)(v52 + 36) = v53;
                    *(uint16_u *)(v52 + 28) = 0xffff;
                }
                v51 = v51 + 96;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v53, -3.4028235e38f) | f32_unordered(v53, -3.4028235e38f)));
            } while (v50 != v51);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 9:
            v54 = a1->f0xe8_8;
            if (v54 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v55 = (void *)a1->f0xc0_64;
            v56 = (uint64_t)((uint32_t)v54 << 5) * 3;
            v57 = 0;
            v2 = 0;
            do {
                v58 = v55 + v57;
                if ((*(uint8_t *)(v58 + 31) & 3) == 1) {
                    v59 = *(float_u *)(v58 + 32);
                    *(float_u *)(v58 + 36) = v59;
                    *(uint16_u *)(v58 + 28) = 0xffff;
                } else {
                    v59 = *(float_u *)(v58 + 36);
                }
                v57 = v57 + 96;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v59, -3.4028235e38f) | f32_unordered(v59, -3.4028235e38f)));
            } while (v56 != v57);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 10:
            v60 = a1->f0xe8_8;
            if (v60 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v61 = (void *)a1->f0xc0_64;
            v62 = (uint64_t)((uint32_t)v60 << 6) * 3;
            v63 = 0;
            v2 = 0;
            do {
                v64 = v61 + v63;
                if ((*(uint8_t *)(v64 + 31) & 3) != 1) {
                    v65 = *(float_u *)(v64 + 36);
                } else {
                    v65 = *(float_u *)(v64 + 32);
                    *(float_u *)(v64 + 36) = v65;
                    *(uint16_u *)(v64 + 28) = 0xffff;
                }
                v63 = v63 + 192;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v65, -3.4028235e38f) | f32_unordered(v65, -3.4028235e38f)));
            } while (v62 != v63);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 11:
            v66 = a1->f0xe8_8;
            if (v66 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v67 = (uint64_t)v66 * 272;
            v68 = (void *)a1->f0xc0_64;
            v69 = 0;
            v2 = 0;
            do {
                v70 = v68 + v69;
                if (__builtin_expect(!!((*(uint8_t *)(v70 + 31) & 3) != 1), 1)) {
                    v71 = *(float_u *)(v70 + 36);
                } else {
                    v71 = *(float_u *)(v70 + 32);
                    *(float_u *)(v70 + 36) = v71;
                    *(uint16_u *)(v70 + 28) = 0xffff;
                }
                v69 = v69 + 272;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v71, -3.4028235e38f) | f32_unordered(v71, -3.4028235e38f)));
            } while (v67 != v69);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        default:
            __unreachable();
        }
    } else {
        v72 = a1->f0xe8_8;
        if (v72 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v73 = (void *)a1->f0xc0_64;
        v74 = (uint32_t)v72 << 7;
        v75 = 0;
        v2 = 0;
        for (;;) {
            v76 = v73 + v75;
            if ((*(uint8_t *)(v76 + 31) & 3) == 1) {
                v77 = *(float_u *)(v76 + 32);
                *(float_u *)(v76 + 36) = v77;
                *(uint16_u *)(v76 + 28) = 0xffff;
            } else {
                v77 = *(float_u *)(v76 + 36);
            }
            v75 = v75 + 128;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v77, 3.4028235e38f) | f32_unordered(v77, 3.4028235e38f)));
            if (v74 == v75) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
