#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140868da0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140253860.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/142680800.h"
#include "unsorted/143c8b740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145072400.h"
#include "unsorted/1453fba30.h"

void class_146509f00::vf5()
{
    uint32_t v1;
    struct s_140868e60_0 *v2;

    sub_1453fba30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v1 = *(uint32_u *)&g_148fe3a7c;
    if (this->f0x20_32 * 1392 / 100 < v1) {
        sub_140869320(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), v1);
    }
    this->f0x44_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x5d_64 = 0;
    v2 = (struct s_140868e60_0 *)this->f0x30_64;
    if (v2 == NULL) {
        v2 = (struct s_140868e60_0 *)sub_144f97130(96);
        sub_140869270(v2, *(uint32_u *)&g_148fe3a7c, 1, 0);
        this->f0x30_64 = (uint64_t)v2;
    }
    sub_140868e60(v2); return;
}

void class_14650a060::vf4()
{
    sub_140868f70(this);
    sub_140868fe0(this); return;
}

void sub_140868e60(struct s_140868e60_0 *a1)
{
    bool v1, v4, v7, v12, v16;
    uint32_t v2, v3, v6, v8, v10;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x58_32 == 0;
    if (v1) {
        v2 = a1->f0x0_32;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = a1->f0x0_32;
                v4 = v2 == v3;
                a1->f0x0_32 = v4 ? v2 | 0x1000000 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = a1->f0x0_32;
                v7 = v2 == v6;
                a1->f0x0_32 = v7 ? v2 + 0x10000 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = a1->f0x10_64;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0x10_64;
                        } else {
                            v11 = a1->f0x10_64;
                            v12 = v9 == v11;
                            a1->f0x10_64 = v12 ? v9 + -4294967296 : v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b19;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = a1->f0x10_64;
                do {
                    local_40 = v14;
                    for (; v14 <= 4294967295; v14 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_40) != 0) goto L_b19;
                    }
                    v15 = a1->f0x10_64;
                    v16 = v14 == v15;
                    a1->f0x10_64 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (local_40 != (uint64_t)v14);
            L_b19:
                v2 = v5;
            }
        }
    }
    a1->f0x50_32 = (uint32_t)a1->f0x54_8 << 2;
    a1->f0x4c_32 = 0;
    sub_14268d440(a1, v1); return;
}

void sub_140868f70(struct class_14650a060 *a1)
{
    if (a1->f0x88_32 != 0) {
        sub_140255b70();
        a1->f0x88_32 = 0;
    }
    return;
}

void class_14650a320__vf4(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe3bb4 = 0;
    v1 = *(uint64_u *)&g_148fe3bb8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe3bb8 = 0;
    *(uint32_u *)&g_148fe3bb0 = 0;
    return;
}

void sub_140868fe0(struct class_14650a060 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        a1->f0x70_64 = 4;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (uint64_t)a1 + (v2 << 2) + 120;
        v5 = *(uint32_u *)v4;
        if (v5 != -1) {
            sub_14094bf40(v5);
            *(uint32_u *)v4 = 0xffffffff;
            v3 = a1->f0x74_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0x70_64 = 4;
    return;
}

void class_14650a270::vf5()
{
    int32_t v1;
    uint64_t v2;

    this->vt->vf4(this);
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf5();
    this->f0xa4_32 = 0;
    v1 = this->f0xc0_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_143c8b7a0(*(uint32_u *)(((char *)((void *)this)) + v2 + 168));
            v2 = v2 + 4;
            if ((uint64_t)((int64_t)v1 << 2) == v2) break;
        }
    }
    this->f0xc0_32 = 0;
    return;
}

void class_14650a270::vf4()
{
    int32_t v1, v3;
    uint64_t v2, v4;

    v1 = this->f0xa4_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_140c3c590(*(uint32_u *)(((char *)((void *)this)) + v2 + 152));
            v2 = v2 + 4;
            if ((uint64_t)((int64_t)v1 << 2) == v2) break;
        }
    }
    v3 = this->f0xc0_32;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            sub_143c8b7a0(*(uint32_u *)(((char *)((void *)this)) + v4 + 168));
            v4 = v4 + 4;
            if ((uint64_t)((int64_t)v3 << 2) == v4) break;
        }
    }
    this->f0xc0_32 = 0;
    return;
}

void class_14650a110::vf5()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x80_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) == v3) break;
        }
    }
    this->f0x7c_32 = 0;
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf5();
    this->vt->vf4(this); return;
}

void class_14650a110::vf4()
{
    if (this->f0x70_32 != 0) {
        sub_140255b70();
        this->f0x70_32 = 0;
    }
    return;
}

struct s_140869270_0 *sub_140869270(struct s_140869270_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    a1->f0x4c_32 = 0;
    a1->f0x54_8 = a4;
    a1->f0x58_32 = a3;
    v1 = a2 + ((uint64_t)a4 << 2);
    a1->f0x48_32 = v1;
    a1->f0x50_32 = (uint32_t)a4 << 2;
    v2 = sub_144d9c140(16, (int64_t)(v1 * 24));
    a1->f0x18_64 = v2;
    v3 = (int64_t)v1 << 2;
    v4 = (void *)(v2 + v3);
    v5 = ((char *)(v4)) + v3;
    a1->f0x20_64 = (uint64_t)v4;
    v6 = ((char *)(v5)) + v3;
    a1->f0x28_64 = (uint64_t)v5;
    v7 = ((char *)(v6)) + v3;
    a1->f0x30_64 = (uint64_t)v6;
    a1->f0x38_64 = (uint64_t)v7;
    a1->f0x40_64 = (uint64_t)v7 + v3;
    memset(v6, 0, v3);
    memset(v7, 0, v3);
    return a1;
}

void sub_140869320(struct s_140869320_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22, *v24, *v28, *v31;
    uint32_t v2, v17, v18, v19, v20, v21, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v23, v32, v33;
    uint128_t v25;
    v256_t v29, v30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 3088;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 3088;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b8;
            v16 = (uint64_t)v13 + 16 + v14 * 192;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (v21 >> 7) & v18;
            for (;;) {
                v24 = ((char *)(v22)) + v23 * 3088;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            v28 = ((char *)(v24)) + v27 * 192;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v16;
            v29 = *(v256_u *)(v16 + 48);
            v30 = *(v256_u *)(v16 + 80);
            *(v256_u *)(((char *)(v28)) + 32) = *(v256_u *)(v16 + 16);
            *(v256_u *)(((char *)(v28)) + 64) = v29;
            *(v256_u *)(((char *)(v28)) + 96) = v30;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)(v28)) + 128)), ((struct s_1404e9720_34 *)(v16 + 112)));
            v31 = (void *)(v16 + 176);
            v32 = *(uint64_u *)v31;
            *(uint64_u *)v31 = 0;
            *(uint64_u *)(((char *)(v28)) + 192) = v32;
            *(uint32_u *)(((char *)(v28)) + 200) = *(uint32_u *)(v16 + 184);
            *(uint8_t *)v15 = 128;
            v33 = *(uint64_u *)v31;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        continue_b8:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 3088;
        if ((uint64_t)v13 == (uint64_t)v2 * 3088 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
