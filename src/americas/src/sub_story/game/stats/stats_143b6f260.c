#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6f260.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_143b6f260(struct s_143b6f260_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v10, *v15, *v22, *v31, *v34, *v38, *v44, *v53, *v54, *v55, *v56, *v61, *v65, *v68;
    int64_t v3;
    struct s_143b6f260_32 *v4, *v5, *v8, *v11, *v13, *v16, *v23, *v25, *v39, *v42;
    uint32_t v6, v7, v9, v19, v20, v24, v29, v30, v33, v40, v41, v43, v48, v49, v51, v58, v59, v63, v64;
    uint64_t v12, v14, v17, v18, v21, v26, v36, v60, v66, v67, v69, v70, v71;
    struct s_143b6f260_33 *v27;
    struct s_143b6f260_34 *v28;
    struct s_143b6f260_35 *v32;
    struct s_143b6f260_36 *v35;
    struct s_143b6f260_37 *v37;
    struct s_143b6f260_38 *v45;
    struct s_143b6f260_39 *v46;
    struct s_143b6f260_40 *v47;
    struct s_143b6f260_41 *v50;
    struct s_143b6f260_42 *v52;
    struct s_143b6f260_44 *v57;
    struct s_143b6f260_43 *v62;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(ptr_u *)v2;
        v5 = *(ptr_u *)a2;
        v6 = v4->f0x14_32;
        if (v6 >= v5->f0x14_32) {
            v7 = v6;
        } else {
            *(ptr_u *)a2 = v4;
            *(ptr_u *)v2 = v5;
            v4 = *(ptr_u *)v2;
            v7 = v4->f0x14_32;
        }
        v8 = *(ptr_u *)v1;
        v9 = v8->f0x14_32;
        if (v9 >= v7) {
            v10 = v2;
        } else {
            *(ptr_u *)v1 = v4;
            *(ptr_u *)v2 = v8;
            v11 = *(ptr_u *)a2;
            if (v9 >= v11->f0x14_32) {
                v10 = v2;
            } else {
                *(ptr_u *)v2 = v11;
                *(ptr_u *)a2 = v8;
                v10 = v2;
            }
        }
    } else {
        v13 = *(ptr_u *)a2;
        v12 = v3 + 1;
        v14 = v12 & 0xfffffffffffffff8;
        v15 = a2 + v14;
        v16 = *(ptr_u *)v15;
        v17 = v12 >> 3;
        v18 = v17 << 1;
        v19 = v16->f0x14_32;
        if (v19 >= v13->f0x14_32) {
            v20 = v19;
        } else {
            *(ptr_u *)v15 = v13;
            *(ptr_u *)a2 = v16;
            v16 = *(ptr_u *)v15;
            v20 = v16->f0x14_32;
        }
        v21 = v17 << 4;
        v22 = a2 + v21;
        v23 = *(ptr_u *)v22;
        v24 = v23->f0x14_32;
        if (v24 < v20) {
            *(ptr_u *)v22 = v16;
            *(ptr_u *)v15 = v23;
            v25 = *(ptr_u *)a2;
            if (v24 < v25->f0x14_32) {
                *(ptr_u *)v15 = v25;
                *(ptr_u *)a2 = v23;
            }
        }
        v26 = -v17;
        v27 = *(ptr_u *)(v2 - v14);
        v28 = *(ptr_u *)v2;
        v29 = v28->f0x14_32;
        if (v29 >= v27->f0x14_32) {
            v30 = v29;
        } else {
            *(ptr_u *)v2 = v27;
            *(ptr_u *)(v2 + (v26 << 3)) = v28;
            v28 = *(ptr_u *)v2;
            v30 = v28->f0x14_32;
        }
        v31 = v2 + v14;
        v32 = *(ptr_u *)v31;
        v33 = v32->f0x14_32;
        if (__builtin_expect(!!(v33 < v30), 1)) {
            *(ptr_u *)v31 = v28;
            *(ptr_u *)v2 = v32;
            v34 = v2 + (v26 << 3);
            v35 = *(ptr_u *)v34;
            if (v33 < v35->f0x14_32) {
                *(ptr_u *)v2 = v35;
                *(ptr_u *)v34 = v32;
            }
        }
        v36 = -v18;
        v37 = *(ptr_u *)(v1 - v21);
        v38 = v1 + (v26 << 3);
        v39 = *(ptr_u *)v38;
        v40 = v39->f0x14_32;
        if (v40 >= v37->f0x14_32) {
            v41 = v40;
        } else {
            *(ptr_u *)v38 = v37;
            *(ptr_u *)(v1 + (v36 << 3)) = v39;
            v39 = *(ptr_u *)v38;
            v41 = v39->f0x14_32;
        }
        v42 = *(ptr_u *)v1;
        v43 = v42->f0x14_32;
        if (v43 < v41) {
            *(ptr_u *)v1 = v39;
            *(ptr_u *)v38 = v42;
            v44 = v1 + (v36 << 3);
            v45 = *(ptr_u *)v44;
            if (v43 < v45->f0x14_32) {
                *(ptr_u *)v38 = v45;
                *(ptr_u *)v44 = v42;
            }
        }
        v46 = *(ptr_u *)v2;
        v47 = *(ptr_u *)v15;
        v48 = v46->f0x14_32;
        if (v48 >= v47->f0x14_32) {
            v49 = v48;
        } else {
            *(ptr_u *)v2 = v47;
            *(ptr_u *)v15 = v46;
            v46 = *(ptr_u *)v2;
            v49 = v46->f0x14_32;
        }
        v50 = *(ptr_u *)v38;
        v51 = v50->f0x14_32;
        if (v51 >= v49) {
            v10 = v2;
        } else {
            *(ptr_u *)v38 = v46;
            *(ptr_u *)v2 = v50;
            v52 = *(ptr_u *)v15;
            if (v51 >= v52->f0x14_32) {
                v10 = v2;
            } else {
                *(ptr_u *)v2 = v52;
                *(ptr_u *)v15 = v50;
                v10 = v2;
            }
        }
    }
    while ((uint64_t)v10 > (uint64_t)a2) {
        v53 = v10 - 8;
        if (*(uint32_u *)(*(uint64_u *)v10 + 20) != *(uint32_u *)(*(uint64_u *)v53 + 20)) break;
        v10 = v53;
    }
    v54 = v2 + 8;
    while ((uint64_t)v54 < (uint64_t)a3) {
        if (*(uint32_u *)(*(uint64_u *)v10 + 20) != *(uint32_u *)(*(uint64_u *)v54 + 20)) break;
        v54 = v54 + 8;
    }
    v55 = v54;
    v56 = v10;
    for (;;) {
        if ((uint64_t)v54 < (uint64_t)a3) {
            v57 = *(ptr_u *)v54;
            v58 = *(uint32_u *)(*(uint64_u *)v10 + 20);
            v59 = v57->f0x14_32;
            if (v58 >= v59) {
                if (v58 > v59) goto L_143b6f479;
                if (v54 != v55) {
                    v60 = *(uint64_u *)v55;
                    *(ptr_u *)v55 = v57;
                    *(uint64_u *)v54 = v60;
                }
                v55 = v55 + 8;
            }
            v54 = v54 + 8;
            continue;
        }
    L_143b6f479:
        if ((uint64_t)v56 > (uint64_t)a2) {
            for (;;) {
                v61 = v56 - 8;
                v62 = *(ptr_u *)v61;
                v63 = *(uint32_u *)(*(uint64_u *)v10 + 20);
                v64 = v62->f0x14_32;
                if (v64 >= v63) {
                    if (v64 > v63) break;
                    v65 = v10 - 8;
                    if (v56 == v10) {
                        v10 = v65;
                    } else {
                        v66 = *(uint64_u *)v65;
                        *(ptr_u *)v65 = v62;
                        *(uint64_u *)v61 = v66;
                        v10 = v65;
                    }
                }
                if ((uint64_t)v61 <= (uint64_t)a2) goto L_b49;
                v56 = v61;
            }
        }
        v61 = v56;
    L_b49:
        if (v54 == a3 && v61 == a2) {
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_64 = (uint64_t)v55;
            return;
        }
        if (v61 == a2) {
            v67 = *(uint64_u *)v10;
            if (v55 != v54) {
                *(uint64_u *)v10 = *(uint64_u *)v55;
                *(uint64_u *)v55 = v67;
                v67 = *(uint64_u *)v10;
            }
            *(uint64_u *)v10 = *(uint64_u *)v54;
            *(uint64_u *)v54 = v67;
            v54 = v54 + 8;
            v10 = v10 + 8;
            v55 = v55 + 8;
            v56 = a2;
        } else {
            v56 = v61 - 8;
            if (v54 == a3) {
                v68 = v10 - 8;
                v69 = *(uint64_u *)v68;
                if (v61 != v10) {
                    v70 = *(uint64_u *)v56;
                    *(uint64_u *)v56 = v69;
                    *(uint64_u *)v68 = v70;
                    v69 = v70;
                }
                v55 = v55 - 8;
                *(uint64_u *)v68 = *(uint64_u *)v55;
                *(uint64_u *)v55 = v69;
                v10 = v68;
            } else {
                v71 = *(uint64_u *)v54;
                *(uint64_u *)v54 = *(uint64_u *)v56;
                *(uint64_u *)v56 = v71;
                v54 = v54 + 8;
            }
        }
    }
}
