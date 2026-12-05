#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14088a550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140196350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1456ddd60.h"

uint64_t sub_14088a550(struct s_14088a560_0 *a1, void *a2, uint32_t a3)
{
    return sub_14088a560(a1, a2, a3);
}

uint64_t sub_14088a560(struct s_14088a560_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v9, *v17, *v18, *v21, *v25, *v27, *v35;
    uint64_t v2, v5, v6, v7, v8, v10, v11, v12, v22, v24, v28, v29, v33, v34, v36, v37, v39;
    uint32_t v3, v4, v15, v19, v26, v31, v32, v38, v40, v41, v42, v43, v44, v45;
    uint8_t v13, v14, v20;
    bool v16;
    struct s_14088a560_32 *v23;
    struct s_14088a560_33 *v30;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_144fc9930(&local_60, 0);
    v1 = (void *)a1 + 8240;
    v2 = a3 | a2;
    sub_140004b40(v1);
    v3 = a1->f0x20_32;
    if (v3 != 0 && v2 != 0) {
        v4 = v3 - 1;
        v5 = ((a2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v6 = a1->f0x28_64;
        v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v4;
        v9 = (void *)(v6 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (((v10 == v2) | (v10 == 0)) == 0) {
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (v6 + 16) - v6) >> 4) & v4;
                v11 = v8 << 4;
                v9 = (void *)(v6 + v11);
                v12 = *(uint64_u *)v9;
                v13 = v12 != 0;
                if ((v13 & (v12 != v2)) == 0) {
                    v14 = v13;
                    break;
                }
            }
        } else {
            v14 = v10 != 0;
        }
        if (v14 != 0) {
            v15 = ((uint64_t)v9 - v6) >> 4;
            for (;;) {
                v16 = v3 == v15;
                if (v16) break;
                v17 = (void *)(v6 + ((uint64_t)v15 << 4));
                if (*(uint64_u *)v17 == 0) goto continue_14088a8cc;
                if (v16) break;
                v18 = *(ptr_u *)(v17 + 8);
                goto L_b10;
            continue_14088a8cc:
                v15 = v15 + 1;
            }
        }
    }
    v19 = a1->f0x4_32;
    if (v19 != 0) {
        v20 = a1->f0x2050_8;
        if (v19 > v20) {
            v21 = (void *)a1->f0x8_64;
            v22 = v20;
            do {
                v23 = *(ptr_u *)(v21 + (v22 << 3));
                if (v23->f0x4_32 != v23->f0x0_32) goto L_b18;
                v22 = v22 + 1;
                a1->f0x2050_8 = v22;
            } while (v19 != v22);
        }
    }
    v23 = (struct s_14088a560_32 *)sub_144f97130(6152);
    if (v23 != NULL) {
        v23->f0x0_64 = 256;
    }
    if (v19 != a1->f0x0_32) {
        v24 = v19;
    } else {
        sub_1456ddd60(a1, (v19 > 1 ? v19 >> 1 : 1) + v19);
        v24 = a1->f0x4_32;
    }
    v25 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v24 + 1;
    *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v24 << 3)) = v23;
