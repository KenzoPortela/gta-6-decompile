#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403568b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140073030.h"
#include "unsorted/140350610.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c714b0.h"
#include "unsorted/140ee4d50.h"
#include "unsorted/14101b450.h"
#include "unsorted/14101db10.h"
#include "unsorted/1416e0500.h"
#include "unsorted/1419e4b80.h"
#include "unsorted/142df0760.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f810.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f58d40.h"
#include "unsorted/144f820f0.h"
#include "unsorted/145162240.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145210360.h"
#include "unsorted/14526a080.h"
#include "unsorted/1453d4780.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/145647140.h"

float class_1465bc470__vf5(struct class_1465bc470 *self, struct s_145210ab0_2 *a2, uint32_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    self->f0x48_32 = self->f0x40_32;
    self->f0x50_8 = self->f0x50_8 & 0xef;
    ((struct class_1465bc470 *)(self))->sub_140356980(a3);
    self->vt->vf30(self);
    v1 = sub_145210ab0(self->f0x14_32, ((void *)(self->f0x18_64)), a2);
    v2 = as_f32((uint32_t)v1) * self->f0x40_f32;
    self->f0x40_f32 = v2;
    v3 = self->f0x48_f32;
    v4 = v2 - v3;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
        self->f0x50_8 = (self->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

float sub_140356940(struct s_140356940_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((a1->f0x50_8 & 1) == 0), 0)) {
        v1 = (uint128_t)as_u32(a1->f0x3c_f32 * a1->f0x44_f32);
    } else {
        v1 = sub_144f59040(a1->f0x3c_32, a1->f0x44_32, 1.0f);
    }
    a1->f0x40_32 = v1;
    return as_f32((uint32_t)v1);
}

int8_t class_1465bc470::sub_140356980(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!((this->f0x50_8 & 1) != 0 && this->f0xba_8 == 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))class_1465bc470__vf3)(this, a2);
        a2 = (uint32_t)a2;
    }
    this->sub_140356ab0(a2);
    v1 = ((char *)((void *)this)) + 88;
    sub_1403569f0(((struct class_1466c83b0 *)(v1)), this->f0x50_8 & 1, this->f0x3c_32);
    this->f0x3c_32 = (uint32_t)sub_140356ce0(((struct class_1466c83b0 *)(v1)));
    v2 = (this->f0x50_8 & 0xf7) | (this->f0xba_8 << 3);
    this->f0x50_8 = v2;
    return v2;
}

void sub_1403569f0(struct s_1403569f0_0 *a1, uint8_t a2, uint128_t a3)
{
    if (a2 == 0) {
        sub_140356ef0(a1); return;
    }
    if (a1->f0x60_8 != 1 || a1->f0x48_32 == 4) {
        sub_140357920(a1, a3); return;
    }
    return;
}

float class_1465bc470__vf6(struct class_1465bc470 *self)
{
    uint128_t v1, v5, v6;
    uint8_t v2, v3;
    float v4;

    v1 = sub_145210930(self->f0x14_32, ((void *)(self->f0x18_64)));
    v2 = self->f0x50_8;
    if (__builtin_expect(!!((((v2 >> 6) | ~v2) & 1) == 0), 0)) {
        v3 = (v2 & 0xb9) | ((self->f0x40_f32 > 0.999999f) << 6);
    } else {
        v3 = v2 & 0xf9;
    }
    v4 = as_f32((uint32_t)v1) * self->f0x3c_f32;
    v5 = insert128(v1, as_u32(v4), 0, 32);
    v6 = self->f0x4c_32;
    self->f0x50_8 = (v3 & 0xef) | (((uint8_t)(((uint32_t)v_fcmp_oeq32x4(v6, 0x3f800000) & (uint32_t)v_fcmp_oeq32x4(v5, 0)) | ((uint32_t)v_fcmp_oeq32x4(v6, 0) & (uint32_t)v_fcmp_oeq32x4(v5, 0x3f800000))) & 1) << 4);
    self->f0x4c_f32 = v4;
    return v4;
}

uint64_t class_1465bc470::sub_140356ab0(uint64_t a2)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5;
    uint128_t v6;

    v1 = this->f0x50_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)(uint8_t)~v1 & 1;
        v4 = ((char *)((void *)this)) + (v3 << 4);
        v5 = sub_140c717e0(((struct class_1466c83b0 *)(((char *)((void *)this)) + 88)), ((struct s_140356ce0_32 *)(sub_140357b40(*(uint64_u *)(((char *)(v4)) + 192), ((void *)(*(uint64_u *)(((char *)(v4)) + 200))), *(uint64_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 48), ((char *)(v2)) + 64))));
        a2 = (uint32_t)a2;
    } else {
        v5 = (rax & 0xffffffffffffff00) | v1;
    }
    if ((uint8_t)a2 == 0) {
        return v5;
    }
    if ((this->f0x50_8 & 1) != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    return sub_140357920(((struct class_1466c83b0 *)(((char *)((void *)this)) + 88)), v6);
}

