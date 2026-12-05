#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140323580.h"
#include "unsorted/14053c720.h"
#include "unsorted/140e142f0.h"
#include "unsorted/1412b7de0.h"
#include "unsorted/141700c80.h"
#include "unsorted/14266bc20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144fc2d80.h"

int8_t sub_140a54dc0(void)
{
    sub_140a54de0(*(uint64_u *)&g_14a4bbff8);
    return 1;
}

void sub_140a54de0(struct s_140a54e70_0 *a1)
{
    sub_140a54e70(a1);
    sub_140a54e20(a1);
    sub_140a54e10((void *)a1 + 0x8fd8); return;
}

void sub_140a54e10(struct s_140a550e0_0 *a1)
{
    sub_140a550e0(a1); return;
}

void sub_140a54e20(void *a1)
{
    struct s_141700c80_0 *v1;
    uint64_t v2;

    v1 = a1 + 4032;
    v2 = 0;
    do {
        if ((uint8_t)sub_14266cc50(v1) != 0) {
            sub_141700c80(v1);
            sub_14266c980(a1, v1, (uint32_t)v2);
        }
        v1 = (void *)v1 + 256;
        v2 = v2 + 1;
    } while (v2 != 128);
    return;
}

void sub_140a54e70(struct s_140a54e70_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    uint32_t v2, v4, v6, v8, v10, v12;
    void *v13;

    v1 = sub_140a54fd0((void *)a1 + ((int64_t)(int32_t)a1->f0x8fd0_32 << 8) + 4032);
    v2 = a1->f0x8fd0_32;
    v3 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 0x8fc0;
    *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)(uint8_t)v1);
    v4 = (a1->f0x8fd0_32 + 1) & 0x7f;
    a1->f0x8fd0_32 = v4;
    v5 = sub_140a54fd0((void *)a1 + (v4 << 8) + 4032);
    v6 = a1->f0x8fd0_32;
    v7 = (uint64_t)a1 + ((uint64_t)(v6 >> 5) << 2) + 0x8fc0;
    *(uint32_u *)v7 = (*(uint32_u *)v7 & ~((uint32_t)1 << (v6 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & -(uint32_t)(uint8_t)v5);
    v8 = (a1->f0x8fd0_32 + 1) & 0x7f;
    a1->f0x8fd0_32 = v8;
    v9 = sub_140a54fd0((void *)a1 + (v8 << 8) + 4032);
    v10 = a1->f0x8fd0_32;
    v11 = (uint64_t)a1 + ((uint64_t)(v10 >> 5) << 2) + 0x8fc0;
    *(uint32_u *)v11 = (*(uint32_u *)v11 & ~((uint32_t)1 << (v10 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & -(uint32_t)(uint8_t)v9);
    a1->f0x8fd0_32 = (a1->f0x8fd0_32 + 1) & 0x7f;
    v12 = *(uint32_u *)&g_1476d54d0;
    if (__builtin_expect(!!(v12 != 0), 1)) {
        if ((uint8_t)sub_144f982f0(v12 + 0x3a98) != 0) {
            return;
        }
    }
    v13 = (void *)a1 + 0x8fc0;
    *(uint32_u *)&g_1476d54d0 = *(uint32_u *)&g_14abbef40;
    if (*(uint128_t *)v13 == 0) {
        return;
    }
    sub_14266ca20(a1, v13); return;
}

int8_t sub_140a54fd0(struct s_140a54fd0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0xf8_8 & 1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1476d54c8 == 1 && (a1->f0xd9_8 & 2) != 0), 0)) {
        v1 = a1->f0xd0_64;
        if (v1 != sub_1412b7de0()) {
            return 0;
        }
    }
    if (__builtin_expect(!!((a1->f0xd8_8 & 8) != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            local_48 = local_28;
            if ((uint8_t)sub_14266bcc0(a1, &local_48, 250.0f) == 0) {
                return 0;
            }
        }
    }
    v3 = a1->f0xf0_32;
    if ((uint8_t)sub_140a550c0(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0xf8_8) == 0) {
        if (a1->f0x8_32 != 0) {
            v4 = sub_14266ce70(a1);
            if ((uint8_t)v4 != 0) {
                return a1->f0x8_32 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_140a550c0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return *(uint32_u *)&g_14abbef40 != 0;
    }
    return 0;
}

void sub_140a550e0(struct s_140a550e0_0 *a1)
{
    uint32_t v1, v2, v3, v8, v10, v13, v14, v22, v24, v25, v29, v31, v33, v41, v43, v45;
    bool v4, v26, v30, v35, v39, v42, v47, v51;
    struct s_140a550e0_32 *v5;
    int32_t v6, v7;
    struct s_140a550e0_33 *v9;
    uint64_t v11, v20, v28, v40;
    struct s_140a550e0_34 *v12;
    void *v15, *v16, *v23;
    uint128_t v17, v18, v19, v21;
    struct s_140a550e0_35 *v27;
    uint64_t v32, v34, v36, v37, v38, v44, v46, v48, v49, v50;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0xf4_32 == 0) {
        v1 = (uint32_t)sub_144e4ba80();
        if (v1 - a1->f0xf0_32 < 500) {
            return;
        }
        a1->f0xf0_32 = v1;
    }
    v2 = a1->f0xf8_32;
    *(ptr_u *)&local_c8[16] = a1;
    for (;;) {
    continue_b4:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = a1->f0xf8_32;
            v4 = v2 == v3;
            a1->f0xf8_32 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&local_c8[16];
            v6 = v5->f0xe8_32;
            v7 = v5->f0xf4_32;
            if (v7 >= v6) {
                sub_140323580((void *)a1 + 248);
            } else {
                *(uint64_u *)&local_c8[24] = *(uint64_u *)&g_14a4bbff8;
                v8 = v7;
                do {
                    v9 = *(ptr_u *)((void *)v5 + ((uint64_t)v8 << 3) + 40);
                    if (v9 == NULL) goto continue_b29;
                    v10 = v9->f0x50_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 == 0x1ffff) goto continue_b29;
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                    if (v12 == NULL) goto continue_b29;
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b29;
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) goto continue_b29;
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) goto continue_b29;
                    v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                    if (!(((uint32_t)28 >> (*(uint32_u *)(v16 + 48) & 0x1f)) & 1)) goto continue_b29;
                    v17 = *(uint128_t *)(v16 + 112);
                    local_a8 = v17;
                    sub_144dc3790(&local_a8, local_c8);
                    v5 = *(ptr_u *)&local_c8[16];
                    sub_140e142f0((void *)v9 + 48, &local_98);
                    v18 = v_fsub32x4(*(uint128_t *)local_c8, local_98);
                    v19 = v_fmul32x4(v18, v18);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 1.0f)) goto continue_b29;
                    v20 = sub_14266bfa0(*(uint64_u *)&local_c8[24], v9);
                    local_88 = v17;
                    sub_144dc3790(&local_88, local_c8);
                    v21 = *(uint128_t *)local_c8;
                    v5->f0xf4_32 = v8 + 1;
                    sub_140323580((void *)a1 + 248);
                    if ((uint8_t)v20 == 0) {
                        v22 = a1->f0xf8_32;
                        goto L_b32;
                    }
                    v23 = *(ptr_u *)&g_14a4bbff8;
                    local_78 = v21;
                    sub_14266c040(v23, (uint8_t)v20, &local_78, 1);
                    v22 = a1->f0xf8_32;
                    goto L_b32;
                continue_b29:
                    v24 = v8 + 1;
                    v5->f0xf4_32 = v24;
                    v8 = v24;
                } while ((uint32_t)v6 != v8);
                sub_140323580((void *)a1 + 248);
            }
            v22 = a1->f0xf8_32;
            for (;;) {
            L_b32:
                if ((v22 & 0x1ff0000) == 0) {
                    v25 = a1->f0xf8_32;
                    v26 = v22 == v25;
                    a1->f0xf8_32 = v26 ? v22 + 1 : v25;
                    if (v22 != v25) {
                        v22 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                        continue;
                    }
                    v27 = *(ptr_u *)&local_c8[16];
                    if ((int32_t)v27->f0xf4_32 >= (int32_t)v27->f0xe8_32) {
                        v27->f0xf4_32 = 0;
                    }
                    sub_140323580((void *)a1 + 248); return;
                }
                v28 = v22;
                v29 = a1->f0xf8_32;
                v30 = v22 == v29;
                a1->f0xf8_32 = v30 ? v22 + 256 : v29;
                if (v22 != v29) {
                    v22 = v30 ? v28 : (uint64_t)v29;
                    continue;
                }
                v31 = ((uint32_t)a1->f0x100_64 >> 7) & 0xffffff;
                v32 = a1->f0x100_64;
                v33 = v31;
                while (v33 != 0) {
                    if (v32 < 4294967296) {
                        pause();
                        v32 = a1->f0x100_64;
                    } else {
                        v34 = a1->f0x100_64;
                        v35 = v32 == v34;
                        a1->f0x100_64 = v35 ? v32 + -4294967296 : v34;
                        v36 = v35 ? v32 : v34;
                        if (v32 == v36) {
                            v22 = v28;
                            goto L_b32;
                        }
                        v32 = v36;
                    }
                    v33 = v33 - 1;
                }
                v37 = a1->f0x100_64;
                do {
                    *(uint64_u *)local_c8 = v37;
                    for (; v37 <= 4294967295; v37 = *(uint64_u *)local_c8) {
                        if ((uint8_t)sub_140006180((void *)a1 + 256, 1, local_c8) != 0) {
                            v22 = v28;
                            goto L_b32;
                        }
                    }
                    v38 = a1->f0x100_64;
                    v39 = v37 == v38;
                    a1->f0x100_64 = v39 ? v37 + -4294967296 : v38;
                    v37 = v39 ? v37 : v38;
                } while (*(uint64_u *)local_c8 != (uint64_t)v37);
                v22 = v28;
            }
        } else {
            v40 = v2;
            v41 = a1->f0xf8_32;
            v42 = v2 == v41;
            a1->f0xf8_32 = v42 ? v2 + 256 : v41;
            if (v2 != v41) {
                v2 = v42 ? v40 : (uint64_t)v41;
                continue;
            }
            v43 = ((uint32_t)a1->f0x100_64 >> 7) & 0xffffff;
            v44 = a1->f0x100_64;
            v45 = v43;
            while (v45 != 0) {
                if (v44 < 4294967296) {
                    pause();
                    v44 = a1->f0x100_64;
                } else {
                    v46 = a1->f0x100_64;
                    v47 = v44 == v46;
                    a1->f0x100_64 = v47 ? v44 + -4294967296 : v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) {
                        v2 = v40;
                        goto continue_b4;
                    }
                    v44 = v48;
                }
                v45 = v45 - 1;
            }
            v49 = a1->f0x100_64;
            do {
                *(uint64_u *)local_c8 = v49;
                for (; v49 <= 4294967295; v49 = *(uint64_u *)local_c8) {
                    if ((uint8_t)sub_140006180((void *)a1 + 256, 1, local_c8) != 0) {
                        v2 = v40;
                        goto continue_b4;
                    }
                }
                v50 = a1->f0x100_64;
                v51 = v49 == v50;
                a1->f0x100_64 = v51 ? v49 + -4294967296 : v50;
                v49 = v51 ? v49 : v50;
            } while (*(uint64_u *)local_c8 != (uint64_t)v49);
            v2 = v40;
        }
    }
}
