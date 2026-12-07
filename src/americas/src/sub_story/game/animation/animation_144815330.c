#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144815330.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/animation/animation_145b534f0.h"

void sub_144815330(struct s_144815330_0 *a1, struct s_144815330_1 *a2, void *a3)
{
    void *v1, *v11, *v12, *v19, *v23, *v26, *v27, *v29, *v31, *v32, *v35, *v38, *v40;
    struct s_144815330_1 *v2, *v8, *v45, *v55, *v62, *v67, *v71;
    int64_t v3;
    uint8_t v4, v5, v13, v14, v21, v22, v33, v34, v41, v42, v47, v49, v52, v54, v58, v60, v64, v66;
    uint64_t v6, v7, v9, v10, v15, v16, v17, v18, v20, v24, v25, v28, v30, v36, v37, v39, v43, v44, v61,
        v68, v69, v70, v72, v73, v74;
    uint32_t v46, v48, v51, v53, v57, v59, v63, v65;
    struct s_144815330_32 *v50, *v56;

    v1 = a3 - 8;
    v2 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v3 < 41), 0)) {
        v4 = v2->f0x4_8;
        v5 = v4;
        if ((uint8_t)sub_145b53940(v2->f0x0_32, v4, a2->f0x0_32, a2->f0x4_8) != 0) {
            v2->f0x0_64 = a2->f0x0_64;
            v6 = v2->f0x0_64;
            v5 = v2->f0x4_8;
            a2->f0x0_64 = v6;
        }
        if ((uint8_t)sub_145b53940(*(uint32_u *)v1, *(uint8_t *)(a3 - 4), v2->f0x0_32, v5) != 0) {
            v7 = *(uint64_u *)v1;
            *(uint64_u *)v1 = v2->f0x0_64;
            v2->f0x0_64 = v7;
            if ((uint8_t)sub_145b53940((uint32_t)v7, v7 >> 32, a2->f0x0_32, a2->f0x4_8) == 0) {
                v8 = v2;
            } else {
                v2->f0x0_64 = a2->f0x0_64;
                a2->f0x0_64 = v7;
                v8 = v2;
            }
        } else {
            v8 = v2;
        }
    } else {
        v9 = v3 + 1;
        v10 = v9 & 0xfffffffffffffff8;
        v11 = (void *)a2 + v10;
        v12 = v11 + 4;
        v13 = *(uint8_t *)v12;
        v14 = v13;
        v15 = v9 >> 3;
        v16 = v15 << 1;
        if ((uint8_t)sub_145b53940(*(uint32_u *)v11, v13, a2->f0x0_32, a2->f0x4_8) != 0) {
            v17 = *(uint64_u *)v11;
            *(uint64_u *)v11 = a2->f0x0_64;
            a2->f0x0_64 = v17;
            v14 = *(uint8_t *)v12;
        }
        v18 = v15 << 4;
        v19 = (void *)a2 + v18;
        if ((uint8_t)sub_145b53940(*(uint32_u *)v19, *(uint8_t *)(v19 + 4), *(uint32_u *)v11, v14) != 0) {
            v20 = *(uint64_u *)v19;
            *(uint64_u *)v19 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v20;
            if ((uint8_t)sub_145b53940((uint32_t)v20, v20 >> 32, a2->f0x0_32, a2->f0x4_8) != 0) {
                *(uint64_u *)v11 = a2->f0x0_64;
                a2->f0x0_64 = v20;
            }
        }
        v21 = v2->f0x4_8;
        v22 = v21;
        v23 = (void *)v2 - v10;
        v24 = -v15;
        if ((uint8_t)sub_145b53940(v2->f0x0_32, v21, *(uint32_u *)v23, *(uint8_t *)(v23 + 4)) != 0) {
            v25 = v2->f0x0_64;
            v26 = (void *)v2 + (v24 << 3);
            v2->f0x0_64 = *(uint64_u *)v26;
            *(uint64_u *)v26 = v25;
            v22 = v2->f0x4_8;
        }
        v27 = (void *)v2 + v10;
        if (__builtin_expect(!!((uint8_t)sub_145b53940(*(uint32_u *)v27, *(uint8_t *)(v27 + 4), v2->f0x0_32, v22) != 0), 1)) {
            v28 = *(uint64_u *)v27;
            *(uint64_u *)v27 = v2->f0x0_64;
            v2->f0x0_64 = v28;
            v29 = (void *)v2 + (v24 << 3);
            if ((uint8_t)sub_145b53940((uint32_t)v28, v28 >> 32, *(uint32_u *)v29, *(uint8_t *)(v29 + 4)) != 0) {
                v2->f0x0_64 = *(uint64_u *)v29;
                *(uint64_u *)v29 = v28;
            }
        }
        v30 = v24 << 3;
        v31 = v1 + v30;
        v32 = v31 + 4;
        v33 = *(uint8_t *)v32;
        v34 = v33;
        v35 = v1 - v18;
        v36 = -v16;
        if ((uint8_t)sub_145b53940(*(uint32_u *)v31, v33, *(uint32_u *)v35, *(uint8_t *)(v35 + 4)) != 0) {
            v37 = *(uint64_u *)v31;
            v38 = v1 + (v36 << 3);
            *(uint64_u *)v31 = *(uint64_u *)v38;
            *(uint64_u *)v38 = v37;
            v34 = *(uint8_t *)v32;
        }
        if ((uint8_t)sub_145b53940(*(uint32_u *)v1, *(uint8_t *)(a3 - 4), *(uint32_u *)(a3 + v30 - 8), v34) != 0) {
            v39 = *(uint64_u *)v1;
            *(uint64_u *)v1 = *(uint64_u *)v31;
            *(uint64_u *)v31 = v39;
            v40 = v1 + (v36 << 3);
            if ((uint8_t)sub_145b53940((uint32_t)v39, v39 >> 32, *(uint32_u *)v40, *(uint8_t *)(v40 + 4)) != 0) {
                *(uint64_u *)v31 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v39;
            }
        }
        v41 = v2->f0x4_8;
        v42 = v41;
        if ((uint8_t)sub_145b53940(v2->f0x0_32, v41, *(uint32_u *)v11, *(uint8_t *)v12) != 0) {
            v43 = v2->f0x0_64;
            v2->f0x0_64 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v43;
            v42 = v2->f0x4_8;
        }
        if ((uint8_t)sub_145b53940(*(uint32_u *)v31, *(uint8_t *)v32, v2->f0x0_32, v42) == 0) {
            v8 = v2;
        } else {
            v44 = *(uint64_u *)v31;
            *(uint64_u *)v31 = v2->f0x0_64;
            v2->f0x0_64 = v44;
            if ((uint8_t)sub_145b53940((uint32_t)v44, v44 >> 32, *(uint32_u *)v11, *(uint8_t *)v12) == 0) {
                v8 = v2;
            } else {
                v2->f0x0_64 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v44;
                v8 = v2;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v45 = (void *)v8 - 8;
        v46 = v45->f0x0_32;
        v47 = *(uint8_t *)((void *)v8 - 4);
        v48 = v8->f0x0_32;
        v49 = v8->f0x4_8;
        if ((uint8_t)sub_145b53940(v46, v47, v48, v49) != 0) break;
        if ((uint8_t)sub_145b53940(v48, v49, v46, v47) != 0) break;
        v8 = v45;
    }
    v50 = (void *)v2 + 8;
    while ((uint64_t)v50 < (uint64_t)a3) {
        v51 = v50->f0x0_32;
        v52 = v50->f0x4_8;
        v53 = v8->f0x0_32;
        v54 = v8->f0x4_8;
        if ((uint8_t)sub_145b53940(v51, v52, v53, v54) != 0) break;
        if ((uint8_t)sub_145b53940(v53, v54, v51, v52) != 0) break;
        v50 = (void *)v50 + 8;
    }
    v55 = v8;
    v56 = v50;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v50 < (uint64_t)a3), 0)) {
            v57 = v8->f0x0_32;
            v58 = v8->f0x4_8;
            v59 = v50->f0x0_32;
            v60 = v50->f0x4_8;
            if ((uint8_t)sub_145b53940(v57, v58, v59, v60) == 0) {
                if ((uint8_t)sub_145b53940(v59, v60, v57, v58) != 0) goto L_b41;
                if (v50 != v56) {
                    v61 = v56->f0x0_64;
                    v56->f0x0_64 = v50->f0x0_64;
                    v50->f0x0_64 = v61;
                }
                v56 = (void *)v56 + 8;
            }
            v50 = (void *)v50 + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v55 <= (uint64_t)a2) {
            v62 = v55;
        } else {
            do {
                v63 = v8->f0x0_32;
                v64 = v8->f0x4_8;
                v62 = (void *)v55 - 8;
                v65 = v62->f0x0_32;
                v66 = *(uint8_t *)((void *)v55 - 4);
                if ((uint8_t)sub_145b53940(v65, v66, v63, v64) == 0) {
                    if ((uint8_t)sub_145b53940(v63, v64, v65, v66) != 0) {
                        v62 = v55;
                        goto L_b52;
                    }
                    v67 = (void *)v8 - 8;
                    if (v55 == v8) {
                        v8 = v67;
                    } else {
                        v67->f0x0_64 = v62->f0x0_64;
                        v68 = v67->f0x0_64;
                        v62->f0x0_64 = v68;
                        v8 = v67;
                    }
                }
                v55 = v62;
            } while ((uint64_t)v55 > (uint64_t)a2);
        }
    L_b52:
        if (__builtin_expect(!!(v50 == a3 && v62 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v56;
            return;
        }
        if (v62 == a2) {
            if (v56 != v50) {
                v69 = v8->f0x0_64;
                v8->f0x0_64 = v56->f0x0_64;
                v56->f0x0_64 = v69;
            }
            v70 = v8->f0x0_64;
            v8->f0x0_64 = v50->f0x0_64;
            v50->f0x0_64 = v70;
            v50 = (void *)v50 + 8;
            v8 = (void *)v8 + 8;
            v55 = a2;
            v56 = (void *)v56 + 8;
        } else {
            v55 = (void *)v62 - 8;
            if (v50 == a3) {
                v71 = (void *)v8 - 8;
                v72 = v71->f0x0_64;
                if (v62 != v8) {
                    v73 = v55->f0x0_64;
                    v55->f0x0_64 = v72;
                    v71->f0x0_64 = v73;
                    v72 = v73;
                }
                v56 = (void *)v56 - 8;
                v71->f0x0_64 = v56->f0x0_64;
                v56->f0x0_64 = v72;
                v8 = v71;
            } else {
                v50->f0x0_64 = v55->f0x0_64;
                v74 = v50->f0x0_64;
                v55->f0x0_64 = v74;
                v50 = (void *)v50 + 8;
            }
        }
    }
}
