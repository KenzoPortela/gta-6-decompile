#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1418268c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455315b0.h"

void sub_1418268c0(struct s_1418268c0_0 *a1)
{
    struct s_1418268c0_32 *v1;
    void *v2, *v8, *v14, *v20, *v26, *v32, *v38, *v44, *v49, *v53;
    uint32_t v3, v9, v15, v21, v27, v33, v39, v45, v50;
    uint64_t v4, v5, v10, v11, v16, v17, v22, v23, v28, v29, v34, v35, v40, v41, v46, v47, v51, v52;
    struct s_14139b230_0 *v6;
    struct s_1418268c0_33 *v7;
    struct s_14139b230_0 *v12;
    struct s_1418268c0_34 *v13;
    struct s_14139b230_0 *v18;
    struct s_1418268c0_35 *v19;
    struct s_14139b230_0 *v24;
    struct s_1418268c0_36 *v25;
    struct s_14139b230_0 *v30;
    struct s_1418268c0_37 *v31;
    struct s_14139b230_0 *v36;
    struct s_1418268c0_38 *v37;
    struct s_14139b230_0 *v42;
    struct s_1418268c0_39 *v43;
    struct s_14139b230_0 *v48;

    v1 = (struct s_1418268c0_32 *)sub_1455315b0(a1, 1);
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 != NULL) {
                sub_14139b230(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    v7 = (struct s_1418268c0_33 *)sub_1455315b0(a1, 2);
    v8 = (void *)v7->f0x8_64;
    v9 = v7->f0x4_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + v11);
            if (v12 != NULL) {
                sub_14139b230(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 48);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        v8 = (void *)v7->f0x8_64;
    }
    v7->f0x4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    v7->f0x8_64 = 0;
    v7->f0x0_32 = 0;
    v13 = (struct s_1418268c0_34 *)sub_1455315b0(a1, 3);
    v14 = (void *)v13->f0x8_64;
    v15 = v13->f0x4_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 3;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v14 + v17);
            if (v18 != NULL) {
                sub_14139b230(v18);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 48);
            }
            v17 = v17 + 8;
        } while (v16 != v17);
        v14 = (void *)v13->f0x8_64;
    }
    v13->f0x4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    v13->f0x8_64 = 0;
    v13->f0x0_32 = 0;
    v19 = (struct s_1418268c0_35 *)sub_1455315b0(a1, 4);
    v20 = (void *)v19->f0x8_64;
    v21 = v19->f0x4_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 3;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v20 + v23);
            if (v24 != NULL) {
                sub_14139b230(v24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 48);
            }
            v23 = v23 + 8;
        } while (v22 != v23);
        v20 = (void *)v19->f0x8_64;
    }
    v19->f0x4_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    v19->f0x8_64 = 0;
    v19->f0x0_32 = 0;
    v25 = (struct s_1418268c0_36 *)sub_1455315b0(a1, 5);
    v26 = (void *)v25->f0x8_64;
    v27 = v25->f0x4_32;
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        v29 = 0;
        do {
            v30 = *(ptr_u *)(v26 + v29);
            if (v30 != NULL) {
                sub_14139b230(v30);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 48);
            }
            v29 = v29 + 8;
        } while (v28 != v29);
        v26 = (void *)v25->f0x8_64;
    }
    v25->f0x4_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    v25->f0x8_64 = 0;
    v25->f0x0_32 = 0;
    v31 = (struct s_1418268c0_37 *)sub_1455315b0(a1, 6);
    v32 = (void *)v31->f0x8_64;
    v33 = v31->f0x4_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 3;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v32 + v35);
            if (v36 != NULL) {
                sub_14139b230(v36);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 48);
            }
            v35 = v35 + 8;
        } while (v34 != v35);
        v32 = (void *)v31->f0x8_64;
    }
    v31->f0x4_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(v32);
    }
    v31->f0x8_64 = 0;
    v31->f0x0_32 = 0;
    v37 = (struct s_1418268c0_38 *)sub_1455315b0(a1, 7);
    v38 = (void *)v37->f0x8_64;
    v39 = v37->f0x4_32;
    if (v39 != 0) {
        v40 = (uint64_t)v39 << 3;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(v38 + v41);
            if (v42 != NULL) {
                sub_14139b230(v42);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 48);
            }
            v41 = v41 + 8;
        } while (v40 != v41);
        v38 = (void *)v37->f0x8_64;
    }
    v37->f0x4_32 = 0;
    if (v38 != NULL) {
        sub_144d9c130(v38);
    }
    v37->f0x8_64 = 0;
    v37->f0x0_32 = 0;
    v43 = (struct s_1418268c0_39 *)sub_1455315b0(a1, 8);
    v44 = (void *)v43->f0x8_64;
    v45 = v43->f0x4_32;
    if (v45 != 0) {
        v46 = (uint64_t)v45 << 3;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(v44 + v47);
            if (v48 != NULL) {
                sub_14139b230(v48);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 48);
            }
            v47 = v47 + 8;
        } while (v46 != v47);
        v44 = (void *)v43->f0x8_64;
    }
    v43->f0x4_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(v44);
    }
    v43->f0x8_64 = 0;
    v43->f0x0_32 = 0;
    v49 = (void *)a1->f0x88_64;
    v50 = a1->f0x84_32;
    if (v50 != 0) {
        v51 = (uint64_t)v50 << 3;
        v52 = 0;
        do {
            v53 = *(ptr_u *)(v49 + v52);
            if (v53 != NULL) {
                sub_140d95680(v53 + 16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 48);
            }
            v52 = v52 + 8;
        } while (v51 != v52);
        v49 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(v49);
    }
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    return;
}
