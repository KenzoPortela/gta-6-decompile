#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571f880.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14571f880(struct s_14571f880_0 *a1)
{
    struct s_140003c80_0 *v1;
    uint32_t v2, v6, v10, v14, v18, v25, v27, v29, v36, v38, v40, v47, v49, v51, v58, v60;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v21, v30, v32, v41, v43, v52, v54, v61, v62;
    struct s_144d9c190_0 *v5;
    struct s_140003c80_0 *v9;
    struct s_144d9c190_0 *v13;
    void *v17, *v20, *v22, *v23, *v26, *v28, *v31, *v33, *v34, *v37, *v39, *v42, *v44, *v45, *v48, *v50,
        *v53, *v55, *v56, *v59;
    struct s_14571f880_32 *v24;
    struct s_14571f880_33 *v35;
    struct s_14571f880_34 *v46;
    struct s_14571f880_35 *v57;
    uint64_t local_48;

    sub_1400039c0((void *)a1 + 216);
    v1 = (struct s_140003c80_0 *)a1->f0xf0_64;
    v2 = a1->f0xec_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_140003c00(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_140003c80_0 *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xdc_32 = 0;
    v4 = a1->f0xe0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    sub_140003970((void *)a1 + 176);
    v5 = (struct s_144d9c190_0 *)a1->f0xc8_64;
    v6 = a1->f0xc4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = (void *)v5 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb4_32 = 0;
    v8 = a1->f0xb8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    sub_1400039c0((void *)a1 + 136);
    v9 = (struct s_140003c80_0 *)a1->f0xa0_64;
    v10 = a1->f0x9c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        do {
            sub_140003c00(v9);
            v9 = (void *)v9 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
        v9 = (struct s_140003c80_0 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x8c_32 = 0;
    v12 = a1->f0x90_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_140003970((void *)a1 + 96);
    v13 = (struct s_144d9c190_0 *)a1->f0x78_64;
    v14 = a1->f0x74_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 4;
        do {
            sub_144d9c180(v13);
            v13 = (void *)v13 + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
        v13 = (struct s_144d9c190_0 *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v16 = a1->f0x68_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v17 = (void *)a1->f0x58_64;
    v18 = a1->f0x50_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 400 + (uint64_t)v17;
        v20 = v17 + 32;
        do {
            v21 = 0;
            v22 = v20;
            do {
                v23 = v17 + v21;
                if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b35;
                *(uint8_t *)v23 = 128;
                v24 = *(ptr_u *)v22;
                if (v24 == NULL) goto continue_b35;
                v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
                if (v25 != 1) goto continue_b35;
                v26 = (void *)v24->f0x0_64;
                local_48 = (uint64_t)v17;
                VTCALL(v26, 1)(v24);
                v27 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v24, 2)(v24);
                }
            continue_b35:
                v21 = v21 + 1;
                v22 = v22 + 24;
            } while (v21 != 16);
            v17 = v17 + 400;
            v20 = v20 + 400;
        } while ((uint64_t)v17 != v19);
        v17 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v28 = (void *)a1->f0x48_64;
    v29 = a1->f0x40_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 400 + (uint64_t)v28;
        v31 = v28 + 32;
        do {
            v32 = 0;
            v33 = v31;
            do {
                v34 = v28 + v32;
                if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b44;
                *(uint8_t *)v34 = 128;
                v35 = *(ptr_u *)v33;
                if (v35 == NULL) goto continue_b44;
                v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
                if (v36 != 1) goto continue_b44;
                v37 = (void *)v35->f0x0_64;
                local_48 = (uint64_t)v28;
                VTCALL(v37, 1)(v35);
                v38 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
                if (v38 == 1) {
                    VCALL(v35, 2)(v35);
                }
            continue_b44:
                v32 = v32 + 1;
                v33 = v33 + 24;
            } while (v32 != 16);
            v28 = v28 + 400;
            v31 = v31 + 400;
        } while ((uint64_t)v28 != v30);
        v28 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v39 = (void *)a1->f0x38_64;
    v40 = a1->f0x30_32;
    if (v40 != 0) {
        v41 = (uint64_t)v40 * 400 + (uint64_t)v39;
        v42 = v39 + 32;
        do {
            v43 = 0;
            v44 = v42;
            do {
                v45 = v39 + v43;
                if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b53;
                *(uint8_t *)v45 = 128;
                v46 = *(ptr_u *)v44;
                if (v46 == NULL) goto continue_b53;
                v47 = atomic_add32((uint64_t)&v46->f0x8_32, 0xffffffff);
                if (v47 != 1) goto continue_b53;
                v48 = (void *)v46->f0x0_64;
                local_48 = (uint64_t)v39;
                VTCALL(v48, 1)(v46);
                v49 = atomic_add32((uint64_t)&v46->f0xc_32, 0xffffffff);
                if (v49 == 1) {
                    VCALL(v46, 2)(v46);
                }
            continue_b53:
                v43 = v43 + 1;
                v44 = v44 + 24;
            } while (v43 != 16);
            v39 = v39 + 400;
            v42 = v42 + 400;
        } while ((uint64_t)v39 != v41);
        v39 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(v39);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v50 = (void *)a1->f0x28_64;
    v51 = a1->f0x20_32;
    if (v51 != 0) {
        v52 = (uint64_t)v51 * 400 + (uint64_t)v50;
        v53 = v50 + 32;
        do {
            v54 = 0;
            v55 = v53;
            do {
                v56 = v50 + v54;
                if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b62;
                *(uint8_t *)v56 = 128;
                v57 = *(ptr_u *)v55;
                if (v57 == NULL) goto continue_b62;
                v58 = atomic_add32((uint64_t)&v57->f0x8_32, 0xffffffff);
                if (v58 != 1) goto continue_b62;
                v59 = (void *)v57->f0x0_64;
                local_48 = (uint64_t)v50;
                VTCALL(v59, 1)(v57);
                v60 = atomic_add32((uint64_t)&v57->f0xc_32, 0xffffffff);
                if (v60 == 1) {
                    VCALL(v57, 2)(v57);
                }
            continue_b62:
                v54 = v54 + 1;
                v55 = v55 + 24;
            } while (v54 != 16);
            v50 = v50 + 400;
            v53 = v53 + 400;
        } while ((uint64_t)v50 != v52);
        v50 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(v50);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_1403065b0((void *)a1 + 16);
    v61 = a1->f0x18_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_1403065b0(a1);
    v62 = a1->f0x8_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