float sub_140356b50(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v12, v13, v14, v17, v19, v20;
    void *v4, *v11;
    uint64_t v10, v15, v16, v18;

    if (a1 == 0) {
        return 1.0f;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 400;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (uint64_t)v8 * 24) != a3) goto continue_140356bb0;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 1.0f;
                }
                v10 = (uint64_t)a2 + (uint64_t)(v9 >> 4) * 400 + (uint64_t)(v8 & 0xf) * 24;
                v11 = *(ptr_u *)(v10 + 32);
                v12 = *(uint32_u *)(v10 + 24) << 4;
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                        v14 = v13 + 1;
                        if (v12 == v14) {
                            v13 = v12;
                            break;
                        }
                        v13 = v14;
                    }
                }
                v15 = (uint64_t)v12 * 9;
                v16 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
                if (v16 == v15) {
                    return 1.0f;
                }
                v17 = 0x3f800000;
                v18 = v16 + 16;
                for (;;) {
                    if (v13 == v12) {
                        v19 = v12;
                        goto continue_b25;
                    }
                    v19 = v13 + 1;
                    for (;;) {
                        if (v19 >= v12) {
                            if (v19 == v12) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) goto continue_b25;
                        v19 = v19 + 1;
                    }
                    v19 = v12;
                continue_b25:
                    v17 = as_u32(as_f32(v17) * *(float_u *)(((char *)(v11)) + v18 + 4));
                    v18 = (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16;
                    if (v18 == v15 + 16) {
                        return as_f32(v17);
                    }
                    v13 = v19;
                }
            continue_140356bb0:
                v20 = (v7 - 1) & v7;
                v7 = v20;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v17 = 0x3f800000;
            break;
        }
        v2 = v3 + 1;
    }
    return as_f32(v17);
}

float sub_140356ce0(struct s_140356ce0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v9, v12, v13;
    float v6, v7, v10, v14;
    struct s_140356ce0_32 *v8;
    uint32_t v11;

    a1->f0x58_32 = 0;
    if (a1->f0x60_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a1->f0x64_32,   &v1);
        v2 = a1->f0x48_32;
        if (v2 != 3) {
            if (v2 > 4) {
                return a1->f0x58_f32;
            }
            switch ((uint64_t)v2) {
            case 0:
                v3 = *(uint32_u *)(a1->f0x20_64 + 24);
                if (v3 != 0) {
                    if (1.0f > f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x4c_32) / (float)(int64_t)(uint64_t)v3)) {
                        return a1->f0x58_f32;
                    }
                }
                a1->f0x48_32 = 1;
                a1->f0x4c_32 = v1;
                break;
            case 1:
                break;
            case 2:
                goto L_b29;
            case 3:
                return a1->f0x58_f32;
            case 4:
                goto L_b10;
            default:
                __unreachable();
            }
            v4 = a1->f0x50_32;
            if (v4 != -1) {
                v5 = v4;
            } else {
                v5 = *(uint32_u *)(a1->f0x20_64 + 28);
            }
            if (v5 != 0) {
                v6 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x4c_32) / (float)(int64_t)(uint64_t)v5);
                if (1.0f > v6) {
                    v7 = as_f32((uint32_t)sub_1403577e0(a1, insert128(0x3f800000, as_u32(v6), 0, 32)));
                    a1->f0x58_f32 = v7;
                    return a1->f0x58_f32;
                }
            }
            a1->f0x50_32 = 0xffffffff;
            a1->f0x48_32 = 2;
            a1->f0x4c_32 = v1;
        L_b29:
            v8 = (struct s_140356ce0_32 *)a1->f0x20_64;
            v9 = v8->f0x20_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x4c_32) / (float)(int64_t)(uint64_t)v9);
                if (1.0f > v10) {
                    v7 = f32_fma(v8->f0x24_f32 + -1.0f, v10, 1.0f);
                    a1->f0x58_f32 = v7;
                    return a1->f0x58_f32;
                }
            }
            a1->f0x48_32 = 3;
            a1->f0x4c_32 = v1;
            a1->f0x62_8 = 0;
        } else {
            v8 = (struct s_140356ce0_32 *)a1->f0x20_64;
        }
        v11 = v8->f0x28_32;
        if (v11 <= -1) {
            v7 = v8->f0x24_f32;
            a1->f0x58_f32 = v7;
            return a1->f0x58_f32;
        }
        if (v11 != 0) {
            if (1.0f > f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x4c_32) / (float)v11)) {
                v7 = v8->f0x24_f32;
                a1->f0x58_f32 = v7;
                return a1->f0x58_f32;
            }
        }
        a1->f0x48_32 = 4;
        a1->f0x4c_32 = v1;
        a1->f0x62_8 = 1;
    L_b10:
        v12 = a1->f0x54_32;
        if (v12 != -1) {
            v13 = v12;
        } else {
            v13 = *(uint32_u *)(a1->f0x20_64 + 44);
        }
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x4c_32) / (float)(int64_t)(uint64_t)v13);
            if (1.0f > v14) {
                v7 = as_f32((uint32_t)sub_1403573d0(a1, insert128(0x3f800000, as_u32(v14), 0, 32)));
                a1->f0x58_f32 = v7;
                return a1->f0x58_f32;
            }
        }
        a1->f0x54_32 = 0xffffffff;
        a1->f0x60_8 = 0;
        sub_140c717e0(a1, ((struct s_140356ce0_32 *)(a1->f0x18_64)));
        return a1->f0x58_f32;
    }
    return 0.0f;
}

void sub_140356ee0(void *a1, void *a2, struct s_1403581f0_2 *a3)
{
    sub_1403581f0(a1, a2, a3); return;
}

void sub_140356ef0(struct s_140356ef0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x60_8 == 1), 0)) {
        if (a1->f0x48_32 != 4) {
            a1->f0x48_32 = 4;
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a1->f0x64_32,   &v1);
            a1->f0x4c_32 = v1;
            a1->f0x5c_32 = a1->f0x58_32;
        }
    }
    return;
}

void sub_140356f30(struct s_140356f30_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v20, v38, v39, v42, v43, v46, v47, v48, v49, v52,
        v55, v56, v59, v60, v61, v62, v64, v65, v70;
    void *v2, *v6, *v12, *v17, *v19, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v40, *v44, *v53, *v57, *v68, *v72;
    uint128_t v3, v7, v41, v45, v54, v58;
    uint64_t v15, v16, v18, v21, v51, v63, v66, v67, v69, v71, v73;
    bool v50;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[17];
    uint8_t local_68[16];

    local_88 = a2;
    local_84 = a3;
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) != a2) goto continue_140356fc3;
                    if ((v10 | (v5 << 4)) != -1) {
                        v11 = v1;
                        v12 = ((char *)((void *)a1)) + 24;
                        goto L_b51;
                    }
                    v12 = ((char *)((void *)a1)) + 24;
                    goto L_b9;
                continue_140356fc3:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
    v12 = ((char *)((void *)a1)) + 24;
