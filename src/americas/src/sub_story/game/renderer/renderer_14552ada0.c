#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ada0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b69c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14552ada0(struct s_14552ada0_0 *a1)
{
    uint32_t v1, v2, v3, v11, v15, v16, v18, v19, v20, v27, v28, v29, v30, v35, v36, v37, v45;
    uint64_t v4, v6, v8, v12, v13, v22, v24, v32, v33, v40, v41;
    void *v5, *v10, *v31, *v38, *v39, *v42, *v43;
    struct s_14552ada0_33 *v7, *v23;
    struct s_14552ada0_37 *v9;
    struct s_14552ada0_39 *v14;
    struct s_14552ada0_38 *v17;
    struct s_14552ada0_32 *v21;
    struct s_14552ada0_36 *v25, *v26;
    struct s_14552ada0_34 *v34;
    struct s_14552ada0_35 *v44;

    v1 = a1->f0x4_32;
    v2 = a1->f0x14_32;
    if (v2 < v1) {
        if (a1->f0x10_32 >= v1) {
            v3 = v2;
        } else {
            sub_1416b69c0((void *)a1 + 16, v1);
            v3 = a1->f0x14_32;
        }
        if (v3 != v1) {
            v4 = (uint64_t)v3 << 5;
            v5 = (void *)(a1->f0x18_64 + v4);
            v6 = ((uint64_t)v1 << 5) - v4;
            do {
                if (v5 != NULL) {
                    *(v256_u *)v5 = v256(0, 0, 0, 0);
                }
                v5 = v5 + 32;
                v6 = v6 - 32;
            } while (v6 != 0);
        }
    } else if (v2 > v1) {
        v7 = (struct s_14552ada0_33 *)a1->f0x18_64;
        v8 = ((uint64_t)v2 << 5) + (uint64_t)v7;
        v9 = (void *)v7 + ((uint64_t)v1 << 5);
        do {
            v10 = (void *)v9->f0x18_64;
            v11 = v9->f0x14_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 4;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v10 + v13 + 8);
                    if (v14 == NULL) goto continue_b43;
                    v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                    if (v15 != 1) goto continue_b43;
                    VCALL(v14, 1)(v14);
                    v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v14, 2)(v14);
                    }
                continue_b43:
                    v13 = v13 + 16;
                } while (v12 != v13);
                v10 = (void *)v9->f0x18_64;
            }
            v9->f0x14_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            v17 = (struct s_14552ada0_38 *)v9->f0x8_64;
            if (v17 == NULL) goto continue_b38;
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (v18 != 1) goto continue_b38;
            VCALL(v17, 1)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        continue_b38:
            v9 = (void *)v9 + 32;
        } while ((uint64_t)v9 != v8);
    }
    a1->f0x14_32 = v1;
    v20 = a1->f0x4_32;
    if (v20 == 0) {
        return;
    }
    v21 = (struct s_14552ada0_32 *)a1->f0x8_64;
    v22 = ((uint64_t)v20 << 5) + (uint64_t)v21;
    v23 = (struct s_14552ada0_33 *)a1->f0x18_64;
    do {
        v24 = v21->f0x0_64;
        if (v23->f0x0_64 != v24) {
            v25 = (struct s_14552ada0_36 *)v21->f0x8_64;
            v26 = (struct s_14552ada0_36 *)v23->f0x8_64;
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 1)(v26);
                    v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                    if (v28 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            v23->f0x0_64 = v24;
            v23->f0x8_64 = (uint64_t)v25;
            if (v25 != NULL) {
                v29 = atomic_add32((uint64_t)&v25->f0x8_32, 1);
            }
        }
        if ((void *)v21 == v23) goto continue_b8;
        v30 = v23->f0x14_32;
        if (v30 != 0) {
            v31 = (void *)v23->f0x18_64;
            v32 = (uint64_t)v30 << 4;
            v33 = 0;
            for (;;) {
                v34 = *(ptr_u *)(v31 + v33 + 8);
                if (v34 != NULL) {
                    v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
                    if (v35 == 1) {
                        VCALL(v34, 1)(v34);
                        v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                        if (v36 == 1) {
                            VCALL(v34, 2)(v34);
                        }
                    }
                }
                v33 = v33 + 16;
                if (v32 == v33) break;
            }
        }
        v23->f0x14_32 = 0;
        v37 = v21->f0x14_32;
        if (v37 == 0) goto continue_b8;
        v38 = (void *)v21->f0x18_64;
        v39 = (void *)v23->f0x18_64;
        if (v23->f0x10_32 < v37) {
            if (v39 != NULL) {
                sub_144d9c130(v39);
            }
            v23->f0x18_64 = 0;
            v23->f0x10_32 = 0;
            v39 = (void *)sub_144d9c140(8, (uint64_t)v37 << 4);
            v23->f0x18_64 = (uint64_t)v39;
            if (v39 == NULL) {
                __trap("bp");
            }
            v23->f0x10_32 = v37;
        }
        v40 = (uint64_t)v37 << 4;
        v41 = 0;
        do {
            v42 = v39 + v41;
            if (v42 == NULL) goto continue_b20;
            v43 = v38 + v41;
            v44 = *(ptr_u *)(v43 + 8);
            *(uint128_u *)v42 = *(uint128_u *)v43;
            if (v44 != NULL) {
                v45 = atomic_add32((uint64_t)&v44->f0x8_32, 1);
            }
        continue_b20:
            v41 = v41 + 16;
        } while (v40 != v41);
        v23->f0x14_32 = v37;
    continue_b8:
        v21 = (void *)v21 + 32;
        v23 = (void *)v23 + 32;
    } while ((uint64_t)v21 != v22);
    return;
}
