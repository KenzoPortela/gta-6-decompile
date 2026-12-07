#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb870.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425cb870(void *a1, void *a2)
{
    int64_t v1, v2, v5, v21, v25, v41;
    uint64_t v3, v9, v22, v23, v24, v30, v37, v40, v47, v54, v59, v61, v63;
    void *v4, *v6, *v7, *v8, *v10, *v11, *v13, *v16, *v19, *v20, *v26, *v27, *v28, *v29, *v31, *v32, *v34,
        *v36, *v38, *v39, *v42, *v44, *v45, *v46, *v48, *v49, *v51, *v53, *v55, *v56, *v57, *v58, *v60,
        *v62;
    uint32_t v12, v14, v15, v18, v33, v35, v43, v50, v52;
    bool v17;
    uint32_t local_8c;

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = a1 + v3 * 24;
    v5 = v3 >> 1;
    v6 = v4 + 8;
    v7 = a1 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
    v8 = v7 + 8;
    for (;;) {
        v9 = v2 - 1;
        v10 = a1 + v9 * 24;
        v11 = v10 + 12;
        v12 = *(uint32_u *)v11;
        v13 = v10 + 8;
        v14 = *(uint32_u *)v13;
        v15 = *(uint32_u *)v10;
        local_8c = v14;
        if (((v14 != 0) | (v12 == 0)) != 1) {
            v16 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v17 = v16 == NULL;
            if (v17) {
                __trap("bp");
            }
            memcpy(v16, *(uint64_u *)(v10 + 16), (uint64_t)*(uint32_u *)v11 << 2);
            v14 = *(uint32_u *)v13;
            local_8c = v14;
            v18 = *(uint32_u *)v11;
            *(uint64_u *)v13 = 0;
            if (!v17) {
                sub_144d9c130(v16);
            }
        } else {
            *(uint32_u *)v11 = 0;
            v18 = v12;
        }
        v19 = v10 + 16;
        v20 = *(ptr_u *)v19;
        *(uint64_u *)v19 = 0;
        *(uint32_u *)v13 = 0;
        if (v2 <= v5) {
            v21 = v9;
            do {
                v22 = v21 << 1;
                v23 = v22 + 2;
                v24 = v22 + 1;
                v25 = *(uint32_u *)(a1 + v23 * 24) < *(uint32_u *)(a1 + v24 * 24) ? v24 : v23;
                v26 = a1 + v25 * 24;
                v27 = a1 + v21 * 24;
                *(uint32_u *)v27 = *(uint32_u *)v26;
                if (v25 == v21) goto continue_b24;
                v28 = v27 + 12;
                *(uint32_u *)v28 = 0;
                v29 = v27 + 16;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                v31 = v27 + 8;
                *(uint32_u *)v31 = 0;
                v32 = v26 + 12;
                v33 = *(uint32_u *)v32;
                v34 = v26 + 8;
                v35 = *(uint32_u *)v34;
                if (((v35 != 0) | (v33 == 0)) != 1) {
                    *(uint64_u *)v29 = 0;
                    *(uint32_u *)v31 = 0;
                    v36 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                    *(ptr_u *)v29 = v36;
                    if (v36 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v31 = v33;
                    memcpy(v36, *(uint64_u *)(v26 + 16), (uint64_t)*(uint32_u *)v32 << 2);
                    v37 = *(uint64_u *)v29;
                    *(uint64_u *)v31 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = 0;
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                } else {
                    *(uint32_u *)v31 = v35;
                    *(uint32_u *)v28 = v33;
                    *(uint32_u *)v32 = 0;
                }
                *(uint64_u *)v29 = 0;
                v38 = v26 + 16;
                *(uint64_u *)v29 = *(uint64_u *)v38;
                *(uint64_u *)v38 = 0;
                *(uint32_u *)v34 = 0;
            continue_b24:
                v21 = v25;
            } while (v21 < v5);
        } else {
            v25 = v9;
        }
        if (((uint8_t)v1 & 1) == 0 && v25 == v5) {
            *(uint32_u *)v7 = *(uint32_u *)v4;
            if (v1 == 1) {
                v25 = 0;
            } else {
                *(uint32_u *)(v7 + 12) = 0;
                v39 = v7 + 16;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)v39 = 0;
                *(uint32_u *)v8 = 0;
                sub_140c4eb90(v8, v6);
                v25 = v3;
            }
        }
        if (v25 >= v2) {
            for (;;) {
                v41 = (v25 - 1) >> 1;
                v42 = a1 + v41 * 24;
                v43 = *(uint32_u *)v42;
                if (v43 >= v15) break;
                v44 = a1 + v25 * 24;
                *(uint32_u *)v44 = v43;
                if (v41 == v25) goto continue_b44;
                v45 = v44 + 12;
                *(uint32_u *)v45 = 0;
                v46 = v44 + 16;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                v48 = v44 + 8;
                *(uint32_u *)v48 = 0;
                v49 = v42 + 12;
                v50 = *(uint32_u *)v49;
                v51 = v42 + 8;
                v52 = *(uint32_u *)v51;
                if (((v52 != 0) | (v50 == 0)) != 1) {
                    *(uint64_u *)v46 = 0;
                    *(uint32_u *)v48 = 0;
                    v53 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                    *(ptr_u *)v46 = v53;
                    if (v53 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v48 = v50;
                    memcpy(v53, *(uint64_u *)(v42 + 16), (uint64_t)*(uint32_u *)v49 << 2);
                    v54 = *(uint64_u *)v46;
                    *(uint64_u *)v48 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = 0;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                } else {
                    *(uint32_u *)v48 = v52;
                    *(uint32_u *)v45 = v50;
                    *(uint32_u *)v49 = 0;
                }
                *(uint64_u *)v46 = 0;
                v55 = v42 + 16;
                *(uint64_u *)v46 = *(uint64_u *)v55;
                *(uint64_u *)v55 = 0;
                *(uint32_u *)v51 = 0;
            continue_b44:
                if (v41 < v2) {
                    v25 = v41;
                    goto L_b30;
                }
                v25 = v41;
            }
        }
    L_b30:
        v56 = a1 + v25 * 24;
        *(uint32_u *)v56 = v15;
        v57 = v56 + 12;
        *(uint32_u *)v57 = 0;
        v58 = v56 + 16;
        v59 = *(uint64_u *)v58;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        if (((v14 != 0) | (v18 == 0)) != 1) {
            *(uint64_u *)v58 = 0;
            v60 = v56 + 8;
            *(uint32_u *)v60 = 0;
            v61 = (uint64_t)v18 << 2;
            v62 = (void *)sub_144d9c140(4, v61);
            *(ptr_u *)v58 = v62;
            if (v62 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v60 = v18;
            memcpy(v62, v20, v61);
            v63 = *(uint64_u *)v58;
            *(uint32_u *)v60 = 0;
            *(uint32_u *)v57 = v18;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
        } else {
            *(uint32_u *)(v56 + 8) = v14;
            *(uint32_u *)v57 = v18;
        }
        *(ptr_u *)v58 = v20;
        if (v2 > 1) {
            v2 = v9;
        } else {
            break;
        }
    }
    return;
}