L_b9:
    *(uint128_t *)local_68 = 0;
    sub_144215430(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
    v14 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v15 = v14 >> 4;
        v16 = v14 & 0xf;
        v17 = *(ptr_u *)local_80;
    } else {
        v17 = *(ptr_u *)local_80;
        v16 = v14 & 0xf;
        v15 = v14 >> 4;
        v18 = v15 * 400 + (uint64_t)v17 + v16 * 24;
        *(uint32_u *)(v18 + 16) = a2;
        *(uint128_u *)(v18 + 24) = 0;
    }
    sub_142df5de0(((struct s_140003fc0_0 *)(((char *)(v17)) + v15 * 400 + v16 * 24 + 24)), ((struct s_1400095e0_32 *)(local_68)));
    v19 = *(ptr_u *)&local_68[8];
    v20 = *(uint32_u *)local_68;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v22)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v22)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v22)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v22)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v22)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v22)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v22)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v22)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v22)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v22)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v22)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v22)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v22)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v22)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v22)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v21 = v21 + 144;
        } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 7) != v21);
        v19 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    v11 = a1->f0x10_32;
L_b51:
    if (v11 == 0) {
        v38 = 0xffffffff;
    } else {
        v39 = local_88;
        v40 = (void *)a1->f0x18_64;
        v41 = (uint8_t)v39 & 0x7f;
        v42 = v39 >> 7;
        for (;;) {
            v43 = v42 & (v11 - 1);
            v44 = ((char *)(v40)) + (uint64_t)v43 * 400;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = (uint16_t)v46;
                do {
                    v48 = ctz32(v47);
                    if (*(uint32_u *)(((char *)(v44)) + 16 + (uint64_t)v48 * 24) == v39) {
                        v38 = v48 | (v43 << 4);
                        goto break_b62;
                    }
                    v49 = (v47 - 1) & v47;
                    v47 = v49;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                v38 = 0xffffffff;
                break;
            }
            v42 = v43 + 1;
        }
    }
break_b62:
    v50 = v38 == -1;
    v51 = v50 ? 0 : (v50 ? 0 : (uint64_t)(v38 >> 4) * 400 + *(uint64_u *)v12 + (uint64_t)(v38 & 0xf) * 24 + 16) + 8;
    v52 = *(uint32_u *)v51;
    if (v52 != 0) {
        v53 = *(ptr_u *)(v51 + 8);
        v54 = (uint8_t)a3 & 0x7f;
        v55 = a3 >> 7;
        for (;;) {
            v56 = v55 & (v52 - 1);
            v57 = ((char *)(v53)) + (uint64_t)v56 * 144;
            v58 = *(uint128_t *)v57;
            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v59 != 0) {
                v60 = (uint16_t)v59;
                do {
                    v61 = ctz32(v60);
                    if (*(uint32_u *)(((char *)(v57)) + ((uint64_t)v61 << 3) + 16) != a3) goto continue_140357296;
                    v62 = (v56 << 4) | v61;
                    if (v62 == -1) goto break_b72;
                    v63 = (uint64_t)v53 + (uint64_t)(v62 >> 4) * 144 + ((uint64_t)(v61 & 0xf) << 3) + 20;
                    *(float_u *)v63 = f32_min_x86(a4, *(float_u *)v63);
                    return;
                continue_140357296:
                    v64 = (v60 - 1) & v60;
                    v60 = v64;
                } while (v60 != 0);
            }
            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
            v55 = v56 + 1;
        }
    }
break_b72:
    sub_144215430(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
    v65 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v66 = v65 >> 4;
        v67 = v65 & 0xf;
        v68 = *(ptr_u *)local_80;
    } else {
        v68 = *(ptr_u *)local_80;
        v67 = v65 & 0xf;
        v66 = v65 >> 4;
        v69 = v66 * 400 + (uint64_t)v68 + v67 * 24;
        *(uint32_u *)(v69 + 16) = local_88;
        *(uint128_u *)(v69 + 24) = 0;
    }
    sub_14101db10(((struct s_1400598b0_0 *)(((char *)(v68)) + v66 * 400 + v67 * 24 + 24)), ((struct s_1400155c0_1 *)(local_80)), &local_84);
    v70 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v71 = v70 >> 4;
        v72 = *(ptr_u *)local_80;
        v73 = v70 & 0xf;
    } else {
        v72 = *(ptr_u *)local_80;
        v73 = v70 & 0xf;
        v71 = v70 >> 4;
        *(uint32_u *)(((char *)(v72)) + v71 * 144 + (v73 << 3) + 16) = local_84;
    }
    *(float_u *)(((char *)(v72)) + v71 * 144 + (v73 << 3) + 20) = a4;
    return;
}

float sub_1403573d0(struct s_1403573d0_0 *a1, uint128_t a2)
{
    struct s_1403573d0_32 *v1;
    float v2, v3;
    uint128_t v4;

    v1 = (struct s_1403573d0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32((uint32_t)sub_14519d310(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), a2));
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(a1->f0x20_64 + 52), a2,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    return (1.0f - v3) * a1->f0x5c_f32;
}

