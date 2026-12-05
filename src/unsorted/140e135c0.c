#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e135c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140275110.h"
#include "unsorted/1408b9590.h"
#include "unsorted/1437e6480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145205680.h"

void sub_140e135c0(uint32_t a1)
{
    sub_140e135e0(g_148fe6be0 + (uint64_t)a1 * 584, 0); return;
}

void sub_140e135e0(struct s_140e135e0_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v22, *v29, *v30, *v33, *v36, *v37, *v40, *v42, *v52,
        *v53;
    uint32_t v2, v5, v8, v11, v14, v17, v43, v47, v48, v49, v56, v58;
    uint64_t v4, v7, v10, v13, v16, v19, v20, v24, v26, v27, v31, v32, v34, v38, v39, v41, v45, v51;
    uint16_t v23, v28, v35, v46, v61, v62;
    int32_t v25, v44, v54, v57;
    struct s_140e135e0_33 *v50, *v59;
    struct s_145205680_0 *v55;
    struct s_145205680_0 *v60;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1 + 328;
    local_65 = a2;
    local_58 = (uint64_t)v1;
    sub_140004b40(v1);
    local_44 = a1->f0x50_32;
    sub_1437e6480(a1, (void *)a1 + 64, &local_44);
    sub_1437e6480(a1, (void *)a1 + 48, &local_44);
    v2 = a1->f0x78_32;
    v3 = (void *)a1 + 88;
    local_48 = v2;
    v4 = v2 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 104, v4);
    sub_1437e6480(a1, v3, v4);
    v5 = a1->f0xa0_32;
    v6 = (void *)a1 + 128;
    local_48 = v5;
    v7 = v5 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 144, v7);
    sub_1437e6480(a1, v6, v7);
    v8 = a1->f0xc8_32;
    v9 = (void *)a1 + 168;
    local_48 = v8;
    v10 = v8 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 184, v10);
    sub_1437e6480(a1, v9, v10);
    v11 = a1->f0xf0_32;
    v12 = (void *)a1 + 208;
    local_48 = v11;
    v13 = v11 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 224, v13);
    sub_1437e6480(a1, v12, v13);
    v14 = a1->f0x118_32;
    v15 = (void *)a1 + 248;
    local_48 = v14;
    v16 = v14 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 264, v16);
    sub_1437e6480(a1, v15, v16);
    v17 = a1->f0x140_32;
    v18 = (void *)a1 + 288;
    local_48 = v17;
    v19 = v17 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 304, v19);
    sub_1437e6480(a1, v18, v19);
    v20 = 0;
    do {
        local_50 = v20;
        v21 = (void *)a1 + (v20 << 4);
        v22 = v21 + 8;
        v23 = *(uint16_u *)v22;
        if (v23 == 0) goto continue_b20;
        v24 = 0;
        v25 = v23;
        do {
            v26 = (uint64_t)(uint32_t)v24 << 3;
            v27 = sub_1437e6660(*(uint64_u *)(*(uint64_u *)v21 + v26));
            if (a1->f0x1d8_64 != 0 && ((uint32_t)v27 & 4) != 0) {
                v28 = a1->f0x1a0_16;
                v29 = *(ptr_u *)v21;
                v30 = (void *)a1->f0x198_64;
                if (v28 != a1->f0x1a2_16) {
                    v31 = v28;
                } else {
                    local_60 = (uint64_t)v29;
                    local_64 = v25;
                    v32 = (uint64_t)v28 << 3;
                    v33 = (void *)sub_144d9c140(8, v32 + 128);
                    memcpy(v33, v30, v32);
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                    v29 = (void *)local_60;
                    a1->f0x1a2_16 = v28 + 16;
                    a1->f0x198_64 = (uint64_t)v33;
                    v31 = a1->f0x1a0_16;
                    v30 = v33;
                    v25 = local_64;
                }
                v34 = *(uint64_u *)(v29 + v26);
                a1->f0x1a0_16 = v31 + 1;
                *(uint64_u *)(v30 + ((uint64_t)(uint16_t)v31 << 3)) = v34;
            }
            if (((uint8_t)v27 & 8) != 0 && a1->f0x1d0_64 != 0) {
                v35 = a1->f0x1b0_16;
                v36 = *(ptr_u *)v21;
                v37 = (void *)a1->f0x1a8_64;
                if (v35 != a1->f0x1b2_16) {
                    v38 = v35;
                } else {
                    local_60 = (uint64_t)v36;
                    local_64 = v25;
                    v39 = (uint64_t)v35 << 3;
                    v40 = (void *)sub_144d9c140(8, v39 + 128);
                    memcpy(v40, v37, v39);
                    if (v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                    v36 = (void *)local_60;
                    a1->f0x1b2_16 = v35 + 16;
                    a1->f0x1a8_64 = (uint64_t)v40;
                    v38 = a1->f0x1b0_16;
                    v37 = v40;
                    v25 = local_64;
                }
                v41 = *(uint64_u *)(v36 + v26);
                a1->f0x1b0_16 = v38 + 1;
                *(uint64_u *)(v37 + ((uint64_t)(uint16_t)v38 << 3)) = v41;
            }
            if (((uint8_t)v27 & 2) != 0) {
                v42 = *(ptr_u *)v21;
                *(uint8_t *)(*(uint64_u *)(v42 + v26) + 224) = 0;
                v43 = *(uint32_u *)v22 - 1;
                *(uint16_u *)v22 = v43;
                *(uint64_u *)(v42 + ((uint64_t)((uint32_t)v24 & 0xffff) << 3)) = *(uint64_u *)(v42 + ((uint64_t)(v43 & 0xffff) << 3));
                v24 = (uint32_t)(v24 - 1);
                v25 = v25 - 1;
            }
            v44 = (uint32_t)v24 + 1;
            v24 = (uint32_t)v44;
        } while (v44 < v25);
    continue_b20:
        v45 = local_50;
        v20 = v45 + 1;
    } while (v45 != 2);
    v46 = a1->f0x190_16;
    if (v46 == 0) {
        sub_144d9dab0(local_58); return;
    }
    if (local_65 == 0) {
        v47 = 0;
        v48 = 0;
        v49 = v46;
        for (;;) {
            v50 = (struct s_140e135e0_33 *)a1->f0x188_64;
            v51 = (uint64_t)v47 << 4;
            v52 = (void *)v50 + v51;
            v53 = v52 + 8;
            v54 = *(uint32_u *)v53;
            *(uint32_u *)v53 = v54 - 1;
            if (v48 >= (v46 > 32 ? (uint32_t)20 : 8)) goto continue_b33;
            if (v54 > 1) goto continue_b33;
            v55 = *(ptr_u *)v52;
            if (v55 != NULL) {
                sub_145205680(v55);
                sub_144d9c130(v55);
                v49 = a1->f0x190_16;
                v50 = (struct s_140e135e0_33 *)a1->f0x188_64;
            }
            v56 = v49 - 1;
            *(uint64_u *)((void *)v50 + v51) = 0;
            a1->f0x190_16 = v56;
            *(uint128_u *)((void *)v50 + ((v47 & 0xffff) << 4)) = *(uint128_u *)((void *)v50 + ((v56 & 0xffff) << 4));
            v47 = v47 - 1;
            v49 = a1->f0x190_16;
            v48 = v48 + 1;
        continue_b33:
            v57 = v47 + 1;
            if (v57 >= (uint16_t)v49) {
                sub_144d9dab0(local_58); return;
            }
            v47 = v57;
        }
    } else {
        v58 = v46;
    }
    do {
        v59 = (struct s_140e135e0_33 *)a1->f0x188_64;
        v59->f0x8_32 = v59->f0x8_32 - 1;
        v60 = (struct s_145205680_0 *)v59->f0x0_64;
        if (v60 != NULL) {
            sub_145205680(v60);
            sub_144d9c130(v60);
            v58 = a1->f0x190_16;
            v59 = (struct s_140e135e0_33 *)a1->f0x188_64;
        }
        v59->f0x0_64 = 0;
        v61 = v58 - 1;
        a1->f0x190_16 = v61;
        *(uint128_u *)v59 = *(uint128_u *)((void *)v59 + ((uint32_t)v61 << 4));
        v62 = a1->f0x190_16;
        v58 = v62;
    } while (v62 != 0);
    sub_144d9dab0(local_58); return;
}
