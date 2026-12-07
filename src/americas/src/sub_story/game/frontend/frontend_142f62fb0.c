#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f62fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f62fb0(struct s_142f62fb0_0 *a1)
{
    uint32_t v1, v2, v4, v10, v11, v13, v19, v20, v22, v28, v29, v31, v37, v38, v40, v46, v47, v49, v55,
        v56, v58;
    uint64_t v3, v6, v8, v12, v15, v17, v21, v24, v26, v30, v33, v35, v39, v42, v44, v48, v51, v53, v57,
        v60, v62;
    void *v5, *v14, *v23, *v32, *v41, *v50, *v59;
    struct s_142f62fb0_32 *v7, *v9;
    struct s_142f62fb0_33 *v16, *v18;
    struct s_142f62fb0_34 *v25, *v27;
    struct s_142f62fb0_35 *v34, *v36;
    struct s_142f62fb0_36 *v43, *v45;
    struct s_142f62fb0_37 *v52, *v54;
    struct s_142f62fb0_38 *v61, *v63;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b7;
            do {
                v8 = v7->f0x18_64;
                v9 = (struct s_142f62fb0_32 *)v7->f0x20_64;
                v7->f0x14_32 = 0;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                v4 = v4 - 1;
                v7 = v9;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b7:
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v10 = a1->f0x58_32;
    v11 = a1->f0x60_32;
    if (((v11 != 0) & (v10 != 0)) == 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)a1->f0x50_64;
            v15 = v12 << 3;
            v16 = *(ptr_u *)(v14 + v15);
            if (v16 == NULL) goto continue_b16;
            do {
                v17 = v16->f0x18_64;
                v18 = (struct s_142f62fb0_33 *)v16->f0x20_64;
                v16->f0x14_32 = 0;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
                v13 = v13 - 1;
                v16 = v18;
            } while (v16 != NULL);
            v14 = (void *)a1->f0x50_64;
        continue_b16:
            *(uint64_u *)(v14 + v15) = 0;
            v12 = v12 + 1;
        } while (v12 < v10 && v13 != 0);
    }
    a1->f0x60_32 = 0;
    v19 = a1->f0xa8_32;
    v20 = a1->f0xb0_32;
    if (((v20 != 0) & (v19 != 0)) == 1) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = (void *)a1->f0xa0_64;
            v24 = v21 << 3;
            v25 = *(ptr_u *)(v23 + v24);
            if (v25 == NULL) goto continue_b25;
            do {
                v26 = v25->f0x18_64;
                v27 = (struct s_142f62fb0_34 *)v25->f0x20_64;
                v25->f0x14_32 = 0;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 40);
                v22 = v22 - 1;
                v25 = v27;
            } while (v25 != NULL);
            v23 = (void *)a1->f0xa0_64;
        continue_b25:
            *(uint64_u *)(v23 + v24) = 0;
            v21 = v21 + 1;
        } while (v21 < v19 && v22 != 0);
    }
    a1->f0xb0_32 = 0;
    v28 = a1->f0xf8_32;
    v29 = a1->f0x100_32;
    if (((v29 != 0) & (v28 != 0)) == 1) {
        v30 = 0;
        v31 = v29;
        do {
            v32 = (void *)a1->f0xf0_64;
            v33 = v30 << 3;
            v34 = *(ptr_u *)(v32 + v33);
            if (v34 == NULL) goto continue_b34;
            do {
                v35 = v34->f0x18_64;
                v36 = (struct s_142f62fb0_35 *)v34->f0x20_64;
                v34->f0x14_32 = 0;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 40);
                v31 = v31 - 1;
                v34 = v36;
            } while (v34 != NULL);
            v32 = (void *)a1->f0xf0_64;
        continue_b34:
            *(uint64_u *)(v32 + v33) = 0;
            v30 = v30 + 1;
        } while (v30 < v28 && v31 != 0);
    }
    a1->f0x100_32 = 0;
    v37 = a1->f0x148_32;
    v38 = a1->f0x150_32;
    if (((v38 != 0) & (v37 != 0)) == 1) {
        v39 = 0;
        v40 = v38;
        do {
            v41 = (void *)a1->f0x140_64;
            v42 = v39 << 3;
            v43 = *(ptr_u *)(v41 + v42);
            if (v43 == NULL) goto continue_b43;
            do {
                v44 = v43->f0x18_64;
                v45 = (struct s_142f62fb0_36 *)v43->f0x20_64;
                v43->f0x14_32 = 0;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 40);
                v40 = v40 - 1;
                v43 = v45;
            } while (v43 != NULL);
            v41 = (void *)a1->f0x140_64;
        continue_b43:
            *(uint64_u *)(v41 + v42) = 0;
            v39 = v39 + 1;
        } while (v39 < v37 && v40 != 0);
    }
    a1->f0x150_32 = 0;
    v46 = a1->f0x198_32;
    v47 = a1->f0x1a0_32;
    if (((v47 != 0) & (v46 != 0)) == 1) {
        v48 = 0;
        v49 = v47;
        do {
            v50 = (void *)a1->f0x190_64;
            v51 = v48 << 3;
            v52 = *(ptr_u *)(v50 + v51);
            if (v52 == NULL) goto continue_b52;
            do {
                v53 = v52->f0x18_64;
                v54 = (struct s_142f62fb0_37 *)v52->f0x20_64;
                v52->f0x14_32 = 0;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 40);
                v49 = v49 - 1;
                v52 = v54;
            } while (v52 != NULL);
            v50 = (void *)a1->f0x190_64;
        continue_b52:
            *(uint64_u *)(v50 + v51) = 0;
            v48 = v48 + 1;
        } while (v48 < v46 && v49 != 0);
    }
    a1->f0x1a0_32 = 0;
    v55 = a1->f0x1e8_32;
    v56 = a1->f0x1f0_32;
    if (((v56 != 0) & (v55 != 0)) != 1) {
        a1->f0x1f0_32 = 0;
        return;
    }
    v57 = 0;
    v58 = v56;
    do {
        v59 = (void *)a1->f0x1e0_64;
        v60 = v57 << 3;
        v61 = *(ptr_u *)(v59 + v60);
        if (v61 == NULL) goto continue_b61;
        do {
            v62 = v61->f0x18_64;
            v63 = (struct s_142f62fb0_38 *)v61->f0x20_64;
            v61->f0x14_32 = 0;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 40);
            v58 = v58 - 1;
            v61 = v63;
        } while (v61 != NULL);
        v59 = (void *)a1->f0x1e0_64;
    continue_b61:
        *(uint64_u *)(v59 + v60) = 0;
        v57 = v57 + 1;
    } while (v57 < v55 && v58 != 0);
    a1->f0x1f0_32 = 0;
    return;
}