L_b18:
    local_68 = (uint64_t)&a1->f0x20_32;
    sub_144debac0(local_58, &g_14abc3f58);
    *(ptr_u *)&local_58[8] = (void *)&g_146554990;
    *(uint64_u *)&local_58[16] = v2;
    v26 = v23->f0x4_32;
    v23->f0x4_32 = v26 + 1;
    v27 = (void *)v23 + (uint64_t)v26 * 24;
    sub_144debac0(v27 + 8, *(uint64_u *)local_58);
    *(ptr_u *)(v27 + 16) = (void *)&g_146554990;
    v28 = ((a2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    *(uint64_u *)(v27 + 24) = *(uint64_u *)&local_58[16];
    v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
    v18 = (void *)v23 + (uint64_t)(v23->f0x4_32 - 1) * 24 + 8;
    for (;;) {
        v30 = (struct s_14088a560_33 *)local_68;
        v31 = v30->f0x0_32;
        if (v31 == 0) goto continue_b35;
        v32 = v31 - 1;
        v33 = a1->f0x28_64;
        v34 = v32 & ((uint32_t)(v29 >> 33) ^ (uint32_t)v29);
        v35 = (void *)(v33 + (v34 << 4));
        v36 = *(uint64_u *)v35;
        if (v36 != v2) {
            while (v36 != 0) {
                v34 = (uint32_t)(((uint64_t)v35 - v33 + 16) >> 4) & v32;
                v35 = (void *)(v33 + (v34 << 4));
                v36 = *(uint64_u *)v35;
                if (v36 == v2) goto L_b38;
            }
            if (a1->f0x24_32 == v31 * 75 / 100) goto continue_b35;
            break;
        }
        for (;;) {
        L_b38:
            if (v31 == (uint32_t)v34) break;
            v37 = (uint32_t)v34;
            if (*(uint64_u *)(v33 + (v37 << 4)) == 0) goto continue_14088a8bf;
            *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v37 << 4) + 8) = v18;
            goto L_b10;
        continue_14088a8bf:
            v34 = (uint32_t)v34 + 1;
        }
        v38 = v31;
        *(ptr_u *)(v33 + ((uint64_t)v38 << 4) + 8) = v18;
        goto L_b10;
    continue_b35:
        sub_14088a8f0(v30, v31 << 1, __noarg, __noarg);
    }
    *(uint64_u *)v35 = v2;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    v39 = a1->f0x28_64;
    v40 = a1->f0x20_32;
    v41 = (uint32_t)(((uint64_t)v35 - v39) >> 4);
    if (v40 == v41) {
        v42 = v41;
        *(ptr_u *)(v39 + ((uint64_t)v42 << 4) + 8) = v18;
    } else {
        v43 = v41;
        do {
            if (*(uint64_u *)(v39 + ((uint64_t)v43 << 4)) != 0) {
                *(ptr_u *)(v39 + ((uint64_t)v43 << 4) + 8) = v18;
                goto L_b10;
            }
            v44 = v43 + 1;
            v43 = v44;
        } while (v40 != v43);
        v45 = v40;
        *(ptr_u *)(v39 + ((uint64_t)v45 << 4) + 8) = v18;
    }
L_b10:
    sub_144d9dab0(v1);
    sub_144fd9d80(local_60);
    return (uint64_t)v18;
}

void sub_14088a8f0(struct s_14088a8f0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v22;
    void *v2, *v5, *v11, *v17;
    uint64_t v4, v10, v18, v19, v20, v21, v23;
    uint128_t v6, v9, v14, v16;
    v256_t v7, v8, v12, v13, v15;
    struct s_14088a8f0_32 *v24;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 513) {
        v4 = v3;
        v5 = (void *)a1 + 16;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 4);
        v4 = v3;
        a4 = __clobbered_xmm3;
    }
    a1->f0x8_64 = (uint64_t)v5;
    v6 = v_eq32x4(a4, a4);
    a1->f0x0_32 = v3;
    v7 = zext256_64(v4 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = 0;
    v11 = v5 + 48;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v11 - 48) = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
            *(uint64_u *)(v11 - 32) = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v6) >> 64) & 1) != 0) {
            *(uint64_u *)(v11 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
            *(uint64_u *)v11 = 0;
        }
        v10 = v10 + 4;
        v11 = v11 + 64;
    } while (((v4 + 3) & 0xfffffffffffffffc) != v10);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) != 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v17 = v2;
    do {
        v18 = *(uint64_u *)v17;
        if (v18 == 0) goto continue_b18;
        v19 = a1->f0x8_64;
        v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
        v22 = a1->f0x0_32 - 1;
        v23 = ((uint32_t)(v21 >> 33) ^ (uint32_t)v21) & v22;
        v24 = (struct s_14088a8f0_32 *)(v19 + (v23 << 4));
        if (v24->f0x0_64 != 0) {
            for (;;) {
                v23 = (uint32_t)(((v23 << 4) + (v19 + 16) - v19) >> 4) & v22;
                v24 = (struct s_14088a8f0_32 *)(v19 + (v23 << 4));
                if (v24->f0x0_64 == 0) break;
            }
        }
        v24->f0x0_64 = v18;
        v24->f0x8_64 = *(uint64_u *)(v17 + 8);
        *(uint64_u *)v17 = 0;
    continue_b18:
        v17 = v17 + 16;
    } while ((uint64_t)v17 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) != 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
