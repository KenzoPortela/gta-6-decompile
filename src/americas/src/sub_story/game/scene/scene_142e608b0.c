#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e608b0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/vfx/vfx_141343bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e608b0(void *a1, void *a2, struct s_142e608b0_2 *a3, void *a4)
{
    void *v1, *v5, *v6, *v8, *v17, *v18, *v19, *v20, *v21, *v25, *v26, *v28, *v29, *v30, *v31, *v32, *v33,
        *v37, *v38, *v40, *v41, *v44, *v46, *v47, *v48, *v49, *v53, *v54, *v56, *v57, *v58, *v59, *v60,
        *v64, *v65, *v67, *v68;
    uint32_t v2, v22, v34, v45, v50, v61;
    uint64_t v3, v4, v7, v9, v14, v23, v24, v27, v35, v36, v39, v42, v51, v52, v55, v62, v63, v66;
    int64_t v10, v11, v12, v13, v15, v16, v43;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a3->f0x0_32 = *(uint32_u *)a1;
    if (a1 != a3) {
        v1 = (void *)a3->f0x10_64;
        v2 = a3->f0xc_32;
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v4 = 0;
            do {
                v5 = v1 + v4;
                *(uint32_u *)(v5 + 28) = 0;
                v6 = v5 + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)v6 = 0;
                v4 = v4 + 40;
            } while (v3 != v4);
            v1 = (void *)a3->f0x10_64;
        }
        v8 = a1 + 8;
        a3->f0xc_32 = 0;
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a3->f0x10_64 = 0;
        a3->f0x8_32 = 0;
        sub_141344d90((void *)a3 + 8, v8);
    }
    local_58 = (uint64_t)a4;
    v9 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v10 = v9 - 1;
    local_60 = v10;
    v11 = v10 >> 1;
    if (v11 < 1) {
        v12 = 0;
    } else {
        v13 = 0;
        do {
            v14 = v13 << 1;
            v15 = v14 + 2;
            v16 = v14 + 1;
            v12 = *(uint32_u *)(a1 + v15 * 24) < *(uint32_u *)(a1 + v16 * 24) ? v16 : v15;
            v17 = a1 + v12 * 24;
            v18 = a1 + v13 * 24;
            *(uint32_u *)v18 = *(uint32_u *)v17;
            if (v12 == v13) goto continue_b9;
            v19 = v18 + 16;
            v20 = *(ptr_u *)v19;
            v21 = v18 + 12;
            v22 = *(uint32_u *)v21;
            if (v22 != 0) {
                v23 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5);
                local_48 = v23;
                v24 = 0;
                do {
                    v25 = v20 + v24;
                    *(uint32_u *)(v25 + 28) = 0;
                    local_50 = v24;
                    v26 = v25 + 32;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)(v25 + 24) = 0;
                    *(uint64_u *)v26 = 0;
                    v24 = v24 + 40;
                } while (v23 != v24);
                v20 = *(ptr_u *)v19;
            }
            *(uint32_u *)v21 = 0;
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
            v28 = v18 + 8;
            *(uint64_u *)v19 = 0;
            *(uint32_u *)v28 = 0;
            sub_141344d90(v28, v17 + 8);
        continue_b9:
            v13 = v12;
        } while (v13 < v11);
    }
    if (((uint8_t)v9 & 1) == 0) {
        if (v12 == v11) {
            v29 = a1 + v10 * 24;
            v30 = a1 + v11 * 24;
            *(uint32_u *)v30 = *(uint32_u *)v29;
            if (v10 != v11) {
                v31 = v30 + 16;
                v32 = *(ptr_u *)v31;
                v33 = v30 + 12;
                v34 = *(uint32_u *)v33;
                if (v34 != 0) {
                    v35 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 5);
                    v36 = 0;
                    do {
                        v37 = v32 + v36;
                        *(uint32_u *)(v37 + 28) = 0;
                        v38 = v37 + 32;
                        v39 = *(uint64_u *)v38;
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                        *(uint32_u *)(v37 + 24) = 0;
                        *(uint64_u *)v38 = 0;
                        v36 = v36 + 40;
                    } while (v35 != v36);
                    v32 = *(ptr_u *)v31;
                }
                v40 = v30 + 8;
                v41 = v29 + 8;
                *(uint32_u *)v33 = 0;
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
                *(uint64_u *)v31 = 0;
                *(uint32_u *)v40 = 0;
                sub_141344d90(v40, v41);
            }
            v12 = v10;
        }
    }
    if (v12 >= 1) {
        for (;;) {
            v42 = v12 - 1;
            v43 = v42 >> 1;
            v44 = a1 + ((v43 + (v42 & 0xfffffffffffffffe)) << 3);
            v45 = *(uint32_u *)v44;
            if (v45 >= *(uint32_u *)a4) break;
            v46 = a1 + v12 * 24;
            *(uint32_u *)v46 = v45;
            if (v43 == v12) goto continue_b31;
            v47 = v46 + 16;
            v48 = *(ptr_u *)v47;
            v49 = v46 + 12;
            v50 = *(uint32_u *)v49;
            if (v50 != 0) {
                v51 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 5);
                local_60 = v51;
                v52 = 0;
                do {
                    v53 = v48 + v52;
                    *(uint32_u *)(v53 + 28) = 0;
                    v54 = v53 + 32;
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(uint32_u *)(v53 + 24) = 0;
                    *(uint64_u *)v54 = 0;
                    v52 = v52 + 40;
                } while (v51 != v52);
                v48 = *(ptr_u *)v47;
            }
            *(uint32_u *)v49 = 0;
            if (v48 != NULL) {
                sub_144d9c130(v48);
            }
            v56 = v46 + 8;
            *(uint64_u *)v47 = 0;
            *(uint32_u *)v56 = 0;
            sub_141344d90(v56, v44 + 8);
        continue_b31:
            if (v42 <= 1) {
                v12 = 0;
                break;
            }
            v12 = v43;
        }
    }
    v57 = a1 + v12 * 24;
    *(uint32_u *)v57 = *(uint32_u *)a4;
    if (v57 == a4) {
        return;
    }
    v58 = v57 + 16;
    v59 = *(ptr_u *)v58;
    v60 = v57 + 12;
    v61 = *(uint32_u *)v60;
    if (v61 != 0) {
        v62 = ((uint64_t)v61 << 3) + ((uint64_t)v61 << 5);
        v63 = 0;
        do {
            v64 = v59 + v63;
            *(uint32_u *)(v64 + 28) = 0;
            v65 = v64 + 32;
            v66 = *(uint64_u *)v65;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)(v64 + 24) = 0;
            *(uint64_u *)v65 = 0;
            v63 = v63 + 40;
        } while (v62 != v63);
        v59 = *(ptr_u *)v58;
    }
    v67 = v57 + 8;
    v68 = a4 + 8;
    *(uint32_u *)v60 = 0;
    if (v59 != NULL) {
        sub_144d9c130(v59);
    }
    *(uint64_u *)v58 = 0;
    *(uint32_u *)v67 = 0;
    sub_141344d90(v67, v68); return;
}
