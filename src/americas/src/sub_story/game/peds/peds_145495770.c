#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145495770.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"

void sub_145495770(struct s_145495770_0 *a1)
{
    struct s_145495770_32 *v1;
    uint32_t v2, v19;
    uint64_t v3, v6, v7, v10, v13, v14, v17, v20, v23, v24, v27, v28, v31, v32, v34, v35, v36;
    uint16_t v4, v11, v21, v29;
    void *v5, *v8, *v9, *v12, *v15, *v16, *v22, *v25, *v26, *v30, *v33;
    struct s_145495770_33 *v18;

    v1 = (struct s_145495770_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88 + (uint64_t)v1;
        do {
            v4 = v1->f0x52_16;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)v1->f0x48_64;
                v6 = (uint64_t)((uint32_t)v4 << 3) * 3;
                v7 = 0;
                do {
                    v8 = v5 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            }
            v11 = v1->f0x3a_16;
            if (v11 != 0) {
                v12 = (void *)v1->f0x30_64;
                v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
                v14 = 0;
                do {
                    v15 = v12 + v14;
                    *(uint32_u *)(v15 + 12) = 0;
                    v16 = v15 + 16;
                    v17 = *(uint64_u *)v16;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(v15 + 8) = 0;
                    *(uint64_u *)v16 = 0;
                    v14 = v14 + 24;
                } while (v13 != v14);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            }
            v18 = (struct s_145495770_33 *)v1->f0x10_64;
            v19 = v1->f0xc_32;
            if (v19 != 0) {
                v20 = (uint64_t)v19 * 184 + (uint64_t)v18;
                do {
                    v21 = v18->f0xb2_16;
                    if (v21 != 0) {
                        v22 = (void *)v18->f0xa8_64;
                        v23 = (uint64_t)((uint32_t)v21 << 3) * 3;
                        v24 = 0;
                        do {
                            v25 = v22 + v24;
                            *(uint32_u *)(v25 + 12) = 0;
                            v26 = v25 + 16;
                            v27 = *(uint64_u *)v26;
                            if (v27 != 0) {
                                sub_144d9c130(v27);
                            }
                            *(uint32_u *)(v25 + 8) = 0;
                            *(uint64_u *)v26 = 0;
                            v24 = v24 + 24;
                        } while (v23 != v24);
                        if (v22 != NULL) {
                            sub_144d9c130(v22);
                        }
                    }
                    if (v18->f0x9a_16 != 0) {
                        v28 = v18->f0x90_64;
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                    }
                    v29 = v18->f0x82_16;
                    if (v29 != 0) {
                        v30 = (void *)v18->f0x78_64;
                        v31 = (uint32_t)v29 << 5;
                        v32 = 0;
                        do {
                            v33 = v30 + v32;
                            if (*(uint16_u *)(v33 + 26) == 0) goto continue_b24;
                            v34 = *(uint64_u *)(v33 + 16);
                            if (v34 != 0) {
                                sub_144d9c130(v34);
                            }
                        continue_b24:
                            v32 = v32 + 32;
                        } while (v31 != v32);
                        if (v30 != NULL) {
                            sub_144d9c130(v30);
                        }
                    }
                    if (v18->f0x6a_16 != 0) {
                        v35 = v18->f0x60_64;
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                    }
                    v18->f0x4c_32 = 0;
                    v36 = v18->f0x50_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    v18->f0x48_32 = 0;
                    v18->f0x50_64 = 0;
                    sub_14512ad40((void *)v18 + 8);
                    v18 = (void *)v18 + 184;
                } while ((uint64_t)v18 != v20);
                v18 = (struct s_145495770_33 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 88;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_145495770_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
