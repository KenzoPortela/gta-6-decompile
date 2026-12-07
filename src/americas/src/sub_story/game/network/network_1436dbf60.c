#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dbf60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"

void sub_1436dbf60(struct s_1436dbf60_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v9, *v19, *v27, *v29, *v32, *v38, *v45, *v46, *v49, *v52, *v53, *v58, *v62, *v64;
    int64_t v3;
    struct s_1436dbf60_32 *v4, *v5, *v8, *v11, *v13, *v20, *v21, *v33, *v37, *v44;
    uint32_t v6, v7, v16, v17, v25, v26, v35, v36, v42, v43, v47, v48, v50, v51, v55, v56, v60, v61;
    uint64_t v10, v12, v14, v15, v18, v23, v31, v57, v63, v65, v66, v67, v68;
    struct s_1436dbf60_33 *v22;
    struct s_1436dbf60_34 *v24;
    struct s_1436dbf60_35 *v28;
    struct s_1436dbf60_36 *v30;
    struct s_1436dbf60_37 *v34;
    struct s_1436dbf60_38 *v39;
    struct s_1436dbf60_39 *v40;
    struct s_1436dbf60_40 *v41;
    struct s_1436dbf60_42 *v54;
    struct s_1436dbf60_41 *v59;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(ptr_u *)v2;
        v5 = *(ptr_u *)a2;
        v6 = v4->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v6, v5->f0xa0_32) == 0) {
            v7 = v6;
        } else {
            *(ptr_u *)v2 = v5;
            *(ptr_u *)a2 = v4;
            v4 = *(ptr_u *)v2;
            v7 = v4->f0xa0_32;
        }
        v8 = *(ptr_u *)v1;
        if ((uint8_t)sub_1401aea00(v8->f0xa0_32, v7) == 0) goto L_1436dc21d;
        *(ptr_u *)v1 = v4;
        v9 = a2;
    } else {
        v10 = v3 + 1;
        v11 = *(ptr_u *)a2;
        v12 = v10 & 0xfffffffffffffff8;
        v9 = a2 + v12;
        v13 = *(ptr_u *)v9;
        v14 = v10 >> 3;
        v15 = v14 << 1;
        v16 = v13->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v16, v11->f0xa0_32) == 0) {
            v17 = v16;
        } else {
            *(ptr_u *)v9 = v11;
            *(ptr_u *)a2 = v13;
            v13 = *(ptr_u *)v9;
            v17 = v13->f0xa0_32;
        }
        v18 = v14 << 4;
        v19 = a2 + v18;
        v20 = *(ptr_u *)v19;
        if ((uint8_t)sub_1401aea00(v20->f0xa0_32, v17) != 0) {
            *(ptr_u *)v19 = v13;
            *(ptr_u *)v9 = v20;
            v21 = *(ptr_u *)a2;
            if ((uint8_t)sub_1401aea00(v20->f0xa0_32, v21->f0xa0_32) != 0) {
                *(ptr_u *)v9 = v21;
                *(ptr_u *)a2 = v20;
            }
        }
        v22 = *(ptr_u *)v2;
        v23 = -v14;
        v24 = *(ptr_u *)(v2 - v12);
        v25 = v22->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v25, v24->f0xa0_32) == 0) {
            v26 = v25;
        } else {
            *(ptr_u *)v2 = v24;
            *(ptr_u *)(v2 + (v23 << 3)) = v22;
            v22 = *(ptr_u *)v2;
            v26 = v22->f0xa0_32;
        }
        v27 = v2 + v12;
        v28 = *(ptr_u *)v27;
        if ((uint8_t)sub_1401aea00(v28->f0xa0_32, v26) != 0) {
            *(ptr_u *)v27 = v22;
            *(ptr_u *)v2 = v28;
            v29 = v2 + (v23 << 3);
            v30 = *(ptr_u *)v29;
            if ((uint8_t)sub_1401aea00(v28->f0xa0_32, v30->f0xa0_32) != 0) {
                *(ptr_u *)v2 = v30;
                *(ptr_u *)v29 = v28;
            }
        }
        v31 = -v15;
        v32 = v1 + (v23 << 3);
        v33 = *(ptr_u *)v32;
        v34 = *(ptr_u *)(v1 - v18);
        v35 = v33->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v35, v34->f0xa0_32) == 0) {
            v36 = v35;
        } else {
            *(ptr_u *)v32 = v34;
            *(ptr_u *)(v1 + (v31 << 3)) = v33;
            v33 = *(ptr_u *)v32;
            v36 = v33->f0xa0_32;
        }
        v37 = *(ptr_u *)v1;
        if ((uint8_t)sub_1401aea00(v37->f0xa0_32, v36) != 0) {
            *(ptr_u *)v1 = v33;
            *(ptr_u *)v32 = v37;
            v38 = v1 + (v31 << 3);
            v39 = *(ptr_u *)v38;
            if ((uint8_t)sub_1401aea00(v37->f0xa0_32, v39->f0xa0_32) != 0) {
                *(ptr_u *)v32 = v39;
                *(ptr_u *)v38 = v37;
            }
        }
        v40 = *(ptr_u *)v2;
        v41 = *(ptr_u *)v9;
        v42 = v40->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v42, v41->f0xa0_32) == 0) {
            v43 = v42;
        } else {
            *(ptr_u *)v2 = v41;
            *(ptr_u *)v9 = v40;
            v40 = *(ptr_u *)v2;
            v43 = v40->f0xa0_32;
        }
        v8 = *(ptr_u *)v32;
        if ((uint8_t)sub_1401aea00(v8->f0xa0_32, v43) == 0) goto L_1436dc21d;
        *(ptr_u *)v32 = v40;
    }
    *(ptr_u *)v2 = v8;
    v44 = *(ptr_u *)v9;
    if ((uint8_t)sub_1401aea00(v8->f0xa0_32, v44->f0xa0_32) != 0) {
        *(ptr_u *)v2 = v44;
        *(ptr_u *)v9 = v8;
    }