void sub_140357430(struct s_140357430_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 24)));
            v5 = ((char *)(v4)) + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
        }
        v7 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 48)));
            v8 = ((char *)(v4)) + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)v8 = 0;
        }
        v10 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 72)));
            v11 = ((char *)(v4)) + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint64_u *)v11 = 0;
        }
        v13 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 96)));
            v14 = ((char *)(v4)) + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint64_u *)v14 = 0;
        }
        v16 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 120)));
            v17 = ((char *)(v4)) + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)v17 = 0;
        }
        v19 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 144)));
            v20 = ((char *)(v4)) + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)v20 = 0;
        }
        v22 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 168)));
            v23 = ((char *)(v4)) + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint64_u *)v23 = 0;
        }
        v25 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 192)));
            v26 = ((char *)(v4)) + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        }
        v28 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 216)));
            v29 = ((char *)(v4)) + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint64_u *)v29 = 0;
        }
        v31 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 240)));
            v32 = ((char *)(v4)) + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint64_u *)v32 = 0;
        }
        v34 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 264)));
            v35 = ((char *)(v4)) + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint64_u *)v35 = 0;
        }
        v37 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 288)));
            v38 = ((char *)(v4)) + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint64_u *)v38 = 0;
        }
        v40 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 312)));
            v41 = ((char *)(v4)) + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)v41 = 0;
        }
        v43 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 336)));
            v44 = ((char *)(v4)) + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint64_u *)v44 = 0;
        }
        v46 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 360)));
            v47 = ((char *)(v4)) + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint64_u *)v47 = 0;
        }
        v49 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
        *(uint8_t *)v49 = 128;
        sub_14087d240(((struct s_1400598b0_0 *)(((char *)(v4)) + 384)));
        v50 = ((char *)(v4)) + 392;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint64_u *)v50 = 0;
    continue_b66:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    a1->f0x4_32 = 0;
    return;
}

float sub_1403577e0(struct s_1403577e0_0 *a1, uint128_t a2)
{
    struct s_1403577e0_32 *v1;
    float v2, v3, v6;
    uint128_t v4;
    struct s_1403577e0_33 *v5;

    v1 = (struct s_1403577e0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32((uint32_t)sub_14519d310(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), a2));
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(a1->f0x20_64 + 48), a2,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    v5 = (struct s_1403577e0_33 *)a1->f0x20_64;
    if (v5->f0x20_32 == 0) {
        v6 = as_f32(v5->f0x24_32);
    } else {
        v6 = 1.0f;
    }
    return v6 * v3;
}

float class_1465bcb70::vf5(void *a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_140357c70(a2, a3);
    this->vt->vf30(this);
    v1 = sub_14066ed40(this->f0x14_32, ((void *)(this->f0x18_64)), a2);
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

float class_1465bcb70::vf30()
{
    uint128_t v1;

    if (__builtin_expect(!!((this->f0x50_8 & 1) != 0), 0)) {
        v1 = sub_144f59040(this->f0x3c_32, this->f0x44_32, 1.0f);
    } else {
        v1 = (uint128_t)as_u32(this->f0x3c_f32 * this->f0x44_f32);
    }
    this->f0x40_32 = v1;
    return as_f32((uint32_t)v1);
}

uint64_t sub_140357920(struct s_140357920_0 *a1, uint128_t a2)
{
    uint64_t v1, v3, v6;
    struct s_140357920_32 *v2;
    float v4, v5;
    uint32_t v7, v8, v9, v11, v12;
    int64_t v10;
    uint128_t v13;

    a1->f0x58_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a1->f0x64_32,   &v1);
    a1->f0x4c_32 = v1;
    if (a1->f0x61_8 == 0) {
        v2 = (struct s_140357920_32 *)a1->f0x20_64;
        if (v2->f0x58_8 != 1) goto L_b2;
    }
    ((void (*)(FD_ANYARGS))sub_1419e4b80)(a1->f0x64_32,   &v3);
    a1->f0x4c_32 = a1->f0x4c_32 - (uint32_t)v3;
    v2 = (struct s_140357920_32 *)a1->f0x20_64;
L_b2:
    v4 = v2->f0x24_f32;
    a1->f0x5c_f32 = v4;
    a1->f0x60_8 = 1;
    v5 = a1->f0x58_f32;
    if (__builtin_expect(!!(!(v5 >= 1e-6f)), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a1->f0x64_32,   &v6);
        v7 = a1->f0x4c_32;
        v8 = *(uint32_u *)(a1->f0x20_64 + 24);
        v9 = (uint32_t)v6 - v7;
        if (__builtin_expect(!!(v9 < v8), 0)) {
            a1->f0x48_32 = 0;
            v10 = v9;
        } else {
            a1->f0x48_32 = 1;
            a1->f0x4c_32 = v8 + v7;
            v10 = v9;
        }
    } else {
        a1->f0x48_32 = 1;
        v11 = a1->f0x50_32;
        if (v11 != -1) {
            v12 = v11;
        } else {
            v12 = v2->f0x1c_32;
        }
        if (v2->f0x20_32 != 0) {
            v13 = (uint128_t)as_u32(v5);
        } else if (!(v4 >= 1e-6f)) {
            v13 = (uint128_t)(uint32_t)-(int32_t)(v4 <= v5) & 0x3f800000;
        } else {
            v13 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5 / v4)), 0, 32);
        }
        v10 = f32_to_i64_trunc(f32_round_floor(as_f32((uint32_t)sub_140357b70(a1, v13)) * (float)(int64_t)(uint64_t)v12));
        a1->f0x4c_32 = a1->f0x4c_32 - (uint32_t)v10;
    }
    return v10;
}

