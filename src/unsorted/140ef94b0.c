#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef94b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1422b14f0.h"
#include "unsorted/1422b3ce0.h"
#include "unsorted/1422b3e40.h"
#include "unsorted/1422b3e50.h"
#include "unsorted/1422b3e60.h"
#include "unsorted/1422b3fb0.h"
#include "unsorted/144e23700.h"
#include "unsorted/145272ec0.h"

void sub_140ef94b0(struct s_140ef94b0_0 *a1)
{
    uint16_t v1, v14;
    uint64_t v2, v3, v6, v8;
    void *v4, *v11, *v12, *v13, *v15, *v18;
    uint32_t v5, v9, v10;
    struct s_140ef94b0_32 *v7;
    v256_t v16, v17;

    VCALL(a1, 1)(a1);
    sub_140ef9660(a1);
    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        VCALL(a1, 2)(a1); return;
    }
    v2 = (uint64_t)((uint32_t)((uint64_t)v1 * 5) << 4) - 80;
    v3 = (uint64_t)v1 + 1;
    for (;;) {
        v4 = (void *)(a1->f0x98_64 + v2);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                    v8 = 0;
                } else {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v8 = 0;
                    } else {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 == NULL) {
                            v8 = 0;
                        } else {
                            v12 = v11 + (uint32_t)v6 * v7->f0x8_32;
                            if (*(uint8_t *)(v12 + 48) != 3) {
                                v8 = 0;
                            } else {
                                v8 = sub_144e23920(*(uint32_u *)(v12 + 156));
                            }
                        }
                    }
                }
            }
        } else {
            v8 = 0;
        }
        if (*(uint8_t *)(v4 + 40) == 1) {
            if ((~(uint8_t)v8 & ((int32_t)(*(uint32_u *)&g_14a943768 - *(uint32_u *)(v4 + 48)) < *(int32_u *)(v4 + 44))) == 0) {
                sub_1422b3ce0(a1->f0x80_64, a1->f0x88_16, v4);
                v13 = (void *)a1->f0x98_64;
                v14 = a1->f0xa0_32 - 1;
                a1->f0xa0_16 = v14;
                v15 = v13 + ((uint32_t)((uint64_t)v14 * 5) << 4);
                v16 = *(v256_u *)v15;
                v17 = *(v256_u *)(v15 + 32);
                v18 = v13 + ((uint32_t)((uint64_t)(uint16_t)(v3 - 2) * 5) << 4);
                *(v256_u *)(v18 + 48) = *(v256_u *)(v15 + 48);
                *(v256_u *)(v18 + 32) = v17;
                *(v256_u *)v18 = v16;
            }
        }
        v3 = v3 - 1;
        if (v3 < 2) break;
        v2 = v2 - 80;
    }
    VCALL(a1, 2)(a1); return;
}

void sub_140ef9660(struct s_140ef9660_0 *a1)
{
    struct s_140ef9660_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v8;
    struct s_140ef9660_33 *v5;
    uint128_t v9;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint128_t local_68;

    if (a1->f0x50_32 == 0) {
        return;
    }
    for (;;) {
        local_78 = 0;
        sub_145272ec0((void *)a1 + 32, &local_78, &local_70);
        v1 = (struct s_140ef9660_32 *)local_78;
        VCALL(v1, 1)(v1, &local_70);
        sub_1422b3e40(&local_7c);
        v2 = local_70;
        if (v2 != local_7c) {
            sub_1422b3e50(&local_80);
            if (v2 == local_80) {
                v3 = v1->f0x8_32;
                v4 = (uint64_t)v3 & 0x1ffff;
                if (v4 != 0x1ffff) {
                    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                    if (v5 != NULL) {
                        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                        if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                            v8 = v5->f0x0_64;
                            if (v8 != 0) {
                                sub_1422b3e60(a1, v8 + (uint32_t)v4 * v5->f0x8_32);
                            }
                        }
                    }
                }
                v9 = *(uint128_t *)((void *)v1 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
                    local_68 = v9;
                    sub_1422b3fb0(a1, &local_68);
                }
            }
        }
        sub_1422b14f0((void *)a1 + 24);
        if (a1->f0x50_32 == 0) break;
    }
    return;
}