L_1436dc21d:
    v45 = v2;
    while ((uint64_t)v45 > (uint64_t)a2) {
        v46 = v45 - 8;
        v47 = *(uint32_u *)(*(uint64_u *)v45 + 160);
        v48 = *(uint32_u *)(*(uint64_u *)v46 + 160);
        if ((uint8_t)sub_1401aea00(v48, v47) != 0) break;
        if ((uint8_t)sub_1401aea00(v47, v48) != 0) break;
        v45 = v46;
    }
    v49 = v2 + 8;
    while ((uint64_t)v49 < (uint64_t)a3) {
        v50 = *(uint32_u *)(*(uint64_u *)v49 + 160);
        v51 = *(uint32_u *)(*(uint64_u *)v45 + 160);
        if ((uint8_t)sub_1401aea00(v50, v51) != 0) break;
        if ((uint8_t)sub_1401aea00(v51, v50) != 0) break;
        v49 = v49 + 8;
    }
    v52 = v49;
    v53 = v45;
    for (;;) {
        if ((uint64_t)v49 < (uint64_t)a3) {
            v54 = *(ptr_u *)v49;
            v55 = *(uint32_u *)(*(uint64_u *)v45 + 160);
            v56 = v54->f0xa0_32;
            if ((uint8_t)sub_1401aea00(v55, v56) == 0) {
                if ((uint8_t)sub_1401aea00(v56, v55) != 0) goto L_1436dc2fb;
                if (v49 != v52) {
                    v57 = *(uint64_u *)v52;
                    *(ptr_u *)v52 = v54;
                    *(uint64_u *)v49 = v57;
                }
                v52 = v52 + 8;
            }
            v49 = v49 + 8;
            continue;
        }
    L_1436dc2fb:
        if ((uint64_t)v53 > (uint64_t)a2) {
            for (;;) {
                v58 = v53 - 8;
                v59 = *(ptr_u *)v58;
                v60 = *(uint32_u *)(*(uint64_u *)v45 + 160);
                v61 = v59->f0xa0_32;
                if ((uint8_t)sub_1401aea00(v61, v60) == 0) {
                    if ((uint8_t)sub_1401aea00(v60, v61) != 0) break;
                    v62 = v45 - 8;
                    if (v53 == v45) {
                        v45 = v62;
                    } else {
                        v63 = *(uint64_u *)v62;
                        *(ptr_u *)v62 = v59;
                        *(uint64_u *)v58 = v63;
                        v45 = v62;
                    }
                }
                if ((uint64_t)v58 <= (uint64_t)a2) {
                    v64 = v45;
                    goto L_b52;
                }
                v53 = v58;
            }
        }
        v58 = v53;
        v64 = v45;
    L_b52:
        if (v49 == a3 && v58 == a2) {
            a1->f0x0_64 = (uint64_t)v64;
            a1->f0x8_64 = (uint64_t)v52;
            return;
        }
        if (v58 == a2) {
            v65 = *(uint64_u *)v64;
            if (v52 != v49) {
                *(uint64_u *)v64 = *(uint64_u *)v52;
                *(uint64_u *)v52 = v65;
                v65 = *(uint64_u *)v64;
            }
            *(uint64_u *)v64 = *(uint64_u *)v49;
            *(uint64_u *)v49 = v65;
            v45 = v64 + 8;
            v52 = v52 + 8;
            v53 = a2;
        } else {
            v53 = v58 - 8;
            if (v49 == a3) {
                v45 = v64 - 8;
                v66 = *(uint64_u *)v45;
                if (v58 != v64) {
                    v67 = *(uint64_u *)v53;
                    *(uint64_u *)v53 = v66;
                    *(uint64_u *)v45 = v67;
                    v66 = v67;
                }
                v52 = v52 - 8;
                *(uint64_u *)v45 = *(uint64_u *)v52;
                *(uint64_u *)v52 = v66;
                continue;
            }
            v68 = *(uint64_u *)v49;
            *(uint64_u *)v49 = *(uint64_u *)v53;
            *(uint64_u *)v53 = v68;
            v45 = v64;
        }
        v49 = v49 + 8;
    }
}