float sub_140357a40(struct s_140357a40_0 *a1)
{
    uint128_t v1, v5, v6;
    uint8_t v2, v3;
    float v4;

    v1 = sub_140357ae0(a1->f0x14_32, ((void *)(a1->f0x18_64)));
    v2 = a1->f0x50_8;
    if (__builtin_expect(!!((((v2 >> 6) | ~v2) & 1) == 0), 0)) {
        v3 = (v2 & 0xb9) | ((a1->f0x40_f32 > 0.999999f) << 6);
    } else {
        v3 = v2 & 0xf9;
    }
    v4 = as_f32((uint32_t)v1) * a1->f0x3c_f32;
    v5 = insert128(v1, as_u32(v4), 0, 32);
    v6 = a1->f0x4c_32;
    a1->f0x50_8 = (v3 & 0xef) | (((uint8_t)(((uint32_t)v_fcmp_oeq32x4(v6, 0x3f800000) & (uint32_t)v_fcmp_oeq32x4(v5, 0)) | ((uint32_t)v_fcmp_oeq32x4(v6, 0) & (uint32_t)v_fcmp_oeq32x4(v5, 0x3f800000))) & 1) << 4);
    a1->f0x4c_f32 = v4;
    return v4;
}

float sub_140357ae0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 0;
        v2 = 0x3f800000;
        for (;;) {
            v3 = *(ptr_u *)(((char *)(a2)) + v1);
            v4 = VCALL(v3, 5)(v3);
            v2 = as_u32(as_f32((uint32_t)v4) * as_f32(v2));
            v1 = v1 + 8;
            if (__builtin_expect(!!((uint64_t)a1 << 3 == v1), 1)) {
                return as_f32(v2);
            }
        }
    }
    return 1.0f;
}

void *sub_140357b40(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    if (a3 != 0 && (a1 == 0 || a2 == NULL || *(uint8_t *)a2 == 1)) {
        a4 = (void *)(a3 + 16);
    }
    return a4;
}

float sub_140357b70(struct s_1403577e0_0 *a1, uint128_t a2)
{
    float v1, v6;
    uint128_t v2, v3, v5;
    uint32_t v4;

    v1 = as_f32((uint32_t)a2) + -1.0f;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))), 0)) {
        v2 = 0x3f000000;
        v3 = 0x3e800000;
        v4 = 20;
        for (;;) {
            v5 = sub_1403577e0(a1, v2);
            v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)a2);
            if (0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) break;
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v5)), 0, 32), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3))), 0, 32);
            if (v4 == 1) {
                return as_f32((uint32_t)v2);
            }
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.5f), 0, 32);
            v4 = v4 - 1;
        }
    } else {
        v2 = 0x3f800000;
    }
    return as_f32((uint32_t)v2);
}

void class_1465bcb70::sub_140357c70(void *a2, uint8_t a3)
{
    float v1, v19, v20, v22, v23, v24, v25, v26, v31, v32, v34, v35, v36, v37, v38, v43, v44;
    struct class_146641660 *v2, *v11, *v27;
    uint128_t v3, v4, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v21, v29, v30, v33;
    uint64_t v5;
    uint8_t v6, v42;
    void *v8, *v28, *v41;
    uint32_t v39, v40, v45;
    uint8_t local_68[48];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((this->f0x50_8 & 1) != 0) {
            v1 = 1.0f;
        } else {
            v1 = 0.0f;
        }
        v2 = (struct class_146641660 *)this->f0x8_64;
        this->f0x88_32 = v2->f0x34_32;
        this->f0x8c_32 = v2->f0x3c_32;
    } else {
        v2 = (struct class_146641660 *)this->f0x8_64;
        v1 = this->f0x3c_f32;
    }
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)local_68 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    if (v2->f0x31_8 == 1) {
        if (__builtin_expect(!!((uint8_t)this->sub_140358190(local_68, a2) != 0 && this->f0x94_8 == 0), 1)) {
            v6 = *(uint8_t *)(sub_144f820f0() + 825);
            sub_1453e9f50();
            v7 = *(uint128_t *)&g_1498c13b0;
            v8 = ((char *)((void *)this)) + 96;
            v9 = *(uint128_t *)v8;
            *(uint128_t *)&local_68[32] = v_sub16x8(v9, v7);
            v10 = v_shuffle32x4(v_fsub32x4(v9, v7), *(uint128_u *)&local_68[32], 0, 1, 2, 7);
            v11 = (struct class_146641660 *)this->f0x8_64;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0 || (((v6 & 0x40) >> 6) & v11->f0x30_8) != 0) {
                *(uint128_t *)v8 = *(uint128_t *)local_68;
                v9 = *(uint128_t *)v8;
            }
            v13 = *(uint128_t *)local_68;
            *(uint128_t *)&local_68[16] = v_sub16x8(v9, v13);
            v14 = v_shuffle32x4(v_fsub32x4(v9, v13), *(uint128_u *)&local_68[16], 0, 1, 2, 7);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
            if (as_f32((uint32_t)v21) > 1e-6f) {
                v22 = as_f32((uint32_t)v21) + this->f0x88_f32;
                this->f0x88_f32 = v22;
                v23 = v11->f0x34_f32;
                if (__builtin_expect(!!((this->f0x50_8 & 1) != 0), 1)) {
                    if (v23 >= 1e-6f) {
                        v24 = v22 / v23;
                        v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24)));
                    } else {
                        v25 = as_f32((uint32_t)-(int32_t)(v23 <= v22) & 0x3f800000);
                    }
                    v1 = v25;
                } else {
                    if (!(v23 >= 1e-6f)) {
                        v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 <= v22) & 0x3f800000);
                    } else {
                        v26 = v22 / v23;
                        v1 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v26), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v26), 0, 32)));
                    }
                    v25 = 1.0f - v1;
                }
                this->f0x8c_f32 = v25 * v11->f0x3c_f32;
            }
            *(uint128_t *)v8 = *(uint128_t *)local_68;
        }
    }
    v27 = (struct class_146641660 *)this->f0x8_64;
    if (v27->f0x38_8 == 1 && this->f0x94_8 == 0) {
        v28 = ((char *)(a2)) + 408;
        if (__builtin_expect(!!((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v28))) == 0), 0)) {
            v27 = (struct class_146641660 *)this->f0x8_64;
            v1 = 0.0f;
        } else {
            v29 = *(uint128_t *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v28))))) + 2672);
            v27 = (struct class_146641660 *)this->f0x8_64;
            v30 = v_fmul32x4(v29, v29);
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
            if (__builtin_expect(!!(as_f32((uint32_t)v33) > 1e-6f), 0)) {
                v34 = as_f32((uint32_t)v33) + this->f0x8c_f32;
                this->f0x8c_f32 = v34;
                v35 = v27->f0x3c_f32;
                if ((this->f0x50_8 & 1) == 0) {
                    if (v35 >= 1e-6f) {
                        v36 = v34 / v35;
                        v1 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v36), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v36), 0, 32)));
                    } else {
                        v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v35 <= v34) & 0x3f800000);
                    }
                    v37 = 1.0f - v1;
                } else {
                    if (__builtin_expect(!!(v35 >= 1e-6f), 1)) {
                        v38 = v34 / v35;
                        v37 = as_f32((uint32_t)(~insert128(v33, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v38)), 0, 32)));
                    } else {
                        v37 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v35 <= v34) & 0x3f800000));
                    }
                    v1 = v37;
                }
                this->f0x88_f32 = v37 * v27->f0x34_f32;
            }
        }
    }
    v39 = v27->f0x40_32;
    if (__builtin_expect(!!(v39 == 0), 1)) {
        this->f0x3c_f32 = v1;
        return;
    }
    v40 = *(uint32_u *)&g_14abbef40;
    if (this->f0x94_8 == 1) {
        v1 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v40 - this->f0x90_32) / (float)(int64_t)(uint64_t)v39);
        if ((this->f0x50_8 & 1) == 0) {
            v1 = 1.0f - v1;
        }
    } else {
        if (this->f0x78_64 != 0) {
            v41 = (void *)this->f0x80_64;
            if (v41 != NULL) {
                v42 = *(uint8_t *)v41;
                this->f0x94_8 = v42;
                if (v42 != 1) {
                    this->f0x3c_f32 = v1;
                    return;
                }
                v43 = this->f0x3c_f32;
                if ((this->f0x50_8 & 1) != 0) {
                    v44 = v43;
                } else {
                    v44 = 1.0f - v43;
                }
                v45 = f32_to_i64_trunc(v44 * (float)(int64_t)(uint64_t)v39);
                this->f0x90_32 = v40 < v45 ? 0 : v40 - v45;
                this->f0x3c_f32 = v1;
                return;
            }
        }
        this->f0x94_8 = 0;
    }
    this->f0x3c_f32 = v1;
    return;
}

