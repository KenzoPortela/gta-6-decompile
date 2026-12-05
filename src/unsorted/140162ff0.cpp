#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140155f70.h"
#include "unsorted/140188d30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405e62a0.h"
#include "unsorted/141feb730.h"
#include "unsorted/141feb880.h"
#include "unsorted/142f6f6f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f21090.h"
#include "unsorted/14558bf40.h"

void sub_140162ff0(struct s_140162ff0_0 *a1, uint32_t a2, struct s_1401631d0_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_140162ff0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf402 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 26);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_1401631d0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaeb0));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_140163170(struct s_140163170_0 *a1, struct s_140163170_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_14650ffa0 *)((struct class_14650ffa0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14650ffa0::vf2()
{
    sub_140163240(this); return;
}

void sub_1401631d0(struct s_1401631d0_0 *a1)
{
    uint64_t v1, v2;

    sub_140163240(a1);
    a1->f0x8c_32 = 0;
    v1 = a1->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

void sub_140163240(struct s_140163240_0 *a1)
{
    void *v1;
    struct s_140163360_0 *v2;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140163360_0 *)a1->f0x70_64;
    if (v2 != NULL) {
        sub_140163360(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x44_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x8c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1401632a0(struct s_1401632a0_0 *a1, uint64_t a2)
{
    struct s_1401632a0_33 *v1;
    struct s_1401632a0_34 *v2;
    struct s_1401632a0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 27) {
        return;
    }
    v1 = ((struct s_1401632a0_33 *)(*(ptr_u *)(a1->f0x8_64 + 208)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401632a0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_1401632a0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140163360(struct s_140163360_0 *a1)
{
    struct s_1404a7ed0_0 *v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v23, *v26, *v28, *v36, *v38, *v41, *v43, *v46, *v48, *v51, *v53, *v57, *v59, *v63, *v65,
        *v69, *v71, *v75, *v77;
    uint32_t v3, v22, v24, v25, v27, v29, v30, v37, v39, v40, v42, v44, v45, v47, v49, v50, v52, v54,
        v55, v56, v58, v61, v64, v66, v67, v68, v70, v73, v76, v78, v79;
    uint64_t v4, v31, v32, v33, v34, v35, v60, v62, v72, v74;

    sub_1405e62a0(a1);
    sub_141feb730(a1);
    v1 = (struct s_1404a7ed0_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        a1->f0xb0_64 = 0;
    }
    sub_142f6f6f0(a1);
    sub_141feb880(a1);
    v2 = (void *)a1->f0x220_64;
    v3 = a1->f0x218_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while ((uint64_t)v3 * 528 != v4);
        v2 = (void *)a1->f0x220_64;
    }
    a1->f0x21c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    v21 = (void *)a1->f0x210_64;
    v22 = a1->f0x20c_32;
    v23 = v21;
    v24 = v22;
    while (v24 != 0) {
        if (*(uint32_u *)v23 != 0) {
            v25 = v24 - 1;
            *(uint32_u *)v23 = 0;
            a1->f0x20c_32 = v25;
            v24 = v25;
        }
        v23 = ((char *)(v23)) + 96;
    }
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    v26 = (void *)a1->f0x200_64;
    v27 = a1->f0x1fc_32;
    if (v27 != 0) {
        v28 = v26;
        v29 = v27;
        for (;;) {
            if (*(uint32_u *)v28 != 0) {
                *(uint32_u *)v28 = 0;
                v30 = a1->f0x1fc_32 - 1;
                a1->f0x1fc_32 = v30;
                v29 = v30;
            }
            if (v29 == 0) break;
            v28 = ((char *)(v28)) + 12;
        }
    }
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1cc_32 = 0;
    v31 = a1->f0x1d0_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x18c_32 = 0;
    v32 = a1->f0x190_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x14c_32 = 0;
    v33 = a1->f0x150_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x10c_32 = 0;
    v34 = a1->f0x110_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0xcc_32 = 0;
    v35 = a1->f0xd0_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v36 = (void *)a1->f0xa8_64;
    v37 = a1->f0xa4_32;
    v38 = v36;
    v39 = v37;
    while (v39 != 0) {
        if (*(uint32_u *)v38 != 0) {
            v40 = v39 - 1;
            *(uint32_u *)v38 = 0;
            a1->f0xa4_32 = v40;
            v39 = v40;
        }
        v38 = ((char *)(v38)) + 8;
    }
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v41 = (void *)a1->f0x98_64;
    v42 = a1->f0x94_32;
    v43 = v41;
    v44 = v42;
    while (v44 != 0) {
        if (*(uint32_u *)v43 != 0) {
            v45 = v44 - 1;
            *(uint32_u *)v43 = 0;
            a1->f0x94_32 = v45;
            v44 = v45;
        }
        v43 = ((char *)(v43)) + 8;
    }
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v46 = (void *)a1->f0x88_64;
    v47 = a1->f0x84_32;
    v48 = v46;
    v49 = v47;
    while (v49 != 0) {
        if (*(uint32_u *)v48 != 0) {
            v50 = v49 - 1;
            *(uint32_u *)v48 = 0;
            a1->f0x84_32 = v50;
            v49 = v50;
        }
        v48 = ((char *)(v48)) + 8;
    }
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v51 = (void *)a1->f0x78_64;
    v52 = a1->f0x74_32;
    v53 = v51;
    v54 = v52;
    while (v54 != 0) {
        if (*(uint32_u *)v53 != 0) {
            v55 = v54 - 1;
            *(uint32_u *)v53 = 0;
            a1->f0x74_32 = v55;
            v54 = v55;
        }
        v53 = ((char *)(v53)) + 8;
    }
    if (v51 != NULL) {
        sub_144d9c130(((uint64_t)(v51)));
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v56 = a1->f0x64_32;
    v57 = (void *)(a1->f0x68_64 + 16);
    v58 = v56;
    while (v58 != 0) {
        v59 = ((char *)(v57)) - 16;
        if (*(uint32_u *)v59 == 0) goto continue_b93;
        *(uint32_u *)v59 = 0;
        *(uint32_u *)(((char *)(v57)) - 4) = 0;
        v60 = *(uint64_u *)v57;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(uint32_u *)(((char *)(v57)) - 8) = 0;
        *(uint64_u *)v57 = 0;
        v61 = a1->f0x64_32 - 1;
        a1->f0x64_32 = v61;
        v58 = v61;
    continue_b93:
        v57 = ((char *)(v57)) + 24;
    }
    v62 = a1->f0x68_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v63 = (void *)a1->f0x58_64;
    v64 = a1->f0x54_32;
    v65 = v63;
    v66 = v64;
    while (v66 != 0) {
        if (*(uint32_u *)v65 != 0) {
            v67 = v66 - 1;
            *(uint32_u *)v65 = 0;
            a1->f0x54_32 = v67;
            v66 = v67;
        }
        v65 = ((char *)(v65)) + 32;
    }
    if (v63 != NULL) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v68 = a1->f0x44_32;
    v69 = (void *)(a1->f0x48_64 + 16);
    v70 = v68;
    while (v70 != 0) {
        v71 = ((char *)(v69)) - 16;
        if (*(uint32_u *)v71 == 0) goto continue_b109;
        *(uint32_u *)v71 = 0;
        *(uint32_u *)(((char *)(v69)) - 4) = 0;
        v72 = *(uint64_u *)v69;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
        *(uint32_u *)(((char *)(v69)) - 8) = 0;
        *(uint64_u *)v69 = 0;
        v73 = a1->f0x44_32 - 1;
        a1->f0x44_32 = v73;
        v70 = v73;
    continue_b109:
        v69 = ((char *)(v69)) + 24;
    }
    v74 = a1->f0x48_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v75 = (void *)a1->f0x20_64;
    v76 = a1->f0x1c_32;
    v77 = v75;
    v78 = v76;
    while (v78 != 0) {
        if (*(uint64_u *)v77 != 0) {
            v79 = v78 - 1;
            *(uint64_u *)v77 = 0;
            a1->f0x1c_32 = v79;
            v78 = v79;
        }
        v77 = ((char *)(v77)) + 24;
    }
    if (v75 != NULL) {
        sub_144d9c130(((uint64_t)(v75)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
