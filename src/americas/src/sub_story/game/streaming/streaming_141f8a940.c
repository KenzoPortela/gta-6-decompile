#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f8a940.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"

void sub_141f8a940(struct s_141f8a940_0 *a1)
{
    uint16_t v1, v10, v19, v28, v37, v46, v55, v64;
    uint32_t v2, v7, v11, v16, v20, v25, v29, v34, v38, v43, v47, v52, v56, v61, v65, v70;
    uint64_t v3, v6, v8, v9, v12, v15, v17, v18, v21, v24, v26, v27, v30, v33, v35, v36, v39, v42, v44,
        v45, v48, v51, v53, v54, v57, v60, v62, v63, v66, v69, v71, v72;
    void *v4, *v5, *v13, *v14, *v22, *v23, *v31, *v32, *v40, *v41, *v49, *v50, *v58, *v59, *v67, *v68;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        sub_1418dc140(&g_14a9e8c00, *(uint16_u *)&g_14a9e8c0a + (uint32_t)v1, *(uint16_u *)&g_14a9e8c08);
        v2 = *(uint16_u *)&g_14a9e8c08;
        v3 = 0;
        v4 = *(ptr_u *)&g_14a9e8c00;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = (uint16_t)v2;
            if ((uint16_t)v2 != 0) {
                v7 = *(uint32_u *)(v5 + (v3 << 2));
                v8 = v6 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(v4 + v9) == v7) goto continue_b15;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            *(uint16_u *)&g_14a9e8c08 = v2 + 1;
            *(uint32_u *)(v4 + (v6 << 2)) = *(uint32_u *)(v5 + (v3 << 2));
            v2 = *(uint16_u *)&g_14a9e8c08;
            v4 = *(ptr_u *)&g_14a9e8c00;
        continue_b15:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v10 = a1->f0x18_16;
    if (v10 != 0) {
        sub_1418dc140(&g_14a9e8c10, *(uint16_u *)&g_14a9e8c1a + (uint32_t)v10, *(uint16_u *)&g_14a9e8c18);
        v11 = *(uint16_u *)&g_14a9e8c18;
        v12 = 0;
        v13 = *(ptr_u *)&g_14a9e8c10;
        do {
            v14 = (void *)a1->f0x10_64;
            v15 = (uint16_t)v11;
            if ((uint16_t)v11 != 0) {
                v16 = *(uint32_u *)(v14 + (v12 << 2));
                v17 = v15 << 2;
                v18 = 0;
                do {
                    if (*(uint32_u *)(v13 + v18) == v16) goto continue_b39;
                    v18 = v18 + 4;
                } while (v17 != v18);
            }
            *(uint16_u *)&g_14a9e8c18 = v11 + 1;
            *(uint32_u *)(v13 + (v15 << 2)) = *(uint32_u *)(v14 + (v12 << 2));
            v11 = *(uint16_u *)&g_14a9e8c18;
            v13 = *(ptr_u *)&g_14a9e8c10;
        continue_b39:
            v12 = v12 + 1;
        } while (v12 != v10);
    }
    v19 = a1->f0x28_16;
    if (v19 != 0) {
        sub_1418dc140(&g_14a9e8c20, *(uint16_u *)&g_14a9e8c2a + (uint32_t)v19, *(uint16_u *)&g_14a9e8c28);
        v20 = *(uint16_u *)&g_14a9e8c28;
        v21 = 0;
        v22 = *(ptr_u *)&g_14a9e8c20;
        do {
            v23 = (void *)a1->f0x20_64;
            v24 = (uint16_t)v20;
            if ((uint16_t)v20 != 0) {
                v25 = *(uint32_u *)(v23 + (v21 << 2));
                v26 = v24 << 2;
                v27 = 0;
                do {
                    if (*(uint32_u *)(v22 + v27) == v25) goto continue_b23;
                    v27 = v27 + 4;
                } while (v26 != v27);
            }
            *(uint16_u *)&g_14a9e8c28 = v20 + 1;
            *(uint32_u *)(v22 + (v24 << 2)) = *(uint32_u *)(v23 + (v21 << 2));
            v20 = *(uint16_u *)&g_14a9e8c28;
            v22 = *(ptr_u *)&g_14a9e8c20;
        continue_b23:
            v21 = v21 + 1;
        } while (v21 != v19);
    }
    v28 = a1->f0x38_16;
    if (v28 != 0) {
        sub_1418dc140(&g_14a9e8c30, *(uint16_u *)&g_14a9e8c3a + (uint32_t)v28, *(uint16_u *)&g_14a9e8c38);
        v29 = *(uint16_u *)&g_14a9e8c38;
        v30 = 0;
        v31 = *(ptr_u *)&g_14a9e8c30;
        do {
            v32 = (void *)a1->f0x30_64;
            v33 = (uint16_t)v29;
            if ((uint16_t)v29 != 0) {
                v34 = *(uint32_u *)(v32 + (v30 << 2));
                v35 = v33 << 2;
                v36 = 0;
                do {
                    if (*(uint32_u *)(v31 + v36) == v34) goto continue_b47;
                    v36 = v36 + 4;
                } while (v35 != v36);
            }
            *(uint16_u *)&g_14a9e8c38 = v29 + 1;
            *(uint32_u *)(v31 + (v33 << 2)) = *(uint32_u *)(v32 + (v30 << 2));
            v29 = *(uint16_u *)&g_14a9e8c38;
            v31 = *(ptr_u *)&g_14a9e8c30;
        continue_b47:
            v30 = v30 + 1;
        } while (v30 != v28);
    }
    v37 = a1->f0x48_16;
    if (v37 != 0) {
        sub_1418dc140(&g_14a9e8c40, *(uint16_u *)&g_14a9e8c4a + (uint32_t)v37, *(uint16_u *)&g_14a9e8c48);
        v38 = *(uint16_u *)&g_14a9e8c48;
        v39 = 0;
        v40 = *(ptr_u *)&g_14a9e8c40;
        do {
            v41 = (void *)a1->f0x40_64;
            v42 = (uint16_t)v38;
            if ((uint16_t)v38 != 0) {
                v43 = *(uint32_u *)(v41 + (v39 << 2));
                v44 = v42 << 2;
                v45 = 0;
                do {
                    if (*(uint32_u *)(v40 + v45) == v43) goto continue_b55;
                    v45 = v45 + 4;
                } while (v44 != v45);
            }
            *(uint16_u *)&g_14a9e8c48 = v38 + 1;
            *(uint32_u *)(v40 + (v42 << 2)) = *(uint32_u *)(v41 + (v39 << 2));
            v38 = *(uint16_u *)&g_14a9e8c48;
            v40 = *(ptr_u *)&g_14a9e8c40;
        continue_b55:
            v39 = v39 + 1;
        } while (v39 != v37);
    }
    v46 = a1->f0x58_16;
    if (v46 != 0) {
        sub_1418dc140(&g_14a9e8c50, *(uint16_u *)&g_14a9e8c5a + (uint32_t)v46, *(uint16_u *)&g_14a9e8c58);
        v47 = *(uint16_u *)&g_14a9e8c58;
        v48 = 0;
        v49 = *(ptr_u *)&g_14a9e8c50;
        do {
            v50 = (void *)a1->f0x50_64;
            v51 = (uint16_t)v47;
            if ((uint16_t)v47 != 0) {
                v52 = *(uint32_u *)(v50 + (v48 << 2));
                v53 = v51 << 2;
                v54 = 0;
                do {
                    if (*(uint32_u *)(v49 + v54) == v52) goto continue_b63;
                    v54 = v54 + 4;
                } while (v53 != v54);
            }
            *(uint16_u *)&g_14a9e8c58 = v47 + 1;
            *(uint32_u *)(v49 + (v51 << 2)) = *(uint32_u *)(v50 + (v48 << 2));
            v47 = *(uint16_u *)&g_14a9e8c58;
            v49 = *(ptr_u *)&g_14a9e8c50;
        continue_b63:
            v48 = v48 + 1;
        } while (v48 != v46);
    }
    v55 = a1->f0x68_16;
    if (v55 != 0) {
        sub_1418dc140(&g_14a9e8c60, *(uint16_u *)&g_14a9e8c6a + (uint32_t)v55, *(uint16_u *)&g_14a9e8c68);
        v56 = *(uint16_u *)&g_14a9e8c68;
        v57 = 0;
        v58 = *(ptr_u *)&g_14a9e8c60;
        do {
            v59 = (void *)a1->f0x60_64;
            v60 = (uint16_t)v56;
            if ((uint16_t)v56 != 0) {
                v61 = *(uint32_u *)(v59 + (v57 << 2));
                v62 = v60 << 2;
                v63 = 0;
                do {
                    if (*(uint32_u *)(v58 + v63) == v61) goto continue_b31;
                    v63 = v63 + 4;
                } while (v62 != v63);
            }
            *(uint16_u *)&g_14a9e8c68 = v56 + 1;
            *(uint32_u *)(v58 + (v60 << 2)) = *(uint32_u *)(v59 + (v57 << 2));
            v56 = *(uint16_u *)&g_14a9e8c68;
            v58 = *(ptr_u *)&g_14a9e8c60;
        continue_b31:
            v57 = v57 + 1;
        } while (v57 != v55);
    }
    v64 = a1->f0x78_16;
    if (v64 == 0) {
        return;
    }
    sub_1418dc140(&g_14a9e8c70, *(uint16_u *)&g_14a9e8c7a + (uint32_t)v64, *(uint16_u *)&g_14a9e8c78);
    v65 = *(uint16_u *)&g_14a9e8c78;
    v66 = 0;
    v67 = *(ptr_u *)&g_14a9e8c70;
    do {
        v68 = (void *)a1->f0x70_64;
        v69 = (uint16_t)v65;
        if ((uint16_t)v65 != 0) {
            v70 = *(uint32_u *)(v68 + (v66 << 2));
            v71 = v69 << 2;
            v72 = 0;
            do {
                if (*(uint32_u *)(v67 + v72) == v70) goto continue_b71;
                v72 = v72 + 4;
            } while (v71 != v72);
        }
        *(uint16_u *)&g_14a9e8c78 = v65 + 1;
        *(uint32_u *)(v67 + (v69 << 2)) = *(uint32_u *)(v68 + (v66 << 2));
        v65 = *(uint16_u *)&g_14a9e8c78;
        v67 = *(ptr_u *)&g_14a9e8c70;
    continue_b71:
        v66 = v66 + 1;
    } while (v66 != v64);
    return;
}