int32_t class_1465bcb70::sub_140358190(void *a2, void *a3)
{
    struct s_140358190_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_140358190_32 *)VCALL(a3, 4)(a3);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x30_32;
        if (__builtin_expect(!!(((uint32_t)28 >> (v2 & 0x1f)) & 1), 1)) {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if (__builtin_expect(!!((uint64_t)v1 != this->f0x70_64), 0)) {
                *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)a2;
                v4 = ((char *)((void *)this)) + 112;
            } else {
                v4 = ((char *)((void *)this)) + 112;
            }
            *(ptr_u *)v4 = v1;
            return v3;
        }
    }
    v4 = ((char *)((void *)this)) + 112;
    v3 = 0;
    *(ptr_u *)v4 = v1;
    return v3;
}

void sub_1403581f0(void *a1, void *a2, struct s_1403581f0_2 *a3)
{
    void *v1, *v4, *v8, *v9, *v12;
    struct s_1403581f0_33 *v2;
    uint16_t v3, v11;
    uint64_t v5, v13, v16, v17, v18;
    struct s_1403581f0_34 *v6;
    uint32_t v7, v15;
    struct s_1403581f0_37 *v10;
    struct s_1403581f0_38 *v14;
    uint8_t local_1078[32];
    uint8_t local_1058[4096];

    __chkstk();
    if (a1 == a2) {
        return;
    }
    do {
        v1 = *(ptr_u *)a1;
        if (*(uint16_u *)(VCALL(v1, 16)(v1)   + 24) == 0) goto continue_b3;
        v2 = (struct s_1403581f0_33 *)VCALL(v1, 16)(v1);
        v3 = v2->f0x18_16;
        if (v3 == 0) goto continue_b3;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (__builtin_expect(!!((uint8_t)sub_140358940(v6) == 0), 0)) {
                if ((uint8_t)sub_140358ab0(v6) == 0) goto continue_b9;
                v7 = v6->f0x8_32;
                if (*(uint16_u *)(VCALL(v1, 16)(v1)   + 40) != 0) {
                    if (!(1.0f > as_f32((uint32_t)sub_140356b50(a3->f0x10_32, ((void *)(a3->f0x18_64)), v7)))) goto continue_b9;
                }
            } else if (sub_140358990(a3->f0x4_32, a3->f0x8_64, v6->f0x8_32, 0) == 0) goto continue_b9;
            v8 = ((char *)(a2)) - 8;
            if (a1 == v8) {
                return;
            }
            do {
                v9 = *(ptr_u *)v8;
                if (*(uint16_u *)(VCALL(v9, 16)(v9)   + 24) != 0) {
                    v10 = (struct s_1403581f0_37 *)VCALL(v9, 16)(v9);
                    v11 = v10->f0x18_16;
                    if (v11 != 0) {
                        v12 = (void *)v10->f0x10_64;
                        v13 = 0;
                        for (;;) {
                            v14 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                            if (__builtin_expect(!!((uint8_t)sub_140358940(v14) == 0), 0)) {
                                if ((uint8_t)sub_140358ab0(v14) == 0) goto continue_b20;
                                v15 = v14->f0x8_32;
                                if (*(uint16_u *)(VCALL(v9, 16)(v9)   + 40) == 0) goto continue_b24;
                                if (1.0f > as_f32((uint32_t)sub_140356b50(a3->f0x10_32, ((void *)(a3->f0x18_64)), v15))) goto continue_b24;
                            } else if (sub_140358990(a3->f0x4_32, a3->f0x8_64, v14->f0x8_32, 0) != 0) goto continue_b24;
                        continue_b20:
                            v13 = v13 + 8;
                            if ((uint32_t)v11 << 3 == v13) break;
                        }
                    }
                }
                v16 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v16 > 512), 0)) {
                    sub_1441fbc90(((struct s_140007b80_0 *)(local_1078)), v16);
                    v17 = *(uint64_u *)local_1078;
                    v18 = *(uint64_u *)&local_1078[8];
                    if (v18 <= 512) {
                        sub_14101b450(((void *)(v17)));
                        v17 = (uint64_t)local_1058;
                        v18 = 512;
                    }
                    *(uint64_u *)&local_1078[16] = v17;
                    *(uint64_u *)&local_1078[24] = v18;
                } else {
                    *(ptr_u *)&local_1078[16] = local_1058;
                    *(uint64_u *)&local_1078[24] = v16;
                    v18 = v16;
                    v17 = (uint64_t)local_1058;
                }
                sub_140358480(((uint64_t)(local_1078)), a1, v8, a3, v16 + 1, v17, v18);
                if (__builtin_expect(!!(*(uint64_u *)&local_1078[24] > 512), 0)) {
                    sub_14101b450(((void *)(*(uint64_u *)&local_1078[16])));
                }
                return;
            continue_b24:
                v8 = ((char *)(v8)) - 8;
            } while (a1 != v8);
            return;
        continue_b9:
            v5 = v5 + 8;
        } while ((uint32_t)v3 << 3 != v5);
    continue_b3:
        a1 = ((char *)(a1)) + 8;
    } while (a1 != a2);
    return;
}

