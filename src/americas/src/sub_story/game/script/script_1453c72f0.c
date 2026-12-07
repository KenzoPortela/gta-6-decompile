#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c72f0.h"

void sub_1453c72f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t rbx;
    uint16_t v1, v2, v8, v10, v12, v14, v16, v26, v31, v40, v42, v54, v59, v71, v78;
    uint64_t v3, v4, v6, v11, v15, v19, v21, v38, v68;
    void *v5, *v7, *v9, *v13, *v17, *v18, *v20, *v22, *v23, *v25, *v27, *v28, *v30, *v32, *v33, *v34,
        *v37, *v43, *v44, *v45, *v53, *v55, *v56, *v58, *v60, *v61, *v62, *v67, *v72, *v73, *v74;
    uint32_t v24, v36, v46, v48, v50, v65, v66, v76;
    int8_t v29, v51, v52, v57, v70, v77;
    uint8_t v35, v39, v41, v63, v69;
    uint32_t v47, v49, v64, v75;
    uint64_t local_178;
    uint8_t local_168[312];

    local_178 = (uint64_t)a2;
    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    v2 = v1;
    v3 = (uint64_t)local_168;
    do {
        v4 = v3 - 16;
        v5 = a1 + ((uint32_t)((uint64_t)v2 * 9) << 4);
        v6 = *(uint64_u *)(v5 + 40);
        if (v6 > a3) {
            *(uint32_u *)(v3 - 8) = 0xffffffff;
            a2 = v5 + 134;
        } else {
            if (v6 >= a3) {
                v7 = v5 + 136;
                v8 = *(uint16_u *)v7;
                if (v8 != 0xffff) {
                    *(uint32_u *)(v3 - 8) = 1;
                    *(ptr_u *)v3 = v7;
                    v9 = a1 + ((uint32_t)((uint64_t)v8 * 9) << 4) + 134;
                    v10 = *(uint16_u *)v9;
                    if (__builtin_expect(!!(v10 != 0xffff), 0)) {
                        v11 = v3;
                        v12 = v10;
                        for (;;) {
                            *(uint32_u *)(v11 + 8) = 0xffffffff;
                            v11 = v11 + 16;
                            *(ptr_u *)v11 = v9;
                            v13 = a1 + ((uint32_t)((uint64_t)v12 * 9) << 4) + 134;
                            v14 = *(uint16_u *)v13;
                            if (v14 != 0xffff) {
                                v9 = v13;
                                v12 = v14;
                            } else {
                                break;
                            }
                        }
                        v15 = *(uint16_u *)v9;
                        v7 = v9;
                        v16 = v15;
                        a2 = *(ptr_u *)v4;
                        rbx = v14;
                    } else {
                        v15 = v8;
                        v16 = v8;
                        v11 = v3;
                        rbx = v10;
                    }
                    v17 = a1 + ((uint32_t)(v15 * 9) << 4);
                    v18 = v17 + 136;
                    *(uint16_u *)v7 = *(uint16_u *)v18;
                    *(uint32_u *)(v17 + 134) = *(uint32_u *)(v5 + 134);
                    *(uint8_t *)(v17 + 138) = *(uint8_t *)(v5 + 138);
                    *(ptr_u *)v3 = v18;
                    *(uint16_u *)a2 = v16;
                    v4 = v11;
                } else {
                    *(uint16_u *)a2 = *(uint16_u *)(v5 + 134);
                }
                for (;;) {
                    if (v4 <= (uint64_t)&local_178) {
                        return;
                    }
                    v19 = v4 - 16;
                    v20 = *(ptr_u *)v19;
                    v21 = *(uint16_u *)v20;
                    v22 = a1 + ((uint32_t)(v21 * 9) << 4);
                    v23 = v22 + 138;
                    v24 = *(int8_t *)v23 - *(uint32_u *)(v4 - 8);
                    *(uint8_t *)v23 = v24;
                    if (__builtin_expect(!!(v24 == -2), 1)) {
                        v25 = v22 + 134;
                        v26 = *(uint16_u *)v25;
                        v27 = a1 + ((uint32_t)((uint64_t)v26 * 9) << 4);
                        v28 = v27 + 138;
                        v29 = *(uint8_t *)v28;
                        if (v29 == 1) {
                            v30 = v27 + 136;
                            v31 = *(uint16_u *)v30;
                            v32 = a1 + ((uint32_t)((uint64_t)v31 * 9) << 4);
                            v33 = v32 + 134;
                            *(uint16_u *)v33 = v26;
                            *(uint16_u *)v30 = *(uint16_u *)v33;
                            v34 = v32 + 138;
                            v35 = *(uint8_t *)v34;
                            v36 = v35 > 0 ? (uint32_t)(uint8_t)v35 : 0;
                            *(uint8_t *)v28 = -(uint8_t)v36;
                            *(uint8_t *)v34 = ~(uint8_t)v36 + v35;
                            *(uint16_u *)v25 = v31;
                            v21 = *(uint16_u *)v20;
                            v37 = a1 + ((uint32_t)(v21 * 9) << 4);
                            v38 = *(uint16_u *)(v37 + 134);
                            v39 = *(uint8_t *)(a1 + ((uint32_t)(v38 * 9) << 4) + 138);
                            v40 = v21;
                            v41 = *(uint8_t *)(v37 + 138);
                            v42 = v38;
                        } else {
                            v38 = v26;
                            v39 = v29;
                            v40 = v21;
                            v41 = 254;
                            v42 = v26;
                        }
                        v43 = a1 + ((uint32_t)(v38 * 9) << 4);
                        v44 = v43 + 136;
                        v45 = a1 + ((uint32_t)(v21 * 9) << 4);
                        *(uint16_u *)(v45 + 134) = *(uint16_u *)v44;
                        v46 = v39;
                        *(uint16_u *)v44 = v40;
                        v47 = -v46;
                        v48 = v47 >> 31;
                        v49 = (uint32_t)v41 + (uint64_t)(~v48 & v47) + 1;
                        *(uint8_t *)(v45 + 138) = v49;
                        v50 = ~(v49 >> 31) & v49;
                        v51 = v39 + (uint8_t)v50 + 1;
                        *(uint8_t *)(v43 + 138) = v51;
                        v52 = v51;
                        rbx = v50;
                        rbp = v48;
                    } else {
                        if (v24 != 2) {
                            v52 = v24;
                            goto continue_b14;
                        }
                        v53 = v22 + 136;
                        v54 = *(uint16_u *)v53;
                        v55 = a1 + ((uint32_t)((uint64_t)v54 * 9) << 4);
                        v56 = v55 + 138;
                        v57 = *(uint8_t *)v56;
                        if (v57 == 255) {
                            v58 = v55 + 134;
                            v59 = *(uint16_u *)v58;
                            v60 = a1 + ((uint32_t)((uint64_t)v59 * 9) << 4);
                            v61 = v60 + 136;
                            *(uint16_u *)v58 = *(uint16_u *)v61;
                            *(uint16_u *)v61 = v54;
                            v62 = v60 + 138;
                            v63 = *(uint8_t *)v62;
                            v64 = -(int32_t)v63;
                            v65 = v64 >> 31;
                            v66 = ~v65 & v64;
                            *(uint8_t *)v56 = v66;
                            *(uint8_t *)v62 = (uint8_t)v66 + v63 + 1;
                            *(uint16_u *)v53 = v59;
                            v21 = *(uint16_u *)v20;
                            v67 = a1 + ((uint32_t)(v21 * 9) << 4);
                            v68 = *(uint16_u *)(v67 + 136);
                            v69 = *(uint8_t *)(v67 + 138);
                            v70 = *(uint8_t *)(a1 + ((uint32_t)(v68 * 9) << 4) + 138);
                            v71 = v21;
                            v42 = v68;
                        } else {
                            v68 = v54;
                            v69 = 2;
                            v70 = v57;
                            v71 = v21;
                            v42 = v54;
                        }
                        v72 = a1 + ((uint32_t)(v68 * 9) << 4);
                        v73 = v72 + 134;
                        v74 = a1 + ((uint32_t)(v21 * 9) << 4);
                        *(uint16_u *)(v74 + 136) = *(uint16_u *)v73;
                        *(uint16_u *)v73 = v71;
                        v75 = (int8_t)~(uint8_t)((int8_t)v70 > 0 ? (uint32_t)v70 : 0) + (int32_t)v69;
                        *(uint8_t *)(v74 + 138) = v75;
                        v76 = (v75 >> 31) & v75;
                        v77 = (uint8_t)v76 + v70 - 1;
                        *(uint8_t *)(v72 + 138) = v77;
                        v52 = v77;
                        rbx = v70;
                        rbp = (uint32_t)v75;
                    }
                    *(uint16_u *)v20 = v42;
                continue_b14:
                    if (v52 != 0) {
                        return;
                    }
                    v4 = v19;
                }
            }
            *(uint32_u *)(v3 - 8) = 1;
            a2 = v5 + 136;
        }
        *(ptr_u *)v3 = a2;
        v78 = *(uint16_u *)a2;
        v2 = v78;
        v3 = v3 + 16;
    } while (v2 != 0xffff);
    return;
}
