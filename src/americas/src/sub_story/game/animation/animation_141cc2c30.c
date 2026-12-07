#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cc2c30(struct s_141cc2c30_0 *a1, struct s_141cc2c30_1 *a2)
{
    uint16_t v1, v2, v3, v35, v40;
    struct s_141cc2c30_32 *v4;
    struct s_141cc2c30_33 *v5, *v60;
    uint64_t v6, v10, v11, v14, v18, v19, v23, v27, v28, v30, v36, v37, v38, v42, v43, v46, v49, v52,
        v53, v54, v57, v58, v59;
    bool v7;
    uint32_t v8, v15, v22, v25, v31, v44, v47, v50, v55;
    void *v9, *v12, *v13, *v16, *v17, *v20, *v21, *v24, *v29, *v34, *v39, *v41, *v45, *v48, *v51, *v56;
    struct s_141cc2c30_35 *v26, *v33;
    struct s_141cc2c30_34 *v32;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_141cc2c30_32 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = (struct s_141cc2c30_32 *)sub_141cc30f0(v2);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_141cc2c30_33 *)a2->f0x0_64;
    v6 = ((uint32_t)v3 << 7) + (uint64_t)v5;
    do {
        v4->f0x0_32 = v5->f0x0_32;
        v7 = (void *)v5 == v4;
        if (v7) goto continue_b32;
        v8 = v4->f0xc_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (void *)v4->f0x10_64;
            v10 = (uint64_t)v8 << 4;
            v11 = 0;
            for (;;) {
                v12 = v9 + v11;
                *(uint32_u *)(v12 + 4) = 0;
                v13 = v12 + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 16;
                if (v10 == v11) break;
            }
        }
        v4->f0xc_32 = 0;
        v15 = v5->f0xc_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (void *)v5->f0x10_64;
            local_70 = (uint64_t)v16;
            sub_142779200((void *)v4 + 8, v15);
            v17 = (void *)v4->f0x10_64;
            v18 = (uint64_t)v15 << 4;
            local_60 = v18;
            v19 = 0;
            do {
                v20 = v17 + v19;
                if (v20 == NULL) goto continue_b55;
                *(uint128_u *)v20 = 0;
                v21 = v16 + v19;
                v22 = *(uint32_u *)(v21 + 4);
                if (__builtin_expect(!!(v22 != 0), 1)) {
                    v23 = (uint64_t)v22 << 3;
                    v24 = *(ptr_u *)(v21 + 8);
                    local_68 = (uint64_t)v24;
                    sub_14190d670(v20, v22);
                    memcpy(*(uint64_u *)(v20 + 8), v24, v23);
                    *(uint32_u *)(v20 + 4) = v22;
                }
            continue_b55:
                v19 = v19 + 16;
            } while (v18 != v19);
            v4->f0xc_32 = v15;
        }
        if (v7) goto continue_b32;
        v25 = v4->f0x1c_32;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = (struct s_141cc2c30_35 *)v4->f0x20_64;
            v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
            v28 = 0;
            for (;;) {
                v29 = (void *)v26 + v28;
                if (*(uint16_u *)(v29 + 18) != 0) {
                    v30 = *(uint64_u *)(v29 + 8);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
                v28 = v28 + 24;
                if (v27 == v28) break;
            }
        }
        v4->f0x1c_32 = 0;
        v31 = v5->f0x1c_32;
        if (__builtin_expect(!!(v31 != 0), 1)) {
            v32 = (struct s_141cc2c30_34 *)v5->f0x20_64;
            v33 = (struct s_141cc2c30_35 *)v4->f0x20_64;
            if (__builtin_expect(!!(v4->f0x18_32 < v31), 1)) {
                if (__builtin_expect(!!(v33 != NULL), 0)) {
                    sub_144d9c130(v33);
                }
                v4->f0x20_64 = 0;
                v4->f0x18_32 = 0;
                v33 = (struct s_141cc2c30_35 *)sub_144d9c140(8, ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4));
                v4->f0x20_64 = (uint64_t)v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                v4->f0x18_32 = v31;
            }
            v34 = (void *)v32 + (uint64_t)v31 * 24;
            do {
                if (v33 == NULL) goto continue_b25;
                v33->f0x0_8 = v32->f0x0_8;
                v33->f0x8_64 = 0;
                v33->f0x10_32 = 0;
                v35 = v32->f0x10_16;
                if (v35 == 0) goto continue_b25;
                v33->f0x10_16 = v35;
                v33->f0x12_16 = v35;
                v36 = (uint32_t)v35 << 3;
                v37 = sub_144d9c140(4, v36);
                v38 = 0;
                do {
                    v39 = (void *)(v37 + v38);
                    if (v39 != NULL) {
                        *(uint64_u *)v39 = 0;
                    }
                    v38 = v38 + 8;
                } while (v36 != v38);
                v33->f0x8_64 = v37;
                v40 = v33->f0x10_16;
                if (v40 == 0) goto continue_b25;
                v41 = (void *)v32->f0x8_64;
                v42 = (uint32_t)v40 << 3;
                v43 = 0;
                do {
                    *(uint64_u *)(v37 + v43) = *(uint64_u *)(v41 + v43);
                    v43 = v43 + 8;
                } while (v42 != v43);
            continue_b25:
                v32 = (void *)v32 + 24;
                v33 = (void *)v33 + 24;
            } while (v32 != v34);
            v4->f0x1c_32 = v31;
        }
        if (v7) goto continue_b32;
        v4->f0x2c_32 = 0;
        v44 = v5->f0x2c_32;
        if (__builtin_expect(!!(v44 != 0), 0)) {
            v46 = (uint64_t)v44 << 2;
            v45 = (void *)v5->f0x30_64;
            sub_1418d8b20((void *)v4 + 40, v44);
            memcpy(v4->f0x30_64, v45, v46);
            v4->f0x2c_32 = v44;
        }
        v4->f0x3c_32 = 0;
        v47 = v5->f0x3c_32;
        if (__builtin_expect(!!(v47 != 0), 0)) {
            v49 = (uint64_t)v47 << 2;
            v48 = (void *)v5->f0x40_64;
            sub_1418d8b20((void *)v4 + 56, v47);
            memcpy(v4->f0x40_64, v48, v49);
            v4->f0x3c_32 = v47;
        }
        v4->f0x4c_32 = 0;
        v50 = v5->f0x4c_32;
        if (__builtin_expect(!!(v50 != 0), 1)) {
            v52 = (uint64_t)v50 << 2;
            v51 = (void *)v5->f0x50_64;
            if (v4->f0x48_32 < v50) {
                v53 = v4->f0x50_64;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                v4->f0x50_64 = 0;
                v4->f0x48_32 = 0;
                v54 = sub_144d9c140(4, v52);
                v4->f0x50_64 = v54;
                if (__builtin_expect(!!(v54 == 0), 1)) {
                    __trap("bp");
                }
                v4->f0x48_32 = v50;
            }
            memcpy(v4->f0x50_64, v51, v52);
            v4->f0x4c_32 = v50;
        }
        v4->f0x5c_32 = 0;
        v55 = v5->f0x5c_32;
        if (v55 == 0) goto continue_b32;
        v57 = ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3);
        v56 = (void *)v5->f0x60_64;
        if (v4->f0x58_32 < v55) {
            v58 = v4->f0x60_64;
            if (__builtin_expect(!!(v58 != 0), 0)) {
                sub_144d9c130(v58);
            }
            v4->f0x60_64 = 0;
            v4->f0x58_32 = 0;
            v59 = sub_144d9c140(4, v57);
            v4->f0x60_64 = v59;
            if (v59 == 0) {
                __trap("bp");
            }
            v4->f0x58_32 = v55;
        }
        memcpy(v4->f0x60_64, v56, v57);
        v4->f0x5c_32 = v55;
    continue_b32:
        v4->f0x75_64 = v5->f0x75_64;
        v60 = (void *)v5 + 128;
        *(uint128_u *)((void *)v4 + 104) = *(uint128_u *)((void *)v5 + 104);
        v5 = v60;
        v4 = (void *)v4 + 128;
    } while ((uint64_t)v5 != v6);
    return;
}

void *sub_141cc30f0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 7;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(v256_u *)(v4 + 92) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
            }
            v3 = v3 + 128;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