void sub_140358480(uint64_t a1, void *a2, void *a3, struct s_140358480_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v6, *v7, *v10, *v15, *v17, *v20, *v25, *v28, *v30, *v31, *v32, *v35, *v39, *v40, *v41;
    struct s_140358480_38 *v8;
    uint16_t v9, v19, v34;
    uint64_t v11, v14, v16, v21, v24, v26, v27, v29, v36;
    struct s_140358480_39 *v12;
    uint32_t v13, v23, v38;
    struct s_140358480_42 *v18;
    struct s_140358480_43 *v22;
    struct s_140358480_33 *v33;
    struct s_140358480_34 *v37;
    struct s_140358480_36 *v42;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = a5;
    v2 = a7;
    v3 = (void *)a6;
    local_80 = (uint64_t)a3;
    local_70 = a1;
    local_a0 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 - 1 > v2), 0)) {
        v4 = v1 / 2;
        v5 = ((char *)(a2)) + (v4 << 3);
        v6 = ((char *)(v5)) - 8;
        local_78 = v4;
        local_98 = v4;
        local_88 = (uint64_t)v5;
        if (__builtin_expect(!!(v6 != a2), 1)) {
            local_98 = local_78;
            do {
                v7 = *(ptr_u *)v6;
                if (*(uint16_u *)(VCALL(v7, 16)(v7)   + 24) != 0) {
                    v8 = (struct s_140358480_38 *)VCALL(v7, 16)(v7);
                    v9 = v8->f0x18_16;
                    if (v9 != 0) {
                        v10 = (void *)v8->f0x10_64;
                        v11 = 0;
                        for (;;) {
                            v12 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                            if (__builtin_expect(!!((uint8_t)sub_140358940(v12) == 0), 0)) {
                                if ((uint8_t)sub_140358ab0(v12) == 0) goto continue_b26;
                                v13 = v12->f0x8_32;
                                if (*(uint16_u *)(VCALL(v7, 16)(v7)   + 40) == 0) goto continue_b31;
                                if (1.0f > as_f32((uint32_t)sub_140356b50(a4->f0x10_32, ((void *)(a4->f0x18_64)), v13))) goto continue_b31;
                            } else if (sub_140358990(a4->f0x4_32, a4->f0x8_64, v12->f0x8_32, 0) != 0) goto continue_b31;
                        continue_b26:
                            v11 = v11 + 8;
                            if ((uint32_t)v9 << 3 == v11) break;
                        }
                    }
                }
                sub_140358480(((uint64_t)(local_68)), ((void *)(local_a0)), v6, a4, local_98, a6, v2);
                v14 = *(uint64_u *)&local_68[8];
                local_a0 = *(uint64_u *)local_68;
                local_98 = v14;
                goto L_b34;
            continue_b31:
                local_98 = local_98 - 1;
                v6 = ((char *)(v6)) - 8;
            } while ((uint64_t)v6 != local_a0);
        }
        local_98 = local_98 - 1;
    L_b34:
        if (__builtin_expect(!!(local_88 == local_80), 0)) {
            v15 = (void *)local_88;
            local_90 = 1;
        } else {
            v15 = (void *)local_88;
            v16 = 0;
            do {
                v17 = *(ptr_u *)v15;
                local_90 = v16;
                if (*(uint16_u *)(VCALL(v17, 16)(v17)   + 24) == 0) goto continue_b47;
                v18 = (struct s_140358480_42 *)VCALL(v17, 16)(v17);
                v19 = v18->f0x18_16;
                if (v19 == 0) goto continue_b47;
                v20 = (void *)v18->f0x10_64;
                v21 = 0;
                do {
                    v22 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v20)) + v21)));
                    if ((uint8_t)sub_140358940(v22) == 0) {
                        if ((uint8_t)sub_140358ab0(v22) == 0) goto continue_b41;
                        v23 = v22->f0x8_32;
                        if (__builtin_expect(!!(*(uint16_u *)(VCALL(v17, 16)(v17)   + 40) != 0), 0)) {
                            if (!(1.0f > as_f32((uint32_t)sub_140356b50(a4->f0x10_32, ((void *)(a4->f0x18_64)), v23)))) goto continue_b41;
                        }
                    } else if (sub_140358990(a4->f0x4_32, a4->f0x8_64, v22->f0x8_32, 0) == 0) goto continue_b41;
                    v24 = local_90;
                    sub_140358480(((uint64_t)(local_68)), v15, ((void *)(local_80)), a4, a5 - (local_78 + v24), a6, v2);
                    v25 = *(ptr_u *)local_68;
                    local_90 = v24 + *(uint64_u *)&local_68[8];
                    goto L_b50;
                continue_b41:
                    v21 = v21 + 8;
                } while ((uint32_t)v19 << 3 != v21);
            continue_b47:
                v15 = ((char *)(v15)) + 8;
                v16 = local_90 + 1;
            } while ((uint64_t)v15 != local_80);
            local_90 = local_90 + 2;
        }
        v25 = ((char *)(v15)) + 8;
    L_b50:
        v26 = local_98;
        v27 = local_90;
        v28 = (void *)sub_1441fb860(((void *)(local_a0)), ((void *)(local_88)), v25, local_78 - v26, v27, a6, v2);
        v29 = v27 + v26;
    } else {
        *(uint64_u *)v3 = *(uint64_u *)a2;
        v30 = ((char *)(a2)) + 8;
        v31 = ((char *)(v3)) + 8;
        while (v30 != a3) {
            v32 = *(ptr_u *)v30;
            if (__builtin_expect(!!(*(uint16_u *)(VCALL(v32, 16)(v32)   + 24) != 0), 1)) {
                v33 = (struct s_140358480_33 *)VCALL(v32, 16)(v32);
                v34 = v33->f0x18_16;
                if (__builtin_expect(!!(v34 != 0), 1)) {
                    v35 = (void *)v33->f0x10_64;
                    v36 = 0;
                    do {
                        v37 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v35)) + v36)));
                        if (__builtin_expect(!!((uint8_t)sub_140358940(v37) == 0), 0)) {
                            if ((uint8_t)sub_140358ab0(v37) == 0) goto continue_b8;
                            v38 = v37->f0x8_32;
                            if (*(uint16_u *)(VCALL(v32, 16)(v32)   + 40) != 0) {
                                if (!(1.0f > as_f32((uint32_t)sub_140356b50(a4->f0x10_32, ((void *)(a4->f0x18_64)), v38)))) goto continue_b8;
                            }
                        } else if (sub_140358990(a4->f0x4_32, a4->f0x8_64, v37->f0x8_32, 0) == 0) goto continue_b8;
                        *(uint64_u *)v31 = *(uint64_u *)v30;
                        v31 = ((char *)(v31)) + 8;
                        goto continue_b13;
                    continue_b8:
                        v36 = v36 + 8;
                    } while ((uint32_t)v34 << 3 != v36);
                }
            }
            v39 = (void *)local_a0;
            *(uint64_u *)v39 = *(uint64_u *)v30;
            local_a0 = (uint64_t)v39 + 8;
        continue_b13:
            v30 = ((char *)(v30)) + 8;
            a3 = (void *)local_80;
        }
        v40 = (void *)local_a0;
        v41 = (void *)a6;
        *(uint64_u *)v40 = *(uint64_u *)a3;
        v28 = ((char *)(v40)) + 8;
        sub_140ee4d50(v41, v31, v28);
        v29 = a5 - ((int64_t)((uint64_t)v31 - (uint64_t)v41) >> 3);
    }
    v42 = (struct s_140358480_36 *)local_70;
    v42->f0x0_64 = (uint64_t)v28;
    v42->f0x8_64 = v29;
    return;
}

