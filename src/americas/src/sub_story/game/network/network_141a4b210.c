#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4b210.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_141a4b210(struct s_141a4b220_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_141a4b220(a1, a2);
}

int32_t sub_141a4b220(struct s_141a4b220_0 *a1, struct s_1451d2260_0 *a2)
{
    uint64_t v1, v4, v6, v24, v34, v35, v45;
    uint32_t v2, v7, v8, v9, v11, v13, v14, v16, v18, v20, v21, v23, v25, v27, v29, v30, v32, v36, v37,
        v39, v41, v42, v44, v46, v48, v50, v51, v54;
    void *v3, *v5, *v10, *v12, *v17, *v19, *v26, *v28, *v33, *v38, *v40, *v47, *v49, *v53;
    uint8_t v15, v22, v31, v43, v52;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = sub_1451d2260(a2, (void *)a1 + 12, 16);
    if (a1->f0x8_32 != 0) {
        return v1;
    }
    v2 = a1->f0xc_32 & 3;
    if (v2 != 2) {
        if (v2 != 1) {
            v3 = (void *)a1 + 28;
        } else {
            sub_1451d2260(a2, (void *)a1 + 28, 4);
            sub_1451d2260(a2, (void *)a1 + 32, 4);
            v3 = (void *)a1 + 36;
            if (a1->f0x1c_32 != 3) {
                v4 = 40;
                sub_1451d2260(a2, v3, 4);
                v3 = (void *)a1 + v4;
            }
        }
    } else {
        v5 = (void *)a1 + 28;
        v6 = 32;
        sub_1451d2260(a2, v5, 4);
        v3 = (void *)a1 + v6;
    }
    v7 = a1->f0xc_32;
    if (((uint8_t)v7 & 0xc) == 0) {
        v8 = v7;
    } else {
        sub_1451d2260(a2, v3, 4);
        v8 = a1->f0xc_32;
        v3 = v3 + 4;
    }
    if (((uint8_t)v8 & 0x30) != 0) {
        sub_1451d2260(a2, v3, 4);
        v8 = a1->f0xc_32;
        v3 = v3 + 4;
    }
    if (((uint8_t)v8 & 0xc0) != 0) {
        sub_1451d2260(a2, v3, 4);
        v8 = a1->f0xc_32;
        v3 = v3 + 4;
    }
    if ((v8 & 0x300) != 0) {
        sub_1451d2260(a2, v3, 4);
        v8 = a1->f0xc_32;
        v3 = v3 + 4;
    }
    if ((v8 & 0xc00) != 0) {
        sub_1451d2260(a2, v3, 4);
        v8 = a1->f0xc_32;
        v3 = v3 + 4;
    }
    if ((v8 & 0x3000) != 0) {
        sub_1451d2260(a2, v3, 4);
        v3 = v3 + 4;
    }
    sub_1451d2260(a2, v3, 4);
    v9 = *(uint32_u *)v3;
    v10 = v3 + 4;
    if (v9 != 0) {
        sub_1451d2260(a2, v10, 4);
        v11 = *(uint32_u *)v10;
        v12 = v3 + 8;
        v13 = 0;
        v14 = v9;
        do {
            sub_1451d2260(a2, v12, 4);
            v15 = (uint8_t)v13 & 0x1f;
            v10 = v12 + 4;
            if (lshr32(shl32(3, v15) & v11, v15) == 0) {
                v12 = v10;
            } else {
                sub_1451d2260(a2, v10, 4);
                v12 = v12 + 8;
                v10 = v12;
            }
            v13 = v13 + 2;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    sub_1451d2260(a2, v10, 4);
    v16 = *(uint32_u *)v10;
    v17 = v10 + 4;
    if (v16 != 0) {
        sub_1451d2260(a2, v17, 4);
        v18 = *(uint32_u *)v17;
        v19 = v10 + 8;
        v20 = 0;
        v21 = v16;
        do {
            sub_1451d2260(a2, v19, 4);
            v22 = (uint8_t)v20 & 0x1f;
            v17 = v19 + 4;
            v23 = lshr32(shl32(3, v22) & v18, v22);
            if (v23 != 2) {
                if (v23 != 1) {
                    v19 = v17;
                    goto continue_b36;
                }
                sub_1451d2260(a2, v17, 4);
                sub_1451d2260(a2, v19 + 8, 4);
                v17 = v19 + 12;
                v24 = 16;
            } else {
                v24 = 8;
            }
            sub_1451d2260(a2, v17, 4);
            v19 = v19 + v24;
            v17 = v19;
        continue_b36:
            v20 = v20 + 2;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    sub_1451d2260(a2, v17, 4);
    v25 = *(uint32_u *)v17;
    v26 = v17 + 4;
    if (v25 != 0) {
        sub_1451d2260(a2, v26, 4);
        v27 = *(uint32_u *)v26;
        v28 = v17 + 8;
        v29 = 0;
        v30 = v25;
        for (;;) {
            sub_1451d2260(a2, v28, 4);
            v31 = (uint8_t)v29 & 0x1f;
            v26 = v28 + 4;
            v32 = lshr32(shl32(3, v31) & v27, v31);
            if (v32 != 2) {
                if (v32 != 1) {
                    v28 = v26;
                } else {
                    sub_1451d2260(a2, v26, 4);
                    sub_1451d2260(a2, v28 + 8, 4);
                    sub_1451d2260(a2, v28 + 12, 4);
                    v33 = v28 + 16;
                    v34 = 20;
                    sub_1451d2260(a2, v33, 4);
                    v28 = v28 + v34;
                    v26 = v28;
                }
            } else {
                v35 = 8;
                sub_1451d2260(a2, v26, 4);
                v28 = v28 + v35;
                v26 = v28;
            }
            v29 = v29 + 2;
            v36 = v30 - 1;
            if (v30 == 1) break;
            v30 = v36;
        }
    }
    sub_1451d2260(a2, v26, 4);
    v37 = *(uint32_u *)v26;
    v38 = v26 + 4;
    if (v37 != 0) {
        sub_1451d2260(a2, v38, 4);
        v39 = *(uint32_u *)v38;
        v40 = v26 + 8;
        v41 = 0;
        v42 = v37;
        do {
            sub_1451d2260(a2, v40, 4);
            v43 = (uint8_t)v41 & 0x1f;
            v38 = v40 + 4;
            v44 = lshr32(shl32(3, v43) & v39, v43);
            if (v44 == 2) {
                v45 = 8;
            } else {
                if (v44 != 1) {
                    v40 = v38;
                    goto continue_b51;
                }
                sub_1451d2260(a2, v38, 4);
                sub_1451d2260(a2, v40 + 8, 4);
                sub_1451d2260(a2, v40 + 12, 4);
                v38 = v40 + 16;
                v45 = 20;
            }
            sub_1451d2260(a2, v38, 4);
            v40 = v40 + v45;
            v38 = v40;
        continue_b51:
            v41 = v41 + 2;
            v42 = v42 - 1;
        } while (v42 != 0);
    }
    v1 = sub_1451d2260(a2, v38, 4);
    v46 = *(uint32_u *)v38;
    if (v46 == 0) {
        return v1;
    }
    v47 = v38 + 4;
    sub_1451d2260(a2, v47, 4);
    v48 = *(uint32_u *)v47;
    v49 = v38 + 8;
    v50 = 0;
    v51 = v46;
    do {
        sub_1451d2260(a2, v49, 4);
        v52 = (uint8_t)v50 & 0x1f;
        v53 = v49 + 4;
        v54 = lshr32(shl32(3, v52) & v48, v52);
        if (v54 == 0) {
            v49 = v53;
            v1 = v54;
        } else {
            v1 = sub_1451d2260(a2, v53, 4);
            v49 = v49 + 8;
        }
        v50 = v50 + 2;
        v51 = v51 - 1;
    } while (v51 != 0);
    return v1;
}
