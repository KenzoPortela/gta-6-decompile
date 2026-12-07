#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165e180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_14165e180(struct s_14165e180_0 *a1)
{
    uint32_t v1, v11, v23, v33, v45, v55;
    void *v2, *v3, *v5, *v7, *v8, *v10, *v14, *v20, *v21, *v24, *v25, *v27, *v29, *v30, *v32, *v36, *v42,
        *v43, *v46, *v47, *v49, *v51, *v52, *v54, *v58, *v64, *v65;
    uint64_t v4, v6, v9, v12, v13, v16, v17, v18, v26, v28, v31, v34, v35, v38, v39, v40, v48, v50, v53,
        v56, v57, v60, v61, v62;
    int32_t v15, v37, v59;
    v256_t v19, v41, v63;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v44;
    struct s_1452e2b10_0 *v66;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (void *)a1 + 32;
        v4 = v1;
        v5 = (void *)a1 + ((uint64_t)v1 << 7) - 96;
        for (;;) {
            v6 = v4 - 1;
            v7 = v2 + (v6 << 7);
            if (*(uint64_u *)(v7 + 8) != 0) goto continue_b3;
            v8 = v7 + 64;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 200);
            }
            v10 = *(ptr_u *)(v7 + 72);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v11 = a1->f0x4_32;
            v12 = v11 - 1;
            if (v4 != v11) {
                v13 = v12 << 7;
                v14 = v2 + v13;
                sub_14542c280(v7, *(uint64_u *)(v14 + 8));
                v15 = *(uint32_u *)(v14 + 48);
                *(uint32_u *)(v7 + 48) = v15;
                if (v15 != 0) {
                    v16 = (int64_t)v15 << 4;
                    v17 = v13 + (uint64_t)v3;
                    v18 = 0;
                    do {
                        *(uint128_t *)(v5 + v18) = *(uint128_t *)(v17 + v18);
                        v18 = v18 + 16;
                    } while (v16 != v18);
                }
                v19 = *(v256_u *)(v14 + 64);
                *(v256_u *)(v7 + 95) = *(v256_u *)(v14 + 95);
                *(v256_u *)v8 = v19;
                v12 = a1->f0x4_32 - 1;
            }
            a1->f0x4_32 = v12;
            v20 = v2 + (v12 << 7);
            v21 = v20 + 8;
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                sub_1452e2b10(v22, *(uint16_u *)v20);
            }
            *(uint64_u *)v21 = 0;
        continue_b3:
            if (v4 != 1) {
                v4 = v6;
                v5 = v5 - 128;
            } else {
                break;
            }
        }
    }
    v23 = a1->f0x1014_32;
    if (v23 != 0) {
        v24 = (void *)a1 + 4128;
        v25 = (void *)a1 + 4144;
        v26 = v23;
        v27 = (void *)a1 + ((uint64_t)v23 << 7) + 4016;
        for (;;) {
            v28 = v26 - 1;
            v29 = v24 + (v28 << 7);
            if (*(uint64_u *)(v29 + 8) != 0) goto continue_b7;
            v30 = v29 + 64;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 200);
            }
            v32 = *(ptr_u *)(v29 + 72);
            if (v32 != NULL) {
                VCALL(v32, 0)(v32, 1);
            }
            v33 = a1->f0x1014_32;
            v34 = v33 - 1;
            if (v26 != v33) {
                v35 = v34 << 7;
                v36 = v24 + v35;
                sub_14542c280(v29, *(uint64_u *)(v36 + 8));
                v37 = *(uint32_u *)(v36 + 48);
                *(uint32_u *)(v29 + 48) = v37;
                if (v37 != 0) {
                    v38 = (int64_t)v37 << 4;
                    v39 = v35 + (uint64_t)v25;
                    v40 = 0;
                    do {
                        *(uint128_t *)(v27 + v40) = *(uint128_t *)(v39 + v40);
                        v40 = v40 + 16;
                    } while (v38 != v40);
                }
                v41 = *(v256_u *)(v36 + 64);
                *(v256_u *)(v29 + 95) = *(v256_u *)(v36 + 95);
                *(v256_u *)v30 = v41;
                v34 = a1->f0x1014_32 - 1;
            }
            a1->f0x1014_32 = v34;
            v42 = v24 + (v34 << 7);
            v43 = v42 + 8;
            v44 = *(ptr_u *)v43;
            if (v44 != NULL) {
                sub_1452e2b10(v44, *(uint16_u *)v42);
            }
            *(uint64_u *)v43 = 0;
        continue_b7:
            if (v26 != 1) {
                v26 = v28;
                v27 = v27 - 128;
            } else {
                break;
            }
        }
    }
    v45 = a1->f0x2024_32;
    if (v45 == 0) {
        return;
    }
    v46 = (void *)a1 + 8240;
    v47 = (void *)a1 + 8256;
    v48 = v45;
    v49 = (void *)a1 + ((uint64_t)v45 << 7) + 8128;
    for (;;) {
        v50 = v48 - 1;
        v51 = v46 + (v50 << 7);
        if (*(uint64_u *)(v51 + 8) != 0) goto continue_b11;
        v52 = v51 + 64;
        v53 = *(uint64_u *)v52;
        if (v53 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 200);
        }
        v54 = *(ptr_u *)(v51 + 72);
        if (v54 != NULL) {
            VCALL(v54, 0)(v54, 1);
        }
        v55 = a1->f0x2024_32;
        v56 = v55 - 1;
        if (v48 != v55) {
            v57 = v56 << 7;
            v58 = v46 + v57;
            sub_14542c280(v51, *(uint64_u *)(v58 + 8));
            v59 = *(uint32_u *)(v58 + 48);
            *(uint32_u *)(v51 + 48) = v59;
            if (v59 != 0) {
                v60 = (int64_t)v59 << 4;
                v61 = v57 + (uint64_t)v47;
                v62 = 0;
                do {
                    *(uint128_t *)(v49 + v62) = *(uint128_t *)(v61 + v62);
                    v62 = v62 + 16;
                } while (v60 != v62);
            }
            v63 = *(v256_u *)(v58 + 64);
            *(v256_u *)(v51 + 95) = *(v256_u *)(v58 + 95);
            *(v256_u *)v52 = v63;
            v56 = a1->f0x2024_32 - 1;
        }
        a1->f0x2024_32 = v56;
        v64 = v46 + (v56 << 7);
        v65 = v64 + 8;
        v66 = *(ptr_u *)v65;
        if (v66 != NULL) {
            sub_1452e2b10(v66, *(uint16_u *)v64);
        }
        *(uint64_u *)v65 = 0;
    continue_b11:
        if (v48 != 1) {
            v48 = v50;
            v49 = v49 - 128;
        } else {
            break;
        }
    }
    return;
}