int32_t sub_140358940(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d44008)));
}

struct class_14659e650 *class_146648c10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d44008));
}

struct class_14659e650 *class_146648c50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d44540));
}

void *sub_140358990(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    struct s_140358990_34 *v4;
    struct s_140358990_32 *v7;
    uint8_t local_4c[12];

    *(uint64_u *)&local_4c[4] = a2;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        if (a4 == 0) {
            v3 = 0;
            v1 = 0;
            for (;;) {
                v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)&local_4c[4] + v3)));
                v1 = *(uint32_u *)(VCALL(v4, 16)(v4)   + 8) == a3 ? (uint64_t)v4 : v1;
                if ((uint8_t)sub_144d9f810(((void *)(VCALL(v4, 16)(v4)))) != 0) {
                    v5 = sub_1442147d0(((struct s_14012e780_1 *)(v4)), a3, 0);
                    v1 = v5 != 0 ? v5 : v1;
                }
                v3 = v3 + 8;
                if (v2 == v3) {
                    return (void *)v1;
                }
            }
        }
        v6 = 0;
        v1 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)&local_4c[4] + v6)));
            if (*(uint32_u *)(VCALL(v7, 16)(v7)   + 8) == a3) {
                VCALL(v7, 26)(v7, local_4c);
                if (*(uint32_u *)local_4c == a4) {
                    v1 = (uint64_t)v7;
                }
            }
            if ((uint8_t)sub_144d9f810(((void *)(VCALL(v7, 16)(v7)))) != 0) {
                v8 = sub_1442147d0(((struct s_14012e780_1 *)(v7)), a3, a4);
                v1 = v8 != 0 ? v8 : v1;
            }
            v6 = v6 + 8;
        } while (v2 != v6);
    }
    return (void *)v1;
}

int32_t sub_140358ab0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d44540)));
}
