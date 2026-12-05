#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019c160.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004550.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001b0b0.h"
#include "unsorted/14001bd40.h"
#include "unsorted/14001bd70.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004b660.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400545f0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140067d10.h"
#include "unsorted/140071900.h"
#include "unsorted/140086830.h"
#include "unsorted/140092ca0.h"
#include "unsorted/140093420.h"
#include "unsorted/140094900.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a790.h"
#include "unsorted/14014b530.h"
#include "unsorted/14014b910.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1403e3370.h"
#include "unsorted/140458660.h"
#include "unsorted/14048a150.h"
#include "unsorted/1406e7a50.h"
#include "unsorted/1407ffb40.h"
#include "unsorted/140f3c150.h"
#include "unsorted/14139c410.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/141835cf0.h"
#include "unsorted/14183b920.h"
#include "unsorted/1420cb960.h"
#include "unsorted/14212a520.h"
#include "unsorted/14212a560.h"
#include "unsorted/142d0f2a0.h"
#include "unsorted/144373620.h"
#include "unsorted/1443845d0.h"
#include "unsorted/14438edc0.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144976e90.h"
#include "unsorted/144977340.h"
#include "unsorted/1449788e0.h"
#include "unsorted/1449789a0.h"
#include "unsorted/144978be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144ed2a00.h"
#include "unsorted/144edc710.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f014e0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145010070.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145041cc0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450778b0.h"
#include "unsorted/145077900.h"
#include "unsorted/145077ac0.h"
#include "unsorted/1450787d0.h"
#include "unsorted/1450c0e90.h"
#include "unsorted/14522f660.h"
#include "unsorted/1456aaa50.h"
#include "unsorted/1456aaa80.h"

uint128_t sub_14019c160(struct s_14019c160_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    a1->f0xbe0_32 = a4;
    a1->f0xbd8_64 = (uint64_t)a2;
    a1->f0xbe4_32 = 0;
    a1->f0xbe7_32 = 0;
    sub_14019c1c0(((struct s_14019c1c0_0 *)(a1)), a1, a3);
    sub_14019e4e0(((struct s_14019e4e0_0 *)(((char *)((void *)a1)) + 2496)), ((uint64_t)(((char *)(a2)) + 376)));
    return sub_1450626d0(((char *)((void *)a1)) + 2992);
}

void sub_14019c1c0(struct s_14019c1c0_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x9a0_64 = (uint64_t)a2;
    a1->f0x9a8_64 = a3;
    return;
}

int8_t sub_14019c1d0(struct s_14019c1d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t local_1c;

    sub_144df8490(&local_1c, a2);
    return sub_14505d5b0(local_1c, a3, a1->f0x399_8, ((void *)(a1->f0x3a0_64)), a1->f0x2e9_8, a1->f0x2f0_64);
}

struct s_14019c230_0 *sub_14019c230(struct s_14019c230_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x0_64 = 3;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0x11c_64 = 0;
    sub_14019d670(a1, a2, a3);
    return a1;
}

void sub_14019c270(struct s_14019c270_0 *a1)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (void *)a1->f0xbd0_64;
    if (v1 != NULL) {
        *(uint64_u *)v1 = 6;
        sub_1401a05d0(v1);
    }
    v2 = (void *)a1->f0x9c8_64;
    a1->f0x9c4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 2512 != (uint64_t)v2 && v2 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x9c0_32 = 6;
    a1->f0x9c8_64 = 0;
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(((char *)(v3)) + v5) = 3;
            v5 = v5 + 304;
        } while ((uint64_t)v4 * 304 != v5);
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 32 != (uint64_t)v3 && v3 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x0_32 = 8;
    a1->f0x10_64 = 0;
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee3c8)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee3c8)), a1); return;
}

void sub_14019c380(struct s_14019c380_0 *a1, uint64_t a2)
{
    a1->f0x38_64 = a2;
    return;
}

float class_14633c140::vf30()
{
    struct s_14019c390_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_14019c390_32 *)this->vt->vf8(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = this->vt->vf5(this);
        if (v2 == 0) {
            return 1.0f;
        }
        v3 = (void *)(v2 + 108);
    } else {
        v3 = (void *)(v1->f0x8_64 + 28);
    }
    return *(float_u *)v3 + 1.0f;
}

void sub_14019c3e0(struct s_14019c3e0_0 *a1, struct s_14019c3e0_1 *a2, struct s_14019c3e0_2 *a3)
{
    struct s_14019c3e0_32 *v1;
    struct s_14019c3e0_33 *v2;
    uint64_t v3, v4, v7, v9, v11, v12;
    struct s_14019c3e0_2 *v5, *v8, *v10;
    uint32_t v6, v14;
    struct s_14019c3e0_35 *v13;
    struct s_14019c3e0_36 *v15;
    uint8_t local_58[28];

    v1 = (struct s_14019c3e0_32 *)a3->f0x3b30_64;
    v2 = (struct s_14019c3e0_33 *)v1->f0x0_64;
    if (v2->f0x79_8 != 255 || v2->f0x7e_8 != 255) {
        v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), 0x8133de19);
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x8_32 = v3;
        v4 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a3, (uint8_t)v4, 0);
        v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_58[8]));
        v6 = (uint32_t)VCALL(v5, 4)(v5, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_58[24] << 2)), (uint32_t)v4, 0, &g_14669fee0);
        a2->f0x0_64 = v6 == -1 ? 0 : (uint64_t)v5;
        a2->f0x8_32 = v6;
        v7 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a3, (uint8_t)v7, 1);
        v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_58[8]));
        v9 = VCALL(v8, 4)(v8, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_58[24] << 2)), (uint32_t)v7, 1, &g_14669fee0);
        v10 = (uint32_t)v9 == -1 ? NULL : v8;
    } else {
        if (v2->f0x7a_8 == 255 && v2->f0x7c_8 == 255) {
            if (v2->f0x7f_8 == 255) {
                return;
            }
            v11 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), 0x8133de19);
            a1->f0x0_64 = (uint64_t)a3;
            a1->f0x8_32 = v11;
            return;
        }
        v12 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), 0x8133de19);
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x8_32 = v12;
        sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v13 = (struct s_14019c3e0_35 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v14 = (uint32_t)VCALL(a3, 4)(a3, v13->f0x30_32);
        a2->f0x0_64 = v14 == -1 ? 0 : (uint64_t)a3;
        a2->f0x8_32 = v14;
        sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v15 = (struct s_14019c3e0_36 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v9 = VCALL(a3, 4)(a3, v15->f0x34_32);
        v10 = (uint32_t)v9 == -1 ? NULL : a3;
    }
    a2->f0x10_64 = (uint64_t)v10;
    a2->f0x18_32 = v9;
    return;
}

uint64_t sub_14019c5c0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return sub_14019c5d0(a1, a2, a3);
}

uint64_t sub_14019c5d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 0;
    }
    return ((uint64_t)(sub_144e03080(((void *)(a2)), a3)));
}

void class_1465eab60__vf4(struct class_1465eab60 *self)
{
    sub_144dfa660(((struct class_1465eac40 *)(self->f0x8_64))); return;
}

void sub_14019c600(void *a1, uint8_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2;

    v1 = as_f32(a5);
    if (a4 <= 1) {
        v2 = (uint64_t)a1 + ((int64_t)(int32_t)(a2 != 0 ? (uint32_t)a3 : (uint32_t)(a3 + 2)) << 3) + ((uint64_t)a4 << 2);
        *(float_u *)v2 = v1 + *(float_u *)v2;
    }
    return;
}

void sub_14019c630(struct s_14019c630_0 *a1, struct s_145063db0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v12, v26, v32, v34, v42, v47, v49;
    struct s_145063db0_1 *v2, *v3, *v9;
    struct s_14019c630_0 *v4, *v20;
    struct s_145063db0_1 *v7;
    void *v10, *v13, *v14, *v37, *v38, *v39, *v53;
    uint32_t v11, v21, v23, v24, v30, v31, v40, v46;
    uint128_t v15, v27, v35, v43, v50;
    struct s_14019c630_39 *v16;
    int64_t v17;
    v256_t v18, v29, v45, v52;
    struct s_14019c630_32 *v19, *v22, *v28, *v44;
    struct s_14019c630_35 *v25;
    struct s_14019c630_37 *v33;
    struct s_14019c630_34 *v36;
    struct s_14019c630_33 *v41;
    struct s_14019c630_36 *v48;
    struct s_14019c630_38 *v51;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[12];
    uint8_t local_1a0[40];
    uint8_t local_178[16];
    uint8_t local_130[152];
    uint8_t local_98[88];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 10031), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144977340(((uint64_t)(local_178)), a1, a2);
                v3 = ((struct s_14019c630_0 *)(*(ptr_u *)local_178));
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_178[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14019c630(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14019c630(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 10032) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 / 608;
        v6 = v1 / 304;
        v7 = ((struct s_14019c630_0 *)(((char *)((void *)a1)) + v5 * 304 - 304));
        v8 = v5 + 1;
        do {
            sub_145063db0(((struct s_14019c630_0 *)(local_178)), v7);
            sub_144976e90(a1, v8 - 2, v6, ((uint64_t)(local_178)));
            v8 = v8 - 1;
            v7 = ((struct s_14019c630_0 *)(((char *)((void *)v7)) - 304));
        } while (v8 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 305), 1)) {
            return;
        }
        local_1b8 = (uint64_t)a1 + 224;
        do {
            v9 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) - 304));
            sub_145063db0(((struct s_14019c630_0 *)(local_178)), v9);
            if ((void *)a1 == v9) goto continue_14019cc81;
            v10 = ((char *)((void *)a2)) - 300;
            *(uint32_u *)v10 = 0;
            v11 = a1->f0x4_32;
            if (v11 == 0) goto continue_14019cc81;
            if (__builtin_expect(!!(*(uint32_u *)v9 < v11), 0)) {
                *(uint32_u *)v9 = v11;
            }
            v12 = 0;
            do {
                v13 = ((char *)((void *)a1)) + v12;
                v14 = ((char *)((void *)a2)) + v12;
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v14 - 296)))->ctor(((struct s_14169f970_2 *)(((char *)(v13)) + 8)));
                v15 = *(uint128_u *)(((char *)(v13)) + 52);
                *(uint128_u *)(((char *)(v14)) - 264) = *(uint128_u *)(((char *)(v13)) + 40);
                *(uint128_u *)(((char *)(v14)) - 252) = v15;
                sub_144df8490(((char *)(v14)) - 236, *(uint32_u *)(((char *)(v13)) + 68));
                v12 = v12 + 72;
                *(uint32_u *)(((char *)(v14)) - 232) = *(uint32_u *)(((char *)(v13)) + 72);
                *(uint8_t *)(((char *)(v14)) - 228) = *(uint8_t *)(((char *)(v13)) + 76);
            } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 6) != v12);
            *(uint32_u *)v10 = v11;
        continue_14019cc81:
            v16 = (struct s_14019c630_39 *)local_1b8;
            v17 = (uint64_t)v9 - (uint64_t)a1;
            *(uint32_u *)(((char *)((void *)a2)) - 16) = v16->f0x40_32;
            v18 = *(v256_u *)v16;
            *(v256_u *)(((char *)((void *)a2)) - 48) = *(v256_u *)(((char *)((void *)v16)) + 32);
            *(v256_u *)(((char *)((void *)a2)) - 80) = v18;
            sub_144976e90(a1, 0, (v17 >> 4) * -8737931403336103397, ((uint64_t)(local_178)));
            a2 = v9;
        } while (v17 > 304);
        return;
    }
L_b1:
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        return;
    }
    v19 = ((struct s_14019c630_0 *)(((char *)((void *)a1)) + 304));
    if ((void *)v19 == a2) {
        return;
    }
    *(ptr_u *)&local_1a0[32] = a2;
    local_1c0 = (uint64_t)a1 + 224;
    *(ptr_u *)&local_1a0[16] = ((char *)((void *)a1)) + 72;
    *(ptr_u *)&local_1a0[24] = local_98;
    v20 = a1;
    do {
        sub_145063db0(((struct s_14019c630_0 *)(local_178)), v19);
        sub_144dfa150(local_178, local_1a0);
        v21 = *(uint32_u *)&local_1a0[8];
        sub_144dfa150(a1, local_1b0);
        local_1b8 = (uint64_t)v19;
        if (__builtin_expect(!!(v21 >= *(uint32_u *)&local_1b0[8]), 0)) {
            v22 = ((struct s_14019c630_0 *)(((char *)((void *)v19)) - 304));
            sub_144dfa150(local_178, local_1a0);
            v23 = *(uint32_u *)&local_1a0[8];
            sub_144dfa150(v22, local_1b0);
            if (v23 < *(uint32_u *)&local_1b0[8]) {
                for (;;) {
                    v19->f0x4_32 = 0;
                    v24 = *(uint32_u *)(((char *)((void *)v19)) - 300);
                    if (v24 == 0) goto continue_14019c892;
                    if (v19->f0x0_32 < v24) {
                        v19->f0x0_32 = v24;
                    }
                    v25 = ((struct s_14019c630_33 *)(((char *)((void *)v19)) + 8));
                    v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)v25))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v25)) - 304)));
                        v27 = *(uint128_u *)(((char *)((void *)v25)) - 260);
                        *(uint128_u *)(((char *)((void *)v25)) + 32) = *(uint128_u *)(((char *)((void *)v25)) - 272);
                        *(uint128_u *)(((char *)((void *)v25)) + 44) = v27;
                        sub_144df8490(((char *)((void *)v25)) + 60, *(uint32_u *)(((char *)((void *)v25)) - 244));
                        v25->f0x40_32 = *(uint32_u *)(((char *)((void *)v25)) - 240);
                        v25->f0x44_8 = *(uint8_t *)(((char *)((void *)v25)) - 236);
                        v25 = ((struct s_14019c630_33 *)(((char *)((void *)v25)) + 72));
                        v26 = v26 - 72;
                    } while (v26 != 0);
                    v19->f0x4_32 = v24;
                continue_14019c892:
                    v28 = ((struct s_14019c630_0 *)(((char *)((void *)v22)) - 304));
                    v19->f0x120_32 = *(uint32_u *)(((char *)((void *)v19)) - 16);
                    v29 = *(v256_u *)(((char *)((void *)v19)) - 80);
                    *(v256_u *)(((char *)((void *)v19)) + 256) = *(v256_u *)(((char *)((void *)v19)) - 48);
                    *(v256_u *)(((char *)((void *)v19)) + 224) = v29;
                    sub_144dfa150(local_178, local_1a0);
                    v30 = *(uint32_u *)&local_1a0[8];
                    sub_144dfa150(v28, local_1b0);
                    if (v30 < *(uint32_u *)&local_1b0[8]) {
                        v19 = v22;
                        v22 = v28;
                    } else {
                        break;
                    }
                }
                v19 = v22;
            }
            if (__builtin_expect(!!((void *)local_178 != v19), 0)) {
                v19->f0x4_32 = 0;
                v31 = *(uint32_u *)&local_178[4];
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    if (v19->f0x0_32 < v31) {
                        v19->f0x0_32 = v31;
                    }
                    v32 = (uint64_t)local_130;
                    v33 = ((struct s_1400554e0_0 *)(((char *)((void *)v19)) + 72));
                    v34 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v33 - 64)))->ctor(((struct s_14169f970_2 *)(v32 - 64)));
                        v35 = *(uint128_u *)(v32 - 20);
                        *(uint128_u *)(((char *)((void *)v33)) - 32) = *(uint128_u *)(v32 - 32);
                        *(uint128_u *)(((char *)((void *)v33)) - 20) = v35;
                        sub_144df8490(((char *)((void *)v33)) - 4, *(uint32_u *)(v32 - 4));
                        v33->f0x0_32 = *(uint32_u *)v32;
                        v33->f0x4_8 = *(uint8_t *)(v32 + 4);
                        v32 = v32 + 72;
                        v33 = ((struct s_1400554e0_0 *)(((char *)((void *)v33)) + 72));
                        v34 = v34 - 72;
                    } while (v34 != 0);
                    v19->f0x4_32 = v31;
                }
            }
            v36 = ((struct s_1400df830_33 *)(((char *)((void *)v19)) + 224));
        } else {
            v37 = ((char *)((void *)v20)) + 608;
            do {
                v38 = ((char *)(v37)) - 300;
                *(uint32_u *)v38 = 0;
                v39 = ((char *)(v37)) - 304;
                v40 = *(uint32_u *)(((char *)((void *)v19)) - 300);
                if (v40 == 0) goto continue_14019c7a1;
                if (*(uint32_u *)v39 < v40) {
                    *(uint32_u *)v39 = v40;
                }
                v41 = ((struct s_14019c630_33 *)(((char *)(v37)) - 296));
                v42 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 6);
                do {
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)v41))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v41)) - 304)));
                    v43 = *(uint128_u *)(((char *)((void *)v41)) - 260);
                    *(uint128_u *)(((char *)((void *)v41)) + 32) = *(uint128_u *)(((char *)((void *)v41)) - 272);
                    *(uint128_u *)(((char *)((void *)v41)) + 44) = v43;
                    sub_144df8490(((char *)((void *)v41)) + 60, *(uint32_u *)(((char *)((void *)v41)) - 244));
                    v41->f0x40_32 = *(uint32_u *)(((char *)((void *)v41)) - 240);
                    v41->f0x44_8 = *(uint8_t *)(((char *)((void *)v41)) - 236);
                    v41 = ((struct s_14019c630_33 *)(((char *)((void *)v41)) + 72));
                    v42 = v42 - 72;
                } while (v42 != 0);
                *(uint32_u *)v38 = v40;
            continue_14019c7a1:
                *(uint32_u *)(((char *)(v37)) - 16) = *(uint32_u *)(((char *)((void *)v19)) - 16);
                v44 = ((struct s_14019c630_0 *)(((char *)((void *)v19)) - 304));
                v45 = *(v256_u *)(((char *)((void *)v19)) - 80);
                *(v256_u *)(((char *)(v37)) - 48) = *(v256_u *)(((char *)((void *)v19)) - 48);
                *(v256_u *)(((char *)(v37)) - 80) = v45;
                v37 = v39;
                v19 = v44;
            } while ((void *)v19 != a1);
            if (__builtin_expect(!!((void *)local_178 == a1), 1)) {
                v36 = (struct s_14019c630_34 *)local_1c0;
                goto continue_b35;
            }
            a1->f0x4_32 = 0;
            v46 = *(uint32_u *)&local_178[4];
            if (v46 == 0) {
                v36 = (struct s_14019c630_34 *)local_1c0;
                goto continue_b35;
            }
            if (a1->f0x0_32 < v46) {
                a1->f0x0_32 = v46;
            }
            v47 = (uint64_t)local_130;
            v48 = ((struct s_1400554e0_0 *)(*(ptr_u *)&local_1a0[16]));
            v49 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v48 - 64)))->ctor(((struct s_14169f970_2 *)(v47 - 64)));
                v50 = *(uint128_u *)(v47 - 20);
                *(uint128_u *)(((char *)((void *)v48)) - 32) = *(uint128_u *)(v47 - 32);
                *(uint128_u *)(((char *)((void *)v48)) - 20) = v50;
                sub_144df8490(((char *)((void *)v48)) - 4, *(uint32_u *)(v47 - 4));
                v48->f0x0_32 = *(uint32_u *)v47;
                v48->f0x4_8 = *(uint8_t *)(v47 + 4);
                v47 = v47 + 72;
                v48 = ((struct s_1400554e0_0 *)(((char *)((void *)v48)) + 72));
                v49 = v49 - 72;
            } while (v49 != 0);
            v36 = (struct s_14019c630_34 *)local_1c0;
            a1->f0x4_32 = v46;
        }
    continue_b35:
        v51 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1a0[24]));
        v20 = (struct s_14019c630_0 *)local_1b8;
        v36->f0x40_32 = v51->f0x40_32;
        v19 = ((struct s_14019c630_0 *)(((char *)((void *)v20)) + 304));
        v52 = *(v256_u *)v51;
        v53 = *(ptr_u *)&local_1a0[32];
        *(v256_u *)(((char *)((void *)v36)) + 32) = *(v256_u *)(((char *)((void *)v51)) + 32);
        *(v256_u *)v36 = v52;
    } while (v19 != v53);
    return;
}

void class_14669ab70::vf1(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1;
    uint32_t v2;
    struct s_14019cd00_32 *v3;
    uint64_t v4;
    void *v5, *v6, *v7;
    uint32_t local_58;
    uint8_t local_49;

    v1 = ((uint128_t)a8 << 64) | a7;
    v2 = a6;
    this->f0x20_64 = a3;
    v3 = (struct s_14019cd00_32 *)a10;
    v4 = a9;
    v5 = (void *)a11;
    v6 = (void *)a5;
    *(uint128_t *)(((char *)((void *)this)) + 0x5780) = v1;
    v7 = (void *)(uint64_t)this->vt;
    local_58 = v2;
    ((struct class_14669ab70_vtbl *)v7)->vf13__purecall(this, v1);
    this->sub_1448e1720(((struct s_1448e1720_1 *)(v3->f0x10_64)));
    sub_14522f660(((struct s_140fc7980_0 *)(((char *)((void *)this)) + 0x61c0)), *(uint8_t *)v6, v2);
    this->f0x6384_8 = (this->f0x6384_8 & 0xfd) | ((*(uint8_t *)v5 << 1) & 2);
    local_49 = *(uint8_t *)v6;
    this->vt->vf9(this, a4, v4, &local_49);
    return;
}

void sub_14019cdd0(struct s_14019cdd0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v16, *v34, *v35;
    uint64_t v2, v3, v7, v10, v11, v14, v20, v30, v33, v39, v40, v41, v42;
    uint32_t v4, v8, v15, v17, v18, v21, v23, v25;
    struct s_14019cdd0_33 *v5;
    struct s_14019cdd0_36 *v9;
    struct s_14019cdd0_37 *v12;
    uint8_t v13;
    bool v19, v22, v27, v32;
    int64_t v24, v26, v28, v29, v31;
    struct s_1407ffb40_3 *v36;
    struct s_1400c7c00_0 *v37;
    struct s_14019cdd0_38 *v38;
    struct s_14438ede0_2 *v43;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(ptr_u *)(a1->f0x298_64 + 24);
    v2 = VCALL(v1, 2)(v1);
    if (a1->f0x4_32 <= a2) {
        return;
    }
    local_64 = v2;
    v3 = a2;
    v4 = v2;
    do {
        v5 = ((struct s_14019cdd0_33 *)(*(ptr_u *)(a1->f0x8_64 + (v3 << 3))));
        if (v5->f0x1c_32 != 0) goto continue_b36;
        v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x0_64 + 8) + 24);
        v7 = VCALL(v6, 2)(v6, 0xffffffff00000000);
        v8 = v5->f0x20_32;
        if ((uint32_t)v7 == v4 && v8 == 0) goto continue_b36;
        v9 = (struct s_14019cdd0_36 *)a1->f0x290_64;
        if (sub_14505db30(v9->f0x10_32, ((void *)(v9->f0x18_64)), (uint32_t)v7) != 0) goto continue_b36;
        if (v8 == 2) {
            v10 = 0xffffffff00000000;
        } else {
            v11 = ((uint64_t)(sub_1401b9ce0(((struct s_14019cdd0_34 *)(v5->f0x0_64)), v5->f0x1c_32)));
            *(uint64_u *)&local_60[24] = v11;
            if (v11 != 0) {
                v12 = (struct s_14019cdd0_37 *)VCALL(v6, 3)(v6);
                if (v12 != NULL) {
                    v13 = *(uint8_t *)(((char *)((void *)v12)) + *(uint8_t *)&g_14a952378 + 192);
                    if (v13 != 255) {
                        v14 = *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)v13 << 3) + 16);
                        *(uint64_u *)&local_60[16] = v14;
                        if (v14 != 0) {
                            if (v5->f0x10c_8 == 1) {
                                VCALL(v6, 38)(v6);
                            }
                            v15 = v12->f0x90_32;
                            *(ptr_u *)&local_60[8] = ((char *)((void *)v12)) + 144;
                            v16 = ((char *)((void *)v12)) + 144;
                            for (;;) {
                            continue_b14:
                                if ((v15 & 0x1ff0000) == 0) {
                                    v17 = v15 + 1;
                                    v18 = *(uint32_u *)v16;
                                    v19 = v15 == v18;
                                    *(uint32_u *)v16 = v19 ? v17 : v18;
                                    if (v15 == v18) break;
                                    v15 = v19 ? (uint64_t)v15 : (uint64_t)v18;
                                } else {
                                    v20 = v15;
                                    v21 = *(uint32_u *)v16;
                                    v22 = v15 == v21;
                                    *(uint32_u *)v16 = v22 ? v15 + 256 : v21;
                                    if (v15 != v21) {
                                        v15 = v22 ? v20 : (uint64_t)v21;
                                        continue;
                                    }
                                    v23 = ((uint32_t)v12->f0x98_64 >> 7) & 0xffffff;
                                    v24 = v12->f0x98_64;
                                    v25 = v23;
                                    while (v25 != 0) {
                                        if (v24 < 4294967296) {
                                            pause();
                                            v24 = v12->f0x98_64;
                                        } else {
                                            v26 = v12->f0x98_64;
                                            v27 = v24 == v26;
                                            v12->f0x98_64 = v27 ? v24 + -4294967296 : v26;
                                            v28 = v27 ? v24 : v26;
                                            if (v24 == v28) {
                                                v15 = v20;
                                                goto continue_b14;
                                            }
                                            v24 = v28;
                                        }
                                        v25 = v25 - 1;
                                    }
                                    v29 = v12->f0x98_64;
                                    do {
                                        *(uint64_u *)local_60 = v29;
                                        for (; v29 <= 4294967295; v29 = *(uint64_u *)local_60) {
                                            v30 = sub_140006180(((char *)((void *)v12)) + 152, 1, local_60);
                                            v16 = *(ptr_u *)&local_60[8];
                                            if ((uint8_t)v30 != 0) {
                                                v15 = v20;
                                                goto continue_b14;
                                            }
                                        }
                                        v31 = v12->f0x98_64;
                                        v32 = v29 == v31;
                                        v12->f0x98_64 = v32 ? v29 + -4294967296 : v31;
                                        v29 = v32 ? v29 : v31;
                                    } while (*(uint64_u *)local_60 != (uint64_t)v29);
                                    v15 = v20;
                                }
                            }
                            if (v8 == 0) {
                                v33 = sub_140005970(((uint64_t)v17 & 0xffffffffffffff00) | a1->f0x2a8_8);
                                v34 = *(ptr_u *)&g_14a9b1b48;
                                v35 = *(ptr_u *)v34;
                                v36 = (struct s_1407ffb40_3 *)((fn_t)*(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint8_t)v33 << 3) + 536))(v34, *(uint64_u *)&local_60[16], v35, 0xffffffff00000000);
                                sub_1407ffb40(((struct s_1407ffbf0_0 *)(a1->f0x290_64)), (uint32_t)v7, ((struct s_1400535c0_34 *)(*(uint64_u *)&local_60[24])), v36, *(uint64_u *)&local_60[8]);
                                v4 = local_64;
                                goto continue_b36;
                            }
                            v37 = ((struct s_1400c7c00_0 *)(*(ptr_u *)&local_60[16]));
                            v38 = (struct s_14019cdd0_38 *)sub_1400c7c00(v37);
                            sub_1407ffb40(((struct s_1407ffbf0_0 *)(a1->f0x290_64)), (uint32_t)v7, ((struct s_1400535c0_34 *)(*(uint64_u *)&local_60[24])), ((struct s_140034e90_1 *)(v38)), *(uint64_u *)&local_60[8]);
                            v39 = v38->f0x0_64;
                            v40 = sub_14048a150(v37);
                            v4 = local_64;
                            if (v39 != *(uint64_u *)v40) goto continue_b36;
                            sub_145041cc0(v5, 0);
                            goto continue_b36;
                        }
                    }
                }
            }
            sub_145041cc0(v5, 2);
            v4 = local_64;
            v5->f0x10c_8 = 0;
            v10 = 2;
        }
        v41 = VCALL(v6, 11)(v6, v10);
        if (v41 != 0) {
            sub_1406e7a50(((struct s_1406e7a60_0 *)(a1->f0x290_64)), (uint32_t)v7, v41);
        } else {
            v42 = VCALL(v6, 5)(v6);
            if (v42 == 0) {
                v43 = (struct s_14438ede0_2 *)VCALL(v6, 3)(v6);
                if (v43 == NULL) goto continue_b36;
                sub_14438edc0(((struct s_14438ede0_0 *)(a1->f0x290_64)), (uint32_t)v7, v43, v5->f0x108_32);
                goto continue_b36;
            }
            sub_1406e7a50(((struct s_1406e7a60_0 *)(a1->f0x290_64)), (uint32_t)v7, v42);
        }
    continue_b36:
        v3 = v3 + 1;
    } while (v3 < a1->f0x4_32);
    return;
}

void sub_14019d120(struct s_14019d120_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v24, *v25, *v26, *v27;
    struct s_14019d120_32 *v2;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v28, v29;

    v1 = (void *)a6;
    v2 = (struct s_14019d120_32 *)a5;
    v3 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)a3;
    a1->f0xc0_32 = a4;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 16);
    v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_fadd32x4(v6, v6);
    v10 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    v12 = v2->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fneg32x4(v13);
    v15 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v7))), v_fmuladd32x4(v14, v11, v_fneg32x4(v5)));
    v16 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v14, v17, v_fmul32x4(v7, v9));
    v19 = v_fmuladd32x4(v8, v9, v_fmul32x4(v16, v13));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v8, v_fneg32x4(v_fmuladd32x4(v7, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v21 = v_shuffle32x4(v18, v_shuffle32x4(v20, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v19, v_shuffle32x4(v18, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_shuffle32x4(v20, v_shuffle32x4(v19, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)v24 = v21;
    v25 = ((char *)((void *)a1)) + 224;
    *(uint128_t *)v25 = v22;
    v26 = ((char *)((void *)a1)) + 240;
    *(uint128_t *)v26 = v23;
    v27 = ((char *)((void *)a1)) + 256;
    *(uint128_t *)v27 = v15;
    v28 = *(uint32_u *)v1;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    *(uint128_t *)v24 = v_fmul32x4(v21, v29);
    *(uint128_t *)v25 = v_fmul32x4(v22, v29);
    *(uint128_t *)v26 = v_fmul32x4(v23, v29);
    *(uint128_t *)v27 = v_fmul32x4(v29, v15);
    return;
}

void sub_14019d290(struct s_14019d290_0 *a1, uint64_t a2, struct s_14019d290_2 *a3, struct s_14019d290_3 *a4)
{
    uint16_t v1, v5, v7, v16, v17, v22, v24, v26, v35, v36, v41;
    struct s_14019d290_32 *v2, *v18, *v37;
    uint64_t v3, v14, v19, v33, v38;
    uint32_t v4, v12, v13, v15, v23, v31, v32, v34;
    void *v6, *v8, *v9, *v10, *v11, *v20, *v21, *v25, *v27, *v28, *v29, *v30, *v39, *v40;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = a1->f0x2_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14019d290_32 *)a1->f0x8_64;
    v3 = (uint32_t)v1 << 4;
    while (v2->f0x0_64 != a2) {
        if (__builtin_expect(!!(v3 == 16), 1)) {
            return;
        }
        v2 = ((struct s_14019d290_32 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 16;
    }
    v4 = a3->f0x8_32;
    if (v4 != 0) {
        v5 = v2->f0xa_16;
        v6 = ((char *)((void *)a1)) + 80;
        if (v5 == 0) {
            v7 = a1->f0x52_16;
            v2->f0x8_16 = v7;
            v8 = (void *)a3->f0x0_64;
            sub_144375410(((struct s_144375410_0 *)(v6)), ((void *)(((uint32_t)v7 << 2) + a1->f0x58_64)), v8, ((char *)(v8)) + ((uint64_t)v4 << 2));
            v2->f0xa_16 = v2->f0xa_16 + a3->f0x8_16;
        } else {
            v9 = (void *)(((uint32_t)v2->f0x8_16 << 2) + a1->f0x58_64);
            *(uint32_u *)&local_98[44] = 16;
            v10 = (void *)a3->f0x0_64;
            v11 = v10;
            v12 = 0;
            do {
                v13 = *(uint32_u *)v11;
                v14 = 0;
                while (*(uint32_u *)(((char *)(v9)) + v14) != v13) {
                    v14 = v14 + 4;
                    if ((uint32_t)v5 << 2 == v14) {
                        v15 = v12 + 1;
                        *(uint16_u *)&local_98[46] = v15;
                        *(uint32_u *)(local_98 + ((uint64_t)(uint16_t)v12 << 2) + 48) = v13;
                        v12 = v15;
                        break;
                    }
                }
                v11 = ((char *)(v11)) + 4;
            } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v4 << 2));
            if ((uint16_t)v12 != 0) {
                sub_144375410(((struct s_144375410_0 *)(v6)), v9, local_68, local_68 + ((uint64_t)(uint16_t)v12 << 2));
                v16 = *(uint16_u *)&local_98[46];
                v2->f0xa_16 = v2->f0xa_16 + v16;
                v17 = a1->f0x2_16;
                if (v17 != 0) {
                    v18 = (struct s_14019d290_32 *)a1->f0x8_64;
                    v19 = 0;
                    do {
                        v20 = ((char *)((void *)v18)) + v19;
                        if (*(uint16_u *)(((char *)(v20)) + 10) == 0) goto continue_14019d39a;
                        v21 = ((char *)(v20)) + 8;
                        v22 = *(uint16_u *)v21;
                        if (v22 > v2->f0x8_16) {
                            *(uint16_u *)v21 = v22 + v16;
                        }
                    continue_14019d39a:
                        v19 = v19 + 16;
                    } while ((uint32_t)v17 << 4 != v19);
                }
            }
        }
    }
    v23 = a4->f0x8_32;
    if (v23 == 0) {
        return;
    }
    v24 = v2->f0xe_16;
    v25 = ((char *)((void *)a1)) + 144;
    if (v24 == 0) {
        v26 = a1->f0x92_16;
        v2->f0xc_16 = v26;
        v27 = (void *)a4->f0x0_64;
        sub_1443755b0(((struct s_144375410_0 *)(v25)), ((void *)(((uint32_t)v26 << 2) + a1->f0x98_64)), v27, ((char *)(v27)) + ((uint64_t)v23 << 2));
        v2->f0xe_16 = v2->f0xe_16 + a4->f0x8_16;
    } else {
        v28 = (void *)(((uint32_t)v2->f0xc_16 << 2) + a1->f0x98_64);
        *(uint32_u *)&local_98[44] = 16;
        v29 = (void *)a4->f0x0_64;
        v30 = v29;
        v31 = 0;
        do {
            v32 = *(uint32_u *)v30;
            v33 = 0;
            while (*(uint32_u *)(((char *)(v28)) + v33) != v32) {
                v33 = v33 + 4;
                if ((uint32_t)v24 << 2 == v33) {
                    v34 = v31 + 1;
                    *(uint16_u *)&local_98[46] = v34;
                    *(uint32_u *)(local_98 + ((uint64_t)(uint16_t)v31 << 2) + 48) = v32;
                    v31 = v34;
                    break;
                }
            }
            v30 = ((char *)(v30)) + 4;
        } while ((uint64_t)v30 != (uint64_t)v29 + ((uint64_t)v23 << 2));
        if ((uint16_t)v31 == 0) {
            return;
        }
        sub_1443755b0(((struct s_144375410_0 *)(v25)), v28, local_68, local_68 + ((uint64_t)(uint16_t)v31 << 2));
        v35 = *(uint16_u *)&local_98[46];
        v2->f0xe_16 = v2->f0xe_16 + v35;
        v36 = a1->f0x2_16;
        if (v36 == 0) {
            return;
        }
        v37 = (struct s_14019d290_32 *)a1->f0x8_64;
        v38 = 0;
        do {
            v39 = ((char *)((void *)v37)) + v38;
            if (*(uint16_u *)(((char *)(v39)) + 14) == 0) goto continue_14019d4b0;
            v40 = ((char *)(v39)) + 12;
            v41 = *(uint16_u *)v40;
            if (v41 > v2->f0xc_16) {
                *(uint16_u *)v40 = v41 + v35;
            }
        continue_14019d4b0:
            v38 = v38 + 16;
        } while ((uint32_t)v36 << 4 != v38);
    }
    return;
}

void class_14633c140::vf27(uint32_t a2, struct s_1400ca9a0_35 *a3)
{
    uint64_t v1, v2, v3, v13, v22;
    void *v4, *v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21;
    struct s_1450615c0_0 *v12;
    uint8_t local_30[9];

    if (a2 > 4) {
        return;
    }
    v1 = sub_1450c0e90(a3->f0x28_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)*(uint8_t *)&g_1492e3528 << 1;
    v3 = v2 * 3;
    v4 = (void *)(v1 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (__builtin_expect(!!(v5 == 30), 0)) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_140067d10_33 *)(*(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160)));
    if (v12 == NULL) {
        return;
    }
    v13 = sub_1450c0e90(this->f0x28_32);
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v14 = (void *)(v13 + v3);
    v15 = *(uint8_t *)(((char *)(v14)) + 24);
    if (v15 == 30) {
        v16 = *(uint8_t *)(((char *)(v14)) + 25);
        if (v16 != 30) {
            v17 = v16;
        } else {
            v18 = *(uint8_t *)(((char *)(v14)) + 26);
            if (v18 != 30) {
                v17 = v18;
            } else {
                v19 = *(uint8_t *)(((char *)(v14)) + 27);
                if (v19 != 30) {
                    v17 = v19;
                } else {
                    v20 = *(uint8_t *)(((char *)(v14)) + 28);
                    if (v20 != 30) {
                        v17 = v20;
                    } else {
                        v21 = *(uint8_t *)(((char *)(v14)) + 29);
                        if (v21 == 30) {
                            v22 = 0;
                            goto L_b7;
                        }
                        v17 = v21;
                    }
                }
            }
        }
    } else {
        v17 = v15;
    }
    v22 = *(uint64_u *)(v13 + ((uint64_t)v17 << 3) + 160);
L_b7:
    *(uint64_u *)local_30 = v22;
    *(uint8_t *)&local_30[8] = 0;
    sub_1450615c0(v12, ((fn_t)(sub_14019d640)), ((uint64_t)(local_30)), a2);
    return;
}

int8_t sub_14019d640(uint64_t a1, struct s_14019d640_1 *a2)
{
    uint8_t v1;

    v1 = (a2->f0x0_64 == a1) | a2->f0x8_8;
    a2->f0x8_8 = v1;
    return v1 ^ 1;
}

struct s_14019d650_0 *sub_14019d650(struct s_14019d650_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 1;
    a1->f0x4_32 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

int8_t sub_14019d670(struct s_14019d670_0 *a1, void *a2, uint64_t a3)
{
    struct s_14019d670_32 *v1;
    uint32_t v2, v4, v7, v10;
    uint64_t v3;
    void *v5, *v8, *v11;
    uint128_t v6, v9, v12;
    uint8_t v13;
    uint8_t local_80[32];
    uint8_t local_60[37];

    *(uint128_u *)&a1->f0xe0_64 = *(uint128_u *)a2;
    v1 = (struct s_14019d670_32 *)a1->f0xe0_64;
    v2 = a1->f0xe8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    } else {
        v3 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v3, ((char *)((void *)a1)) + 240);
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)local_80))->ctor_2(a3);
    sub_144e08970(((struct s_144dec7b0_1 *)(local_60)));
    v4 = a1->f0x4_32;
    v5 = ((char *)((void *)a1)) + (uint64_t)v4 * 72;
    a1->f0x4_32 = v4 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v5 + 8)))->ctor(((struct s_14169f970_2 *)(local_80)));
    v6 = *(uint128_u *)&local_60[12];
    *(uint128_u *)(((char *)(v5)) + 40) = *(uint128_u *)local_60;
    *(uint128_u *)(((char *)(v5)) + 52) = v6;
    sub_144df8490(((char *)(v5)) + 68, *(uint32_u *)&local_60[28]);
    *(uint32_u *)(((char *)(v5)) + 72) = *(uint32_u *)&local_60[32];
    *(uint8_t *)(((char *)(v5)) + 76) = *(uint8_t *)&local_60[36];
    ((struct class_1465e6020 *)((struct class_1465e6020 *)local_80))->ctor_2(a3);
    sub_144e08970(((struct s_144dec7b0_1 *)(local_60)));
    v7 = a1->f0x4_32;
    v8 = ((char *)((void *)a1)) + (uint64_t)v7 * 72;
    a1->f0x4_32 = v7 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v8 + 8)))->ctor(((struct s_14169f970_2 *)(local_80)));
    v9 = *(uint128_u *)&local_60[12];
    *(uint128_u *)(((char *)(v8)) + 40) = *(uint128_u *)local_60;
    *(uint128_u *)(((char *)(v8)) + 52) = v9;
    sub_144df8490(((char *)(v8)) + 68, *(uint32_u *)&local_60[28]);
    *(uint32_u *)(((char *)(v8)) + 72) = *(uint32_u *)&local_60[32];
    *(uint8_t *)(((char *)(v8)) + 76) = *(uint8_t *)&local_60[36];
    ((struct class_1465e6020 *)((struct class_1465e6020 *)local_80))->ctor_2(a3);
    sub_144e08970(((struct s_144dec7b0_1 *)(local_60)));
    v10 = a1->f0x4_32;
    v11 = ((char *)((void *)a1)) + (uint64_t)v10 * 72;
    a1->f0x4_32 = v10 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v11 + 8)))->ctor(((struct s_14169f970_2 *)(local_80)));
    v12 = *(uint128_u *)&local_60[12];
    *(uint128_u *)(((char *)(v11)) + 40) = *(uint128_u *)local_60;
    *(uint128_u *)(((char *)(v11)) + 52) = v12;
    sub_144df8490(((char *)(v11)) + 68, *(uint32_u *)&local_60[28]);
    *(uint32_u *)(((char *)(v11)) + 72) = *(uint32_u *)&local_60[32];
    v13 = *(uint8_t *)&local_60[36];
    *(uint8_t *)(((char *)(v11)) + 76) = v13;
    return v13;
}

int8_t sub_14019d850(void *a1)
{
    return sub_14019d870(((struct s_14019d870_0 *)(((char *)(a1)) + 2496)));
}

int32_t sub_14019d860(struct s_14001bd70_0 *a1)
{
    if (a1 != NULL) {
        return sub_14001bd70(a1);
    }
    return 0;
}

int8_t sub_14019d870(struct s_14019d870_0 *a1)
{
    struct s_14019d870_32 *v1, *v5, *v9, *v13, *v17, *v21;
    uint64_t v2, v6, v7, v10, v11, v14, v15, v18, v19, v20, v22, v23;
    uint32_t v3, v8, v12, v16;
    uint8_t v4;

    v1 = (struct s_14019d870_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465e6020__vf2), 0)) {
        v1 = (struct s_14019d870_32 *)((fn_t)v2)(v1);
        v3 = (uint32_t)(uint64_t)v1;
    } else {
        v3 = v1->f0x1a_16;
    }
    v4 = 1;
    if (v3 > 0) {
        return v4;
    }
    v5 = (struct s_14019d870_32 *)a1->f0x8_64;
    v6 = *(uint64_u *)(v5->f0x50_64 + 16);
    if (v6 != (uint64_t)class_1465e6020__vf2) {
        v7 = ((fn_t)v6)(((char *)((void *)v5)) + 80);
        v8 = v7;
        v4 = 1;
    } else {
        v8 = v5->f0x6a_16;
    }
    if (v8 > 0) {
        return v4;
    }
    v9 = (struct s_14019d870_32 *)a1->f0x8_64;
    v10 = *(uint64_u *)(v9->f0xa0_64 + 16);
    if (__builtin_expect(!!(v10 != (uint64_t)class_1465e6020__vf2), 0)) {
        v11 = ((fn_t)v10)(((char *)((void *)v9)) + 160);
        v12 = v11;
        v4 = 1;
    } else {
        v12 = v9->f0xba_16;
    }
    if (v12 > 0) {
        return v4;
    }
    v13 = (struct s_14019d870_32 *)a1->f0x8_64;
    v14 = *(uint64_u *)(v13->f0xf0_64 + 16);
    if (v14 != (uint64_t)class_1465e6020__vf2) {
        v15 = ((fn_t)v14)(((char *)((void *)v13)) + 240);
        v16 = v15;
        v4 = 1;
    } else {
        v16 = v13->f0x10a_16;
    }
    if (v16 > 0) {
        return v4;
    }
    v17 = (struct s_14019d870_32 *)a1->f0x8_64;
    v18 = *(uint64_u *)(v17->f0x140_64 + 16);
    if (v18 != (uint64_t)class_1465e6020__vf2) {
        v19 = ((fn_t)v18)(((char *)((void *)v17)) + 320);
        v20 = (uint32_t)v19;
        v4 = 1;
    } else {
        v20 = v17->f0x15a_16;
    }
    if ((int32_t)v20 > 0) {
        return v4;
    }
    v21 = (struct s_14019d870_32 *)a1->f0x8_64;
    v22 = *(uint64_u *)(v21->f0x190_64 + 16);
    if (v22 != (uint64_t)class_1465e6020__vf2) {
        v23 = ((fn_t)v22)(((char *)((void *)v21)) + 400, v20);
    } else {
        v23 = v21->f0x1aa_16;
    }
    return (int32_t)v23 > 0;
}

void sub_14019d9f0(void)
{
    return;
}

int8_t sub_14019da00(uint32_t a1)
{
    return a1 - 11 < 2;
}

uint64_t sub_14019da10(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1416 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}

struct class_14669fee0 *class_14669fee0::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669fee0_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669fee0_vtbl *)((void *)&g_14669fee0));
    return this;
}

struct class_14669bc60 *class_14669bc60::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669bc60_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669bc60_vtbl *)((void *)&g_14669bc60));
    return this;
}

void sub_14019da90(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v4, v6, v13, v19, v29, v30, v31, v35, v40, v49, v59, v71, v73, v76;
    void *v2, *v9, *v18, *v22, *v23, *v32, *v36, *v42, *v43, *v46, *v47, *v51, *v54, *v60, *v61, *v62,
        *v63, *v66, *v69, *v72, *v74, *v75, *v80;
    uint64_t v3, v5, v7, v8, v10, v12, v14, v15, v16, v17, v20, v24;
    uint32_t v11, v21, v25, v26, v27, v28, v33, v34, v37, v38, v39, v41, v44, v45, v48, v50, v52, v53,
        v55, v56, v57, v58, v64, v65, v67, v68, v70, v77, v78, v79;
    uint8_t local_5c[28];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if (a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    sub_144df8490(local_5c, *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4));
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = ((char *)(a1)) + (v8 << 3);
                            if (*(uint32_u *)(((char *)(v9)) + 8) < *(uint32_u *)(((char *)(v9)) + 4)) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0 && v7 == v5), 0)) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (v7 >= v3) {
                        for (;;) {
                            v10 = (v7 - 1) >> 1;
                            v11 = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                            if (v11 >= *(uint32_u *)local_5c) break;
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v11;
                            if (v10 < v3) {
                                v7 = v10;
                                break;
                            }
                            v7 = v10;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)local_5c;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    sub_144df8490(local_5c, *(uint32_u *)a2);
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v12 = (uint64_t)a2 - (uint64_t)a1;
                    v13 = v12 >> 2;
                    v14 = v13 - 1;
                    v15 = v14 >> 1;
                    if (v15 < 1) {
                        v16 = 0;
                    } else {
                        v17 = 0;
                        do {
                            v18 = ((char *)(a1)) + (v17 << 3);
                            if (*(uint32_u *)(((char *)(v18)) + 8) < *(uint32_u *)(((char *)(v18)) + 4)) {
                                v16 = (v17 << 1) + 1;
                            } else {
                                v16 = (v17 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = *(uint32_u *)(((char *)(a1)) + (v16 << 2));
                            v17 = v16;
                        } while (v17 < v15);
                    }
                    if (((uint8_t)v12 & 4) == 0 && v16 == v15) {
                        *(uint32_u *)(((char *)(a1)) + (v15 << 2)) = *(uint32_u *)(((char *)(a1)) + (v13 << 2) - 4);
                        v16 = v14;
                    }
                    if (v16 < 1) goto continue_b113;
                    for (;;) {
                        v19 = v16 - 1;
                        v20 = v19 >> 1;
                        v21 = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                        if (v21 >= *(uint32_u *)local_5c) break;
                        *(uint32_u *)(((char *)(a1)) + (v16 << 2)) = v21;
                        if (v19 <= 1) {
                            v16 = 0;
                            break;
                        }
                        v16 = v20;
                    }
                continue_b113:
                    *(uint32_u *)(((char *)(a1)) + (v16 << 2)) = *(uint32_u *)local_5c;
                    if (v12 <= 4) {
                        return;
                    }
                }
            }
            v22 = ((char *)(a2)) - 4;
            v23 = ((char *)(a1)) + (v3 << 2);
            *(uint64_u *)&local_5c[20] = a3;
            *(ptr_u *)&local_5c[12] = v2;
            *(uint64_u *)&local_5c[4] = v3;
            v24 = (int64_t)((uint64_t)v22 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v24 < 41), 0)) {
                v25 = *(uint32_u *)v23;
                if (v25 >= *(uint32_u *)a1) {
                    v26 = v25;
                } else {
                    sub_144df8490(local_5c, v25);
                    *(uint32_u *)v23 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    v26 = *(uint32_u *)v23;
                }
                v27 = *(uint32_u *)v22;
                if (v27 < v26) {
                    sub_144df8490(local_5c, v27);
                    *(uint32_u *)v22 = *(uint32_u *)v23;
                    v28 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = v28;
                    if (v28 < *(uint32_u *)a1) {
                        sub_144df8490(local_5c, *(uint32_u *)v23);
                        *(uint32_u *)v23 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    }
                }
            } else {
                v29 = v24 + 1;
                v30 = v29 >> 3;
                v31 = v30 << 2;
                v32 = ((char *)(a1)) + v31;
                v33 = *(uint32_u *)v32;
                if (v33 >= *(uint32_u *)a1) {
                    v34 = v33;
                } else {
                    sub_144df8490(local_5c, v33);
                    *(uint32_u *)v32 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    v34 = *(uint32_u *)v32;
                }
                v35 = v29 & 0xfffffffffffffff8;
                v36 = ((char *)(a1)) + v35;
                v37 = *(uint32_u *)v36;
                if (v37 < v34) {
                    sub_144df8490(local_5c, v37);
                    *(uint32_u *)v36 = *(uint32_u *)v32;
                    v38 = *(uint32_u *)local_5c;
                    *(uint32_u *)v32 = v38;
                    if (v38 < *(uint32_u *)a1) {
                        sub_144df8490(local_5c, *(uint32_u *)v32);
                        *(uint32_u *)v32 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    }
                }
                v39 = *(uint32_u *)v23;
                v40 = -v30;
                if (v39 >= *(uint32_u *)(((char *)(v23)) - v31)) {
                    v41 = v39;
                } else {
                    sub_144df8490(local_5c, v39);
                    v42 = ((char *)(v23)) + (v40 << 2);
                    *(uint32_u *)v23 = *(uint32_u *)v42;
                    *(uint32_u *)v42 = *(uint32_u *)local_5c;
                    v41 = *(uint32_u *)v23;
                }
                v43 = ((char *)(v23)) + v31;
                v44 = *(uint32_u *)v43;
                if (__builtin_expect(!!(v44 < v41), 1)) {
                    sub_144df8490(local_5c, v44);
                    *(uint32_u *)v43 = *(uint32_u *)v23;
                    v45 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = v45;
                    v46 = ((char *)(v23)) + (v40 << 2);
                    if (v45 < *(uint32_u *)v46) {
                        sub_144df8490(local_5c, *(uint32_u *)v23);
                        *(uint32_u *)v23 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = *(uint32_u *)local_5c;
                    }
                }
                v47 = ((char *)(v22)) + (v40 << 2);
                v48 = *(uint32_u *)v47;
                v49 = -(v30 << 1);
                if (v48 >= *(uint32_u *)(((char *)(v22)) - v35)) {
                    v50 = v48;
                } else {
                    sub_144df8490(local_5c, v48);
                    v51 = ((char *)(v22)) + (v49 << 2);
                    *(uint32_u *)v47 = *(uint32_u *)v51;
                    *(uint32_u *)v51 = *(uint32_u *)local_5c;
                    v50 = *(uint32_u *)v47;
                }
                v52 = *(uint32_u *)v22;
                if (v52 < v50) {
                    sub_144df8490(local_5c, v52);
                    *(uint32_u *)v22 = *(uint32_u *)v47;
                    v53 = *(uint32_u *)local_5c;
                    *(uint32_u *)v47 = v53;
                    v54 = ((char *)(v22)) + (v49 << 2);
                    if (v53 < *(uint32_u *)v54) {
                        sub_144df8490(local_5c, *(uint32_u *)v47);
                        *(uint32_u *)v47 = *(uint32_u *)v54;
                        *(uint32_u *)v54 = *(uint32_u *)local_5c;
                    }
                }
                v55 = *(uint32_u *)v23;
                if (v55 >= *(uint32_u *)v32) {
                    v56 = v55;
                } else {
                    sub_144df8490(local_5c, v55);
                    *(uint32_u *)v23 = *(uint32_u *)v32;
                    *(uint32_u *)v32 = *(uint32_u *)local_5c;
                    v56 = *(uint32_u *)v23;
                }
                v57 = *(uint32_u *)v47;
                if (v57 < v56) {
                    sub_144df8490(local_5c, v57);
                    *(uint32_u *)v47 = *(uint32_u *)v23;
                    v58 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = v58;
                    if (v58 < *(uint32_u *)v32) {
                        sub_144df8490(local_5c, *(uint32_u *)v23);
                        *(uint32_u *)v23 = *(uint32_u *)v32;
                        *(uint32_u *)v32 = *(uint32_u *)local_5c;
                    }
                }
            }
            v59 = *(uint64_u *)&local_5c[4];
            while ((uint64_t)v23 > (uint64_t)a1) {
                v60 = ((char *)(v23)) - 4;
                if (*(uint32_u *)v23 != *(uint32_u *)v60) break;
                v23 = v60;
            }
            v61 = ((char *)(a1)) + (v59 << 2) + 4;
            while ((uint64_t)v61 < (uint64_t)a2) {
                if (*(uint32_u *)v23 != *(uint32_u *)v61) break;
                v61 = ((char *)(v61)) + 4;
            }
            v62 = v61;
            v63 = v23;
            for (;;) {
                for (; (uint64_t)v61 < (uint64_t)a2; v61 = ((void *)((uint64_t)v61 + 4))) {
                    v64 = *(uint32_u *)v23;
                    v65 = *(uint32_u *)v61;
                    if (v64 < v65) continue;
                    if (v64 > v65) break;
                    if (v61 != v62) {
                        sub_144df8490(local_5c, *(uint32_u *)v62);
                        *(uint32_u *)v62 = *(uint32_u *)v61;
                        *(uint32_u *)v61 = *(uint32_u *)local_5c;
                    }
                    v62 = ((char *)(v62)) + 4;
                }
                if ((uint64_t)v63 <= (uint64_t)a1) {
                    v66 = v63;
                } else {
                    do {
                        v67 = *(uint32_u *)v23;
                        v66 = ((char *)(v63)) - 4;
                        v68 = *(uint32_u *)v66;
                        if (v68 >= v67) {
                            if (v68 > v67) {
                                v66 = v63;
                                goto L_b55;
                            }
                            v69 = ((char *)(v23)) - 4;
                            if (v63 == v23) {
                                v23 = v69;
                            } else {
                                sub_144df8490(local_5c, *(uint32_u *)v69);
                                *(uint32_u *)v69 = *(uint32_u *)v66;
                                *(uint32_u *)v66 = *(uint32_u *)local_5c;
                                v23 = v69;
                            }
                        }
                        v63 = v66;
                    } while ((uint64_t)v63 > (uint64_t)a1);
                }
            L_b55:
                if (v61 == a2 && v66 == a1) break;
                if (v66 == a1) {
                    v70 = *(uint32_u *)v23;
                    if (v62 == v61) {
                        v71 = v70;
                    } else {
                        sub_144df8490(local_5c, v70);
                        *(uint32_u *)v23 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = *(uint32_u *)local_5c;
                        v71 = *(uint32_u *)v23;
                    }
                    sub_144df8490(local_5c, v71);
                    *(uint32_u *)v23 = *(uint32_u *)v61;
                    *(uint32_u *)v61 = *(uint32_u *)local_5c;
                    v61 = ((char *)(v61)) + 4;
                    v23 = ((char *)(v23)) + 4;
                    v62 = ((char *)(v62)) + 4;
                    v63 = v66;
                } else {
                    v63 = ((char *)(v66)) - 4;
                    if (v61 == a2) {
                        v72 = ((char *)(v23)) - 4;
                        if (v66 != v23) {
                            sub_144df8490(local_5c, *(uint32_u *)v63);
                            *(uint32_u *)v63 = *(uint32_u *)v72;
                            *(uint32_u *)v72 = *(uint32_u *)local_5c;
                        }
                        v62 = ((char *)(v62)) - 4;
                        sub_144df8490(local_5c, *(uint32_u *)v72);
                        *(uint32_u *)v72 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = *(uint32_u *)local_5c;
                        v23 = v72;
                    } else {
                        sub_144df8490(local_5c, *(uint32_u *)v61);
                        *(uint32_u *)v61 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = *(uint32_u *)local_5c;
                        v61 = ((char *)(v61)) + 4;
                    }
                }
            }
            v73 = *(uint64_u *)&local_5c[20];
            a3 = (v73 >> 2) + (v73 >> 1);
            if (!((int64_t)((uint64_t)v23 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_5c[12] - (uint64_t)v62))) {
                sub_14019da90(a1, v23, a3);
                v2 = a2;
                a1 = v62;
            } else {
                sub_14019da90(v62, a2, a3);
                v2 = v23;
                a2 = v23;
                v62 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v62;
    }
    if (a1 == a2) {
        return;
    }
    v74 = ((char *)(a1)) + 4;
    if (v74 == a2) {
        return;
    }
    v75 = v74;
    v76 = 0;
    do {
        sub_144df8490(local_5c, *(uint32_u *)v75);
        v77 = *(uint32_u *)local_5c;
        if (v77 >= *(uint32_u *)a1) {
            v78 = v77;
            v79 = *(uint32_u *)(((char *)(v75)) - 4);
            v80 = v75;
            for (;;) {
                if (v78 >= v79) break;
                *(uint32_u *)v80 = v79;
                v78 = *(uint32_u *)local_5c;
                v79 = *(uint32_u *)(((char *)(v80)) - 8);
                v80 = ((char *)(v80)) - 4;
            }
            *(uint32_u *)v80 = v78;
        } else {
            memmove(v74, a1, (v76 << 2) + 4);
            *(uint32_u *)a1 = *(uint32_u *)local_5c;
        }
        v75 = ((char *)(v75)) + 4;
        v76 = v76 + 1;
    } while (v75 != a2);
    return;
}

void *class_1465e5b10::vf5(void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if (__builtin_expect(!!((uint8_t)sub_144eec1e0(this->f0x40_32) != 0), 0)) {
        this->vf6(local_b8);
        v1 = *(v256_u *)local_b8;
        v2 = *(uint128_t *)&local_b8[48];
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_b8[16];
        *(v256_u *)a2 = v1;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        local_d8 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144e46d90(&local_d8, &local_c8);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v6 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v8 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v_select32x4(v_eq32x4(v10, 0), v14, v13);
        v16 = v_select32x4(v_sub32x4(0, v10), v14, v13);
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = (uint32_t)v17;
        v20 = (uint32_t)v18;
        v21 = v_shuffle32x4(v18, v17, 2, 2, 6, 6);
        v22 = v_shuffle32x4(v17, v18, 2, 2, 6, 6);
        v23 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v17, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v24 = v_fadd32x4(v23, v23);
        v25 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v27, v24, v_fmul32x4(v28, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v25), v29, v_fmul32x4(v26, v24));
        v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v4 = local_c8;
    }
    *(uint128_t *)(((char *)(a2)) + 48) = v4;
    return a2;
}

uint64_t sub_14019e410(void *a1, struct s_14019e410_1 *a2, void *a3, void *a4)
{
    int16_t v1;
    uint32_t v2, v4, v6, v10, v11;
    void *v3;
    uint64_t v5, v7, v8;
    struct s_14019e410_32 *v9;

    v1 = *(uint16_u *)a3;
    v2 = a2->f0x4_32;
    if ((int32_t)v2 < v1) {
        return   v1;
    }
    v3 = ((char *)(a1)) + 8;
    v4 = v1;
    v5 = v1;
    v6 = 0;
    v7 = v1;
    v8 = 0;
    while (v2 != v4) {
        v9 = ((struct s_14019e410_32 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)(uint16_t)v5 << 3))));
        if (*(uint32_u *)a4 != v9->f0x2c_32) break;
        v10 = *(uint32_u *)(v9->f0x8_64 + 176);
        if (v6 != v10) {
            sub_14019e4d0(((struct s_14175bdf0_37 *)(((char *)(v3)) + ((uint64_t)v6 << 5))), v7, v8);
            v5 = *(uint16_u *)a3;
            v8 = 0;
            v6 = v10;
            v7 = v5;
        }
        v11 = (uint32_t)v5 + 1;
        *(uint16_u *)a3 = v11;
        if (v2 < (uint16_t)v11) {
            return   v11;
        }
        v4 = (uint16_t)v11;
        v5 = v11;
        v8 = (uint32_t)v8 + 1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14019e4d0)(((struct s_14175bdf0_37 *)(((char *)(v3)) + ((uint64_t)v6 << 5))), v7, v8)));
}

void sub_14019e4d0(struct s_14505cac0_0 *a1, uint16_t a2, uint16_t a3)
{
    sub_14505cac0(a1, a2, a3); return;
}

void sub_14019e4e0(struct s_14019e4e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v9, v13, v17, v21;
    void *v2, *v3, *v6, *v7, *v10, *v11, *v14, *v15, *v18, *v19, *v22, *v23;
    uint128_t v4, v8, v12, v16, v20, v24;
    uint8_t local_80[80];

    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(a1->f0x0_32 < 6), 0)) {
        sub_1449788e0(a1);
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + (uint64_t)v1 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v3))->ctor(((struct s_14169f970_2 *)(local_80)));
        v4 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v3)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v3)) + 44) = v4;
        sub_144df8490(((char *)(v3)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v3)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v3)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v3)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v5 = a1->f0x4_32;
    v6 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v5 + 1;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint64_t)v5 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v7))->ctor(((struct s_14169f970_2 *)(local_80)));
        v8 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v7)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v7)) + 44) = v8;
        sub_144df8490(((char *)(v7)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v7)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v7)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v7)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v9 = a1->f0x4_32;
    v10 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v9 + 1;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + (uint64_t)v9 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v11))->ctor(((struct s_14169f970_2 *)(local_80)));
        v12 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v11)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v11)) + 44) = v12;
        sub_144df8490(((char *)(v11)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v11)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v11)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v11)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v13 = a1->f0x4_32;
    v14 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v13 + 1;
    if (v14 != NULL) {
        v15 = ((char *)(v14)) + (uint64_t)v13 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v15))->ctor(((struct s_14169f970_2 *)(local_80)));
        v16 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v15)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v15)) + 44) = v16;
        sub_144df8490(((char *)(v15)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v15)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v15)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v15)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v17 = a1->f0x4_32;
    v18 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v17 + 1;
    if (v18 != NULL) {
        v19 = ((char *)(v18)) + (uint64_t)v17 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v19))->ctor(((struct s_14169f970_2 *)(local_80)));
        v20 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v19)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v19)) + 44) = v20;
        sub_144df8490(((char *)(v19)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v19)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v19)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v19)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v21 = a1->f0x4_32;
    v22 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v21 + 1;
    if (v22 != NULL) {
        v23 = ((char *)(v22)) + (uint64_t)v21 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v23))->ctor(((struct s_14169f970_2 *)(local_80)));
        v24 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v23)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v23)) + 44) = v24;
        sub_144df8490(((char *)(v23)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v23)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v23)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v23)) + 72) = *(uint64_u *)&local_80[72];
    }
    return;
}

void sub_14019e7f0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v11, v12, v13, v27, v28, v35, v42, v55, v56, v62, v69, v84, v85, v92, v99, v101, v114,
        v115, v122, v129, v131, v133, v134, v136, v137, v138, v139, v157, v174;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v14, *v15, *v34, *v61, *v72, *v91, *v102, *v121, *v132, *v135,
        *v140, *v141, *v142, *v159, *v160, *v176;
    uint64_t v3, v4, v8;
    struct s_14019e7f0_32 *v16, *v17, *v44, *v45, *v73, *v74, *v103, *v104, *v143, *v144, *v161;
    uint32_t v18, v19, v20, v21, v24, v25, v31, v32, v40, v41, v46, v47, v48, v49, v52, v53, v59, v60,
        v67, v68, v75, v76, v77, v78, v81, v82, v88, v89, v97, v98, v105, v106, v107, v108, v111, v112,
        v118, v119, v127, v128, v145, v146, v150, v151, v155, v156, v162, v163, v167, v168, v172, v173;
    struct s_14019e7f0_33 *v22, *v23, *v36, *v43, *v50, *v51, *v63, *v70, *v79, *v80, *v93, *v100, *v109,
        *v110, *v123, *v130, *v148, *v149, *v158, *v165, *v166, *v175;
    bool v26, v29, v30, v33, v37, v38, v39, v54, v57, v58, v64, v65, v66, v71, v83, v86, v87, v90, v94,
        v95, v96, v113, v116, v117, v120, v124, v125, v126, v147, v152, v153, v154, v164, v169, v170,
        v171;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(((char *)(a1)) + (v3 << 3));
                    sub_1449789a0(a1, v3, v1 >> 3, local_58);
                    a1 = (void *)local_68;
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (uint64_t)v2 - (uint64_t)a1;
                if (v4 < 9) {
                    return;
                }
                v5 = ((char *)(v2)) - 8;
                for (;;) {
                    v4 = v4 - 8;
                    *(uint64_u *)local_58 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    sub_1449789a0(a1, 0, v4 >> 3, local_58);
                    if (v4 <= 8) {
                        return;
                    }
                    v5 = ((char *)(v5)) - 8;
                    a1 = (void *)local_68;
                }
            }
            *(ptr_u *)&local_58[8] = a2;
            *(uint64_u *)&local_58[16] = a3;
            v6 = ((char *)(a1)) + (v1 >> 4 << 3);
            v7 = ((char *)(v2)) - 8;
            v8 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 3;
            if (v8 < 41) {
                v9 = a1;
                v10 = v7;
            } else {
                v11 = v8 + 1;
                v12 = v11 & 0xfffffffffffffff8;
                v9 = ((char *)(a1)) + v12;
                v13 = v11 >> 3 << 4;
                sub_144978be0(a1, v9, ((char *)(a1)) + v13);
                sub_144978be0(((char *)(v6)) - v12, v6, ((char *)(v6)) + v12);
                v10 = ((char *)(v7)) - v12;
                sub_144978be0(((char *)(v7)) - v13, v10, v7);
            }
            sub_144978be0(v9, v6, v10);
            v14 = (void *)local_68;
            local_60 = (uint64_t)v2;
            a2 = v6;
            for (;;) {
                v15 = ((char *)(a2)) - 8;
                v16 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v15));
                v17 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                v18 = v16->f0x2c_32;
                v19 = v17->f0x2c_32;
                if (v18 != v19) {
                    if (v18 < v19) break;
                    v20 = v19;
                    v21 = v18;
                } else {
                    v22 = (struct s_14019e7f0_33 *)v16->f0x8_64;
                    v23 = (struct s_14019e7f0_33 *)v17->f0x8_64;
                    v24 = v22->f0x14_32;
                    v25 = v23->f0x14_32;
                    v26 = v24 > 3;
                    if (__builtin_expect(!!(v26 || v24 == 2), 0)) {
                        if (__builtin_expect(!!(v25 <= 3 && v25 != 2), 1)) {
                            v27 = v25;
                            v28 = v24;
                            goto L_b34;
                        }
                        if (v24 != 3) goto L_14019e986;
                    }
                    v29 = v25 > 3;
                    if (v29) break;
                    v30 = v25 == 2;
                    if (v30) break;
                    if (!v26 && v24 != 2 && !v29 && !v30) {
                        v31 = v16->f0x30_32;
                        v32 = v17->f0x30_32;
                        v14 = (void *)local_68;
                        if ((uint8_t)(v31 == v32 ? (uint32_t)(v24 < v25) : (uint32_t)(v31 < v32)) == 0) {
                            v27 = v25;
                            v28 = v24;
                            goto L_b34;
                        }
                        break;
                    }
                L_14019e986:
                    if (__builtin_expect(!!(v24 != v25), 0)) {
                        if ((int32_t)v24 >= (int32_t)v25) {
                            v27 = v25;
                            v28 = v24;
                            goto L_b34;
                        }
                        break;
                    }
                    if (v24 == 4) {
                        if (v22->f0xb4_8 >= v23->f0xb4_8) {
                            v33 = v23->f0xb4_8 < v22->f0xb4_8;
                            goto L_b54;
                        }
                        break;
                    }
                    if (v24 != 2) {
                        v27 = v24;
                        v28 = v24;
                        goto L_b34;
                    }
                    v34 = (void *)v22->f0x0_64;
                    v35 = VTCALL(v34, 21)(v22, v34, v25, v14);
                    v36 = (struct s_14019e7f0_33 *)v17->f0x8_64;
                    if ((uint32_t)v35 < (uint32_t)VCALL(v36, 21)(v36)) {
                        v2 = (void *)local_60;
                        v14 = (void *)local_68;
                        break;
                    }
                    v16 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v15));
                    v17 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                    v20 = v17->f0x2c_32;
                    v21 = v16->f0x2c_32;
                    v14 = (void *)local_68;
                    v2 = (void *)local_60;
                }
                if (v20 != v21) {
                    v33 = v20 < v21;
                } else {
                    v23 = (struct s_14019e7f0_33 *)v17->f0x8_64;
                    v22 = (struct s_14019e7f0_33 *)v16->f0x8_64;
                    v27 = v23->f0x14_32;
                    v28 = v22->f0x14_32;
                L_b34:
                    v37 = (uint32_t)v27 > 3;
                    if (__builtin_expect(!!(v37 || (uint32_t)v27 == 2), 0)) {
                        if ((uint32_t)v28 <= 3 && (uint32_t)v28 != 2) goto continue_b55;
                        if ((uint32_t)v27 != 3) goto L_14019ea4f;
                    }
                    v38 = (uint32_t)v28 > 3;
                    if (v38) break;
                    v39 = (uint32_t)v28 == 2;
                    if (v39) break;
                    if (__builtin_expect(!!(!v37 && (uint32_t)v27 != 2 && !v38 && !v39), 1)) {
                        v40 = v17->f0x30_32;
                        v41 = v16->f0x30_32;
                        if ((uint8_t)(v40 == v41 ? (uint32_t)((uint32_t)v27 < (uint32_t)v28) : (uint32_t)(v40 < v41)) == 0) goto continue_b55;
                        break;
                    }
                L_14019ea4f:
                    if (__builtin_expect(!!((uint32_t)v27 != (uint32_t)v28), 1)) {
                        if ((int32_t)v27 >= (int32_t)v28) goto continue_b55;
                        break;
                    }
                    if (!((uint32_t)v28 == 4)) {
                        if ((uint32_t)v28 != 2) goto continue_b55;
                        v42 = VCALL(v23, 21)(v23, v28, v27, v14);
                        v43 = (struct s_14019e7f0_33 *)v16->f0x8_64;
                        v33 = (uint32_t)v42 < (uint32_t)VCALL(v43, 21)(v43);
                        v14 = (void *)local_68;
                        v2 = (void *)local_60;
                    } else {
                        v33 = v23->f0xb4_8 < v22->f0xb4_8;
                    }
                }
            L_b54:
                if (v33) break;
            continue_b55:
                if (__builtin_expect(!!((uint64_t)v15 <= (uint64_t)v14), 1)) {
                    a2 = v15;
                    break;
                }
                a2 = v15;
            }
            for (;;) {
                v6 = ((char *)(v6)) + 8;
                if ((uint64_t)v6 >= (uint64_t)v2) break;
                v44 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                v45 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v6));
                v46 = v45->f0x2c_32;
                v47 = v44->f0x2c_32;
                if (v46 != v47) {
                    if (v46 < v47) break;
                    v48 = v47;
                    v49 = v46;
                } else {
                    v50 = (struct s_14019e7f0_33 *)v45->f0x8_64;
                    v51 = (struct s_14019e7f0_33 *)v44->f0x8_64;
                    v52 = v50->f0x14_32;
                    v53 = v51->f0x14_32;
                    v54 = v52 > 3;
                    if (__builtin_expect(!!(v54 || v52 == 2), 0)) {
                        if (__builtin_expect(!!(v53 <= 3 && v53 != 2), 1)) {
                            v55 = v53;
                            v56 = v52;
                            goto L_b84;
                        }
                        if (v52 != 3) goto L_14019eb71;
                    }
                    v57 = v53 > 3;
                    if (v57) break;
                    v58 = v53 == 2;
                    if (v58) break;
                    if (!v54 && v52 != 2 && !v57 && !v58) {
                        v59 = v45->f0x30_32;
                        v60 = v44->f0x30_32;
                        v14 = (void *)local_68;
                        if (__builtin_expect(!!((uint8_t)(v59 == v60 ? (uint32_t)(v52 < v53) : (uint32_t)(v59 < v60)) == 0), 0)) {
                            v55 = v53;
                            v56 = v52;
                            goto L_b84;
                        }
                        break;
                    }
                L_14019eb71:
                    if (__builtin_expect(!!(v52 != v53), 0)) {
                        if ((int32_t)v52 >= (int32_t)v53) {
                            v55 = v53;
                            v56 = v52;
                            goto L_b84;
                        }
                        break;
                    }
                    if (v52 == 4) {
                        if (v50->f0xb4_8 >= v51->f0xb4_8) goto L_b105;
                        break;
                    }
                    if (v52 != 2) {
                        v55 = v52;
                        v56 = v52;
                        goto L_b84;
                    }
                    v61 = (void *)v50->f0x0_64;
                    v62 = VTCALL(v61, 21)(v50, v61, v53, v14);
                    v63 = (struct s_14019e7f0_33 *)v44->f0x8_64;
                    if ((uint32_t)v62 < (uint32_t)VCALL(v63, 21)(v63)) {
                        v2 = (void *)local_60;
                        v14 = (void *)local_68;
                        break;
                    }
                    v45 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v6));
                    v44 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                    v48 = v44->f0x2c_32;
                    v49 = v45->f0x2c_32;
                    v14 = (void *)local_68;
                    v2 = (void *)local_60;
                }
                if (__builtin_expect(!!(v48 == v49), 0)) {
                    v51 = (struct s_14019e7f0_33 *)v44->f0x8_64;
                    v50 = (struct s_14019e7f0_33 *)v45->f0x8_64;
                    v55 = v51->f0x14_32;
                    v56 = v50->f0x14_32;
                L_b84:
                    v64 = (uint32_t)v55 > 3;
                    if (__builtin_expect(!!(v64 || (uint32_t)v55 == 2), 0)) {
                        if ((uint32_t)v56 <= 3 && (uint32_t)v56 != 2) continue;
                        if ((uint32_t)v55 != 3) goto L_14019ec44;
                    }
                    v65 = (uint32_t)v56 > 3;
                    if (v65) break;
                    v66 = (uint32_t)v56 == 2;
                    if (v66) break;
                    if (!v64 && (uint32_t)v55 != 2 && !v65 && !v66) {
                        v67 = v44->f0x30_32;
                        v68 = v45->f0x30_32;
                        if ((uint8_t)(v67 == v68 ? (uint32_t)((uint32_t)v55 < (uint32_t)v56) : (uint32_t)(v67 < v68)) == 0) continue;
                        break;
                    }
                L_14019ec44:
                    if ((uint32_t)v55 != (uint32_t)v56) {
                        if ((int32_t)v55 >= (int32_t)v56) continue;
                        break;
                    }
                    if (__builtin_expect(!!((uint32_t)v56 != 4), 0)) {
                        if ((uint32_t)v56 != 2) continue;
                        v69 = VCALL(v51, 21)(v51, v56, v55, v14);
                        v70 = (struct s_14019e7f0_33 *)v45->f0x8_64;
                        v71 = (uint32_t)v69 < (uint32_t)VCALL(v70, 21)(v70);
                        v2 = (void *)local_60;
                        v14 = (void *)local_68;
                        goto L_b101;
                    }
                L_b105:
                    if (v51->f0xb4_8 >= v50->f0xb4_8) continue;
                    break;
                }
                v71 = v48 < v49;
            L_b101:
                if (v71) break;
            }
            a1 = v6;
            v72 = a2;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v6 < (uint64_t)v2), 1)) {
                    v73 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v6));
                    v74 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                    v75 = v74->f0x2c_32;
                    v76 = v73->f0x2c_32;
                    if (v75 != v76) {
                        if (__builtin_expect(!!(v75 < v76), 1)) {
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                        v77 = v76;
                        v78 = v75;
                    } else {
                        v79 = (struct s_14019e7f0_33 *)v74->f0x8_64;
                        v80 = (struct s_14019e7f0_33 *)v73->f0x8_64;
                        v81 = v79->f0x14_32;
                        v82 = v80->f0x14_32;
                        v83 = v81 > 3;
                        if (__builtin_expect(!!(v83 || v81 == 2), 0)) {
                            if (__builtin_expect(!!(v82 <= 3 && v82 != 2), 0)) {
                                v84 = v82;
                                v85 = v81;
                                goto L_b138;
                            }
                            if (v81 != 3) goto L_14019ed83;
                        }
                        v86 = v82 > 3;
                        if (v86) {
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                        v87 = v82 == 2;
                        if (v87) {
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                        if (!v83 && v81 != 2 && !v86 && !v87) {
                            v88 = v74->f0x30_32;
                            v89 = v73->f0x30_32;
                            v14 = (void *)local_68;
                            if ((uint8_t)(v88 == v89 ? (uint32_t)(v81 < v82) : (uint32_t)(v88 < v89)) == 0) {
                                v84 = v82;
                                v85 = v81;
                                goto L_b138;
                            }
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                    L_14019ed83:
                        if (__builtin_expect(!!(v81 != v82), 0)) {
                            if ((int32_t)v81 >= (int32_t)v82) {
                                v84 = v82;
                                v85 = v81;
                                goto L_b138;
                            }
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                        if (v81 == 4) {
                            if (v79->f0xb4_8 < v80->f0xb4_8) {
                                v6 = ((char *)(v6)) + 8;
                                continue;
                            }
                            v90 = v80->f0xb4_8 < v79->f0xb4_8;
                            goto L_b214;
                        }
                        if (v81 != 2) {
                            v84 = v81;
                            v85 = v81;
                            goto L_b138;
                        }
                        v91 = (void *)v79->f0x0_64;
                        v92 = VTCALL(v91, 21)(v79, v91, v82, v14);
                        v93 = (struct s_14019e7f0_33 *)v73->f0x8_64;
                        if ((uint32_t)v92 < (uint32_t)VCALL(v93, 21)(v93)) {
                            v2 = (void *)local_60;
                            v14 = (void *)local_68;
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                        v74 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                        v73 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v6));
                        v77 = v73->f0x2c_32;
                        v78 = v74->f0x2c_32;
                        v14 = (void *)local_68;
                        v2 = (void *)local_60;
                    }
                    if (v77 != v78) {
                        v90 = v77 < v78;
                    } else {
                        v80 = (struct s_14019e7f0_33 *)v73->f0x8_64;
                        v79 = (struct s_14019e7f0_33 *)v74->f0x8_64;
                        v84 = v80->f0x14_32;
                        v85 = v79->f0x14_32;
                    L_b138:
                        v94 = (uint32_t)v84 > 3;
                        if (v94 || (uint32_t)v84 == 2) {
                            if (__builtin_expect(!!((uint32_t)v85 <= 3), 0)) {
                                if ((uint32_t)v85 != 2) {
                                    v90 = 0;
                                    goto L_b214;
                                }
                            }
                            if ((uint32_t)v84 != 3) goto L_14019ee4b;
                        }
                        v95 = (uint32_t)v85 > 3;
                        if (v95) goto L_b156;
                        v96 = (uint32_t)v85 == 2;
                        if (v96) goto L_b156;
                        if (!v94 && (uint32_t)v84 != 2 && !v95 && !v96) {
                            v97 = v73->f0x30_32;
                            v98 = v74->f0x30_32;
                            if ((uint8_t)(v97 == v98 ? (uint32_t)((uint32_t)v84 < (uint32_t)v85) : (uint32_t)(v97 < v98)) == 0) {
                                v90 = 0;
                                goto L_b214;
                            }
                            goto L_b156;
                        }
                    L_14019ee4b:
                        if ((uint32_t)v84 != (uint32_t)v85) {
                            if ((int32_t)v84 < (int32_t)v85) goto L_b156;
                            v90 = 0;
                        } else if ((uint32_t)v85 == 4) {
                            v90 = v80->f0xb4_8 < v79->f0xb4_8;
                        } else if ((uint32_t)v85 != 2) {
                            v90 = 0;
                        } else {
                            v99 = VCALL(v80, 21)(v80, v85, v84, v14);
                            v100 = (struct s_14019e7f0_33 *)v74->f0x8_64;
                            v90 = (uint32_t)v99 < (uint32_t)VCALL(v100, 21)(v100);
                            v14 = (void *)local_68;
                            v2 = (void *)local_60;
                        }
                    }
                L_b214:
                    if (!v90) {
                        if (v6 == a1) {
                            a1 = ((char *)(a1)) + 8;
                            v6 = ((char *)(v6)) + 8;
                            continue;
                        }
                        v101 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = *(uint64_u *)v6;
                        *(uint64_u *)v6 = v101;
                        a1 = ((char *)(a1)) + 8;
                        v6 = ((char *)(v6)) + 8;
                        continue;
                    }
                }
            L_b156:
                if ((uint64_t)v72 <= (uint64_t)v14) {
                    v102 = v72;
                } else {
                    do {
                        v103 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                        v102 = ((char *)(v72)) - 8;
                        v104 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v102));
                        v105 = v103->f0x2c_32;
                        v106 = v104->f0x2c_32;
                        if (v106 != v105) {
                            if (v106 < v105) goto continue_b210;
                            v107 = v105;
                            v108 = v106;
                        } else {
                            v109 = (struct s_14019e7f0_33 *)v104->f0x8_64;
                            v110 = (struct s_14019e7f0_33 *)v103->f0x8_64;
                            v111 = v109->f0x14_32;
                            v112 = v110->f0x14_32;
                            v113 = v111 > 3;
                            if (__builtin_expect(!!(v113 || v111 == 2), 0)) {
                                if (__builtin_expect(!!(v112 <= 3 && v112 != 2), 1)) {
                                    v114 = v112;
                                    v115 = v111;
                                    goto L_b186;
                                }
                                if (v111 != 3) goto L_14019ef41;
                            }
                            v116 = v112 > 3;
                            if (v116) goto continue_b210;
                            v117 = v112 == 2;
                            if (v117) goto continue_b210;
                            if (!v113 && v111 != 2 && !v116 && !v117) {
                                v118 = v104->f0x30_32;
                                v119 = v103->f0x30_32;
                                v14 = (void *)local_68;
                                if ((uint8_t)(v118 == v119 ? (uint32_t)(v111 < v112) : (uint32_t)(v118 < v119)) != 0) goto continue_b210;
                                v114 = v112;
                                v115 = v111;
                                goto L_b186;
                            }
                        L_14019ef41:
                            if (v111 != v112) {
                                if ((int32_t)v111 < (int32_t)v112) goto continue_b210;
                                v114 = v112;
                                v115 = v111;
                                goto L_b186;
                            }
                            if (__builtin_expect(!!(v111 == 4), 0)) {
                                if (v109->f0xb4_8 < v110->f0xb4_8) goto continue_b210;
                                v120 = v110->f0xb4_8 < v109->f0xb4_8;
                                goto L_b207;
                            }
                            if (v111 != 2) {
                                v114 = v111;
                                v115 = v111;
                                goto L_b186;
                            }
                            v121 = (void *)v109->f0x0_64;
                            v122 = VTCALL(v121, 21)(v109, v121, v112, v14);
                            v123 = (struct s_14019e7f0_33 *)v103->f0x8_64;
                            if ((uint32_t)v122 < (uint32_t)VCALL(v123, 21)(v123)) {
                                v14 = (void *)local_68;
                                v2 = (void *)local_60;
                                goto continue_b210;
                            }
                            v104 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v102));
                            v103 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                            v107 = v103->f0x2c_32;
                            v108 = v104->f0x2c_32;
                            v14 = (void *)local_68;
                            v2 = (void *)local_60;
                        }
                        if (v107 != v108) {
                            v120 = v107 < v108;
                        } else {
                            v110 = (struct s_14019e7f0_33 *)v103->f0x8_64;
                            v109 = (struct s_14019e7f0_33 *)v104->f0x8_64;
                            v114 = v110->f0x14_32;
                            v115 = v109->f0x14_32;
                        L_b186:
                            v124 = (uint32_t)v114 > 3;
                            if (__builtin_expect(!!(v124 || (uint32_t)v114 == 2), 0)) {
                                if (__builtin_expect(!!((uint32_t)v115 <= 3), 0)) {
                                    if ((uint32_t)v115 != 2) {
                                        v120 = 0;
                                        goto L_b207;
                                    }
                                }
                                if ((uint32_t)v114 != 3) goto L_14019f026;
                            }
                            v125 = (uint32_t)v115 > 3;
                            if (__builtin_expect(!!(v125), 0)) {
                                v102 = v72;
                                goto L_b220;
                            }
                            v126 = (uint32_t)v115 == 2;
                            if (v126) {
                                v102 = v72;
                                goto L_b220;
                            }
                            if (!v124 && (uint32_t)v114 != 2 && !v125 && !v126) {
                                v127 = v103->f0x30_32;
                                v128 = v104->f0x30_32;
                                if (__builtin_expect(!!((uint8_t)(v127 == v128 ? (uint32_t)((uint32_t)v114 < (uint32_t)v115) : (uint32_t)(v127 < v128)) == 0), 0)) {
                                    v120 = 0;
                                    goto L_b207;
                                }
                                v102 = v72;
                                goto L_b220;
                            }
                        L_14019f026:
                            if ((uint32_t)v114 != (uint32_t)v115) {
                                if ((int32_t)v114 < (int32_t)v115) {
                                    v102 = v72;
                                    goto L_b220;
                                }
                                v120 = 0;
                            } else if ((uint32_t)v115 == 4) {
                                v120 = v110->f0xb4_8 < v109->f0xb4_8;
                            } else if ((uint32_t)v115 != 2) {
                                v120 = 0;
                            } else {
                                v129 = VCALL(v110, 21)(v110, v115, v114, v14);
                                v130 = (struct s_14019e7f0_33 *)v104->f0x8_64;
                                v131 = VCALL(v130, 21)(v130);
                                v14 = (void *)local_68;
                                v2 = (void *)local_60;
                                if ((uint32_t)v129 < (uint32_t)v131) {
                                    v102 = v72;
                                    goto L_b220;
                                }
                                v120 = 0;
                            }
                        }
                    L_b207:
                        if (__builtin_expect(!!(v120), 1)) {
                            v102 = v72;
                            goto L_b220;
                        }
                        v132 = ((char *)(a2)) - 8;
                        if (v72 == a2) {
                            a2 = v132;
                        } else {
                            v133 = *(uint64_u *)v132;
                            *(uint64_u *)v132 = *(uint64_u *)v102;
                            *(uint64_u *)v102 = v133;
                            a2 = v132;
                        }
                    continue_b210:
                        v72 = v102;
                    } while ((uint64_t)v72 > (uint64_t)v14);
                }
            L_b220:
                if (v6 == v2 && v102 == v14) break;
                if (v102 == v14) {
                    v134 = *(uint64_u *)a2;
                    if (a1 != v6) {
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v134;
                        v134 = *(uint64_u *)a2;
                    }
                    *(uint64_u *)a2 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v134;
                    v6 = ((char *)(v6)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v72 = v102;
                } else {
                    v72 = ((char *)(v102)) - 8;
                    if (v6 == v2) {
                        v135 = ((char *)(a2)) - 8;
                        v136 = *(uint64_u *)v135;
                        if (v102 != a2) {
                            v137 = *(uint64_u *)v72;
                            *(uint64_u *)v72 = v136;
                            *(uint64_u *)v135 = v137;
                            v136 = v137;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v135 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v136;
                        a2 = v135;
                    } else {
                        v138 = *(uint64_u *)v6;
                        *(uint64_u *)v6 = *(uint64_u *)v72;
                        *(uint64_u *)v72 = v138;
                        v6 = ((char *)(v6)) + 8;
                    }
                }
            }
            v139 = *(uint64_u *)&local_58[16];
            a3 = (v139 >> 2) + (v139 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v14) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_14019e7f0(a1, v2, a3);
                a1 = (void *)local_68;
                v2 = a2;
                v140 = a1;
            } else {
                sub_14019e7f0(v14, a2, a3);
                a2 = v2;
                v140 = a1;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v140;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v141 = ((char *)(a1)) + 8;
    if (v141 == a2) {
        return;
    }
    v142 = a1;
    do {
        v143 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a1));
        v144 = ((struct s_14019e7f0_32 *)(*(ptr_u *)(((char *)(v142)) + 8)));
        v145 = v143->f0x2c_32;
        v146 = v144->f0x2c_32;
        if (v146 != v145) {
            v147 = v146 < v145;
        } else {
            v148 = (struct s_14019e7f0_33 *)v144->f0x8_64;
            v149 = (struct s_14019e7f0_33 *)v143->f0x8_64;
            v150 = v148->f0x14_32;
            v151 = v149->f0x14_32;
            v152 = v150 > 3;
            if (__builtin_expect(!!(v152 || v150 == 2), 0)) {
                if (v151 <= 3) {
                    if (v151 != 2) {
                        v147 = 0;
                        goto L_b257;
                    }
                }
                if (v150 != 3) goto L_14019f293;
            }
            v153 = v151 > 3;
            if (v153) {
                v147 = 1;
                goto L_b257;
            }
            v154 = v151 == 2;
            if (v154) {
                v147 = 1;
                goto L_b257;
            }
            if (!v152 && v150 != 2 && !v153 && !v154) {
                v155 = v144->f0x30_32;
                v156 = v143->f0x30_32;
                if ((uint8_t)(v155 == v156 ? (uint32_t)(v150 < v151) : (uint32_t)(v155 < v156)) != 0) {
                    v147 = 1;
                    goto L_b257;
                }
                v147 = 0;
                goto L_b257;
            }
        L_14019f293:
            if (v150 != v151) {
                if ((int32_t)v150 < (int32_t)v151) {
                    v147 = 1;
                } else {
                    v147 = 0;
                }
            } else if (v150 == 4) {
                if (v148->f0xb4_8 < v149->f0xb4_8) {
                    v147 = 1;
                } else {
                    v147 = 0;
                }
            } else if (v150 != 2) {
                v147 = 0;
            } else {
                v157 = VCALL(v148, 21)(v148, v149, v142, v151);
                v158 = (struct s_14019e7f0_33 *)v143->f0x8_64;
                v147 = (uint32_t)v157 < (uint32_t)VCALL(v158, 21)(v158);
            }
        }
    L_b257:
        if (v147) {
            sub_14503ae80(a1, v141, ((char *)(v142)) + 16);
            v159 = a1;
        } else {
            v159 = v141;
            for (;;) {
                v160 = ((char *)(v159)) - 8;
                v161 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v160));
                v162 = v161->f0x2c_32;
                v163 = v144->f0x2c_32;
                if (v163 != v162) {
                    v164 = v163 < v162;
                } else {
                    v165 = (struct s_14019e7f0_33 *)v144->f0x8_64;
                    v166 = (struct s_14019e7f0_33 *)v161->f0x8_64;
                    v167 = v165->f0x14_32;
                    v168 = v166->f0x14_32;
                    v169 = v167 > 3;
                    if (__builtin_expect(!!(v169 || v167 == 2), 0)) {
                        if (v168 <= 3 && v168 != 2) break;
                        if (v167 != 3) goto L_14019f38d;
                    }
                    v170 = v168 > 3;
                    if (v170) goto continue_b286;
                    v171 = v168 == 2;
                    if (v171) goto continue_b286;
                    if (!v169 && v167 != 2 && !v170 && !v171) {
                        v172 = v144->f0x30_32;
                        v173 = v161->f0x30_32;
                        if ((uint8_t)(v172 == v173 ? (uint32_t)(v167 < v168) : (uint32_t)(v172 < v173)) != 0) goto continue_b286;
                        break;
                    }
                L_14019f38d:
                    if (v167 != v168) {
                        if ((int32_t)v167 < (int32_t)v168) goto continue_b286;
                        break;
                    }
                    if (v167 != 4) {
                        if (v167 != 2) break;
                        v174 = VCALL(v165, 21)(v165, v166, v168);
                        v175 = (struct s_14019e7f0_33 *)v161->f0x8_64;
                        if ((uint32_t)v174 >= (uint32_t)VCALL(v175, 21)(v175)) break;
                        v161 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v160));
                        goto continue_b286;
                    }
                    v164 = v165->f0xb4_8 < v166->f0xb4_8;
                }
                if (!v164) break;
            continue_b286:
                *(ptr_u *)v159 = v161;
                v159 = v160;
            }
        }
        v176 = ((char *)(v141)) + 8;
        *(ptr_u *)v159 = v144;
        v142 = v141;
        v141 = v176;
    } while (v141 != a2);
    return;
}

void sub_14019f4a0(struct s_14019f4a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[32];

    a1->f0x4_32 = 0;
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v1 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v2 = a1->f0x4_32;
    a1->f0x4_32 = v2 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v2 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v3 = a1->f0x4_32;
    a1->f0x4_32 = v3 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v3 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v4 = a1->f0x4_32;
    a1->f0x4_32 = v4 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v4 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v5 = a1->f0x4_32;
    a1->f0x4_32 = v5 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v5 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v6 = a1->f0x4_32;
    a1->f0x4_32 = v6 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v6 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    return;
}

void sub_14019f5a0(struct class_1465e6020 *a1, uint64_t a2)
{
    ((struct class_1465e6020 *)(a1))->ctor_2(a2); return;
}

void class_1465eacc0__vf4(struct class_1465eacc0 *self)
{
    sub_144dfa730(((struct class_1465eac40 *)(self->f0x8_64))); return;
}

struct s_14019f5c0_0 *sub_14019f5c0(struct s_14019f5c0_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 0), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 0;
        ((struct class_14669b000 *)((struct class_14669b000 *)a1))->ctor_2(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

void sub_14019f600(struct s_14019f600_0 *a1, struct s_14019f600_1 *a2)
{
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

struct s_14019f620_0 *sub_14019f620(struct s_14019f620_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 1), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 1;
        ((struct class_14669b0e0 *)((struct class_14669b0e0 *)a1))->ctor(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

struct s_14019f660_0 *sub_14019f660(struct s_14019f660_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 6), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 6;
        ((struct class_14669b250 *)((struct class_14669b250 *)a1))->ctor(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

struct s_14019f6a0_0 *sub_14019f6a0(struct s_14019f6a0_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 7), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 7;
        ((struct class_14669fe60 *)((struct class_14669fe60 *)a1))->ctor(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

void sub_14019f6e0(struct class_1465e5e40 *a1, uint64_t a2, struct s_14505bdd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_1;

    v1 = a6;
    v2 = a7;
    local_1 = *(uint8_t *)a5;
    class_1465e5e40__vf5(a1, ((void *)(a2)), a3, ((void *)(a4)), ((uint64_t)(&local_1)), v1, v2);
    return;
}

void sub_14019f720(struct class_14669ab70 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1;
    v256_t v2;
    uint64_t v3;
    uint8_t local_38[32];
    uint8_t local_1;

    v1 = a6;
    v2 = concat256_64(a10, concat192_64(a9, ((uint128_t)a8 << 64) | a7));
    v3 = a11;
    local_1 = *(uint8_t *)a5;
    *(v256_u *)local_38 = v2;
    ((struct class_14669ab70 *)(a1))->vf1(a2, a3, a4, ((uint64_t)(&local_1)), v1, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), v3);
    return;
}

void sub_14019f780(struct s_14019f780_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v23;
    uint32_t v2, v18, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v19, v20, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = v1;
    for (;;) {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b12;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + (v13 << 5);
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (v21 >> 7) & v18;
            for (;;) {
                v23 = ((char *)(v15)) + v22 * 528;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v18;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v21 & 0x7f;
            *(v256_u *)(((char *)(v23)) + (v26 << 5) + 16) = *(v256_u *)v16;
            *(uint8_t *)v14 = 128;
        continue_b12:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 528;
        if ((uint64_t)v12 == (uint64_t)v2 * 528 + (uint64_t)v1) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

struct s_14019f960_0 *sub_14019f960(struct s_14019f960_0 *a1, struct s_14019f9a0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 5), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 5;
        ((struct class_14669edf0 *)((struct class_14669edf0 *)a1))->ctor(a2);
    } else {
        sub_14019f9a0(((struct s_14019f9a0_0 *)(a1)), a2);
    }
    return a1;
}

void sub_14019f9a0(struct s_14019f9a0_0 *a1, struct s_14019f9a0_1 *a2)
{
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x18_16 = a2->f0x18_16;
    return;
}

void class_1465ea210::vf8()
{
    struct s_14019f9c0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_30[12];

    this->f0x58_8 = this->f0x58_8 & 0xfe;
    if ((uint8_t)sub_144d9db40(((void *)(this->f0x20_64))) == 0) {
        return;
    }
    this->sub_14019fa50(((uint64_t)(local_30)));
    v1 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_30));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&local_30[8];
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    } else {
        v3 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v3, ((char *)((void *)this)) + 48);
    }
    this->f0x58_8 = this->f0x58_8 | 1;
    return;
}

void class_1465ea210::sub_14019fa50(uint64_t a2)
{
    void *v1;

    this->vt->vf37(this);
    v1 = *(ptr_u *)(this->f0x20_64 + 48);
    VCALL(v1, 3)(v1, a2, this->f0x54_32); return;
}

uint128_t sub_14019fa90(struct s_14019fa90_0 *a1, uint64_t a2, void *a3)
{
    struct s_14019fa90_32 *v1;
    uint64_t v2, v4, v13, v15, v21;
    v256_t v3, v5, v6, v16, v22, v23;
    uint128_t v7, v8, v9, v10, v20;
    uint32_t v11, v17;
    void *v12, *v18;
    int16_t v14, v19;
    uint8_t local_58[48];

    v1 = (struct s_14019fa90_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)a2 == -1) {
            v2 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v3 = *(v256_u *)v2;
            *(v256_u *)&local_58[16] = *(v256_u *)(v2 + 16);
            *(v256_u *)local_58 = v3;
            *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)&local_58[16];
            v4 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)(v4 + 16);
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
            v9 = trunc128_256(v5);
            v10 = extract128_256(v5, 128);
        } else {
            v11 = v1->f0x1d8_32;
            v12 = (void *)v1->f0x0_64;
            v13 = (int64_t)(int32_t)a2 << 1;
            v14 = *(uint16_u *)(((char *)(v12)) + (int64_t)v11 * 96 + v13 + 48);
            if (v14 == -1) {
                sub_144da5ae0(v1, local_58, (uint32_t)a2);
                a2 = (uint32_t)a2;
            } else {
                v15 = (int64_t)v14 * 48 + ((uint64_t)v12 + (uint64_t)(uint32_t)v11 * 48);
                v16 = *(v256_u *)(v15 + 48);
                *(v256_u *)&local_58[16] = *(v256_u *)(v15 + 64);
                *(v256_u *)local_58 = v16;
            }
            *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)&local_58[16];
            v17 = v1->f0x1d8_32;
            v18 = (void *)v1->f0x0_64;
            v19 = *(uint16_u *)(((char *)(v18)) + (int64_t)v17 * 96 + v13 + 48);
            if (v19 == -1) {
                sub_144da5ae0(v1, local_58, (uint32_t)a2);
                v20 = *(uint128_t *)local_58;
                *(uint128_t *)a3 = v20;
                return v20;
            }
            v21 = (int64_t)v19 * 48 + ((uint64_t)v18 + (uint64_t)(uint32_t)v17 * 48);
            v22 = *(v256_u *)(v21 + 48);
            v23 = *(v256_u *)(v21 + 64);
            v7 = trunc128_256(v23);
            v8 = extract128_256(v23, 128);
            v9 = trunc128_256(v22);
            v10 = extract128_256(v22, 128);
        }
        *(v256_u *)&local_58[16] = concat256_128(v8, v7);
        *(v256_u *)local_58 = concat256_128(v10, v9);
        v20 = *(uint128_t *)local_58;
        *(uint128_t *)a3 = v20;
        return v20;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}

struct class_14669b250 *class_14669b250::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669b250_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669b250_vtbl *)((void *)&g_14669b250));
    return this;
}

struct class_14669fe60 *class_14669fe60::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669fe60_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669fe60_vtbl *)((void *)&g_14669fe60));
    return this;
}

void *class_1465e5b10::vf4(void *a2)
{
    this->vf5(a2);
    return a2;
}

void sub_14019fcc0(struct s_14019fcc0_0 *a1, struct s_14019fcc0_1 *a2, struct s_14019fcc0_2 *a3, struct s_14019fcc0_3 *a4)
{
    struct s_14019fcc0_32 *v1;
    void *v2, *v7, *v9, *v31, *v32, *v33, *v34, *v35, *v36, *v39, *v44, *v53, *v60;
    struct s_14019fcc0_33 *v3;
    struct s_145077900_1 *v4, *v37;
    struct s_14019fcc0_34 *v5, *v30;
    uint64_t v6, v10, v11, v16, v17, v19, v23, v42, v55, v56, v59, v63;
    struct s_14019fcc0_36 *v8;
    uint8_t v12, v14, v25, v26;
    uint32_t v13, v46, v50, v57, v58, v61, v62;
    bool v15;
    struct s_145077b10_1 *v18;
    struct s_14019fcc0_35 *v20, *v22;
    struct s_14019fcc0_38 *v21;
    struct s_14019fcc0_39 *v24;
    struct s_14019fcc0_41 *v27;
    float v28, v29;
    struct s_14019fcc0_42 *v38;
    struct s_1401b82d0_0 *v40;
    struct s_1401b8360_1 *v41;
    struct s_14019fcc0_43 *v43;
    struct s_144e06070_0 *v45;
    struct s_14019fcc0_45 *v47;
    struct s_14019fcc0_44 *v48;
    int64_t v49;
    struct s_1401b8430_0 *v51;
    struct s_1401b8900_1 *v52;
    struct s_14019fcc0_46 *v54;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_78;

    v1 = (struct s_14019fcc0_32 *)a1->f0x0_64;
    v2 = (void *)a4->f0x18_64;
    v3 = (struct s_14019fcc0_33 *)VCALL(v2, 8)(v2, a4->f0x64_32);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = (struct s_145077900_1 *)a4->f0x10_64;
        v5 = (struct s_14019fcc0_34 *)v3->f0x8_64;
        local_a8 = (uint64_t)a3;
        v6 = ((uint64_t)(sub_145077900(((struct s_14019cdd0_0 *)(((char *)((void *)v1)) + 24)), v4)));
        v7 = *(ptr_u *)(v5->f0x20_64 + 24);
        v8 = (struct s_14019fcc0_36 *)VCALL(v7, 25)(v7);
        v9 = (void *)v5->f0x18_64;
        v10 = v8->f0x20_64;
        v11 = *(uint64_u *)(VCALL(v9, 25)(v9)   + 32);
        v12 = (v6 == v10) & (v10 != 0);
        v13 = a4->f0x48_32;
        v14 = (v6 == v11) & (v11 != 0) & v12;
        if ((uint8_t)sub_1403e33e0(v13) == 0) {
            v15 = v14 == 0;
            v16 = v13;
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | v12;
        } else {
            v18 = (struct s_145077b10_1 *)sub_140092ca0(((struct s_1401ea720_1 *)(v1->f0x2b8_64)), 0x275822c4, 0);
            v19 = sub_145077ac0(v1->f0x1c_32, ((void *)(v1->f0x20_64)), v18);
            v20 = (struct s_14019fcc0_35 *)v5->f0x20_64;
            v21 = (struct s_14019fcc0_38 *)VCALL(v20, 11)(v20);
            v22 = (struct s_14019fcc0_35 *)v5->f0x20_64;
            local_a0 = (uint64_t)a1;
            v23 = v21->f0x20_64;
            v24 = (struct s_14019fcc0_39 *)VCALL(v22, 8)(v22);
            v25 = v19 == v23;
            v26 = (v6 == v23) | v25;
            v15 = (v14 & ((v19 == v24->f0x20_64) & v26)) == 0;
            v16 = (__clobbered_rcx & 0xffffffffffffff00) | v25;
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | v26;
            a1 = (struct s_14019fcc0_0 *)local_a0;
        }
        a3 = (struct s_14019fcc0_2 *)local_a8;
        if (!v15) {
            if ((uint8_t)sub_144da4370((v16 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                v27 = (struct s_14019fcc0_41 *)sub_144edcb00(a4);
                v28 = v27->f0x0_f32;
                v3->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
                sub_144df3700(((struct s_140003730_35 *)(v3)), v27->f0x8_32);
                v29 = v27->f0x4_f32;
                v3->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29));
                v30 = (struct s_14019fcc0_34 *)v3->f0x8_64;
                v30->f0x10_32 = 0;
                if (a3->f0x24_32 == 0) {
                    v31 = ((char *)((void *)a3)) + 16;
                    local_98 = *(uint128_t *)v31;
                    v32 = *(ptr_u *)(v30->f0x20_64 + 24);
                    sub_144384600(((struct s_1402fe490_32 *)(sub_144f01ca0(((void *)(VCALL(v32, 18)(v32, v17)))))), &local_98);
                    local_78 = *(uint128_t *)v31;
                    v33 = (void *)v30->f0x18_64;
                    sub_144384600(((struct s_1402fe490_32 *)(sub_144f01ca0(((void *)(VCALL(v33, 18)(v33)))))), &local_78);
                    goto L_b14;
                }
                local_98 = *(uint128_t *)a3;
                v34 = *(ptr_u *)(v30->f0x20_64 + 24);
                sub_144e469e0(((struct s_1402fe490_32 *)(sub_144f01ca0(((void *)(VCALL(v34, 18)(v34, v17)))))), &local_98);
                local_78 = *(uint128_t *)a3;
                v35 = (void *)v30->f0x18_64;
                sub_144e469e0(((struct s_1402fe490_32 *)(sub_144f01ca0(((void *)(VCALL(v35, 18)(v35)))))), &local_78);
                goto L_b14;
            }
        }
    }
    v36 = (void *)a1->f0x8_64;
    v37 = (struct s_145077900_1 *)a4->f0x10_64;
    v38 = ((struct s_14019fcc0_42 *)(*(ptr_u *)v36));
    local_a0 = (uint64_t)v36;
    v39 = ((char *)((void *)v38)) + 24;
    v40 = (struct s_1401b82d0_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v39)), v37);
    v41 = (struct s_1401b8360_1 *)sub_145079380(v40, a3);
    v42 = sub_145079380(v40, a3);
    v43 = (struct s_14019fcc0_43 *)v38->f0x2b0_64;
    local_a8 = v42;
    v44 = (void *)v43->f0x18_64;
    v45 = (struct s_144e06070_0 *)VCALL(v44, 8)(v44);
    v46 = a4->f0x48_32;
    if ((uint8_t)sub_1403e33e0(v46) == 0) {
        v47 = (struct s_14019fcc0_45 *)sub_1401b82d0(v40, v41, 0, 0);
    } else {
        v48 = (struct s_14019fcc0_44 *)sub_144da1090(v45, v46, &local_98);
        v49 = (int16_t)v48->f0x46_16;
        v50 = *(uint32_u *)((~(v49 >> 63) & ((v49 - (uint64_t)v48->f0x48_16) * 80 + (uint64_t)v48)) + 28);
        v51 = (struct s_1401b8430_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v39)), ((struct s_1401b9610_1 *)(sub_140092ca0(((struct s_1401ea720_1 *)(v38->f0x2b8_64)), 0x275822c4, 0))));
        v52 = (struct s_1401b8900_1 *)sub_1401b8430(v51, v50);
        v47 = (struct s_14019fcc0_45 *)sub_1401b84f0(v51, v52, v41, v52, 0, 0);
    }
    v53 = (void *)a4->f0x18_64;
    v3 = (struct s_14019fcc0_33 *)VCALL(v53, 7)(v53, a4->f0x64_32);
    v54 = (struct s_14019fcc0_46 *)sub_144edcb00(a4);
    sub_14212a560(v3, ((struct s_14212a520_1 *)(v54)), v47, ((struct class_1465e7430 *)(local_a8)));
    if (v54->f0xc_32 == 0) {
        v55 = VCALL(v47, 5)(v47);
        v56 = sub_1420cb960(((struct s_1420cb960_0 *)(*(uint64_u *)(local_a0 + 8))), v45, (uint32_t)v55);
        v57 = *(uint32_u *)(((char *)(sub_144da1090(v45, (uint32_t)v56, &local_98))) + 28);
        sub_1418363a0(((struct class_1462f1ef0 *)(v3)), v57);
    }
    sub_142d12fc0(((struct s_140196dd0_0 *)(v3)));
    sub_1450778b0(((struct class_14669ff50 *)(v3)), v53, a4->f0x64_32);
L_b14:
    sub_144ed2fd0(v3, 0xffffffff);
    v58 = a2->f0xc_32;
    if (v58 != a2->f0x8_32) {
        v59 = v58;
        v60 = (void *)a2->f0x10_64;
    } else {
        v61 = (v58 > 1 ? v58 >> 1 : 1) + v58;
        v60 = (void *)sub_144d9c140(8, (uint64_t)v61 << 3);
        v62 = a2->f0xc_32;
        if (v62 != 0) {
            memcpy(v60, ((void *)(a2->f0x10_64)), (uint64_t)v62 << 3);
        }
        v63 = a2->f0x10_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
        a2->f0x10_64 = (uint64_t)v60;
        a2->f0x8_32 = v61;
        v59 = a2->f0xc_32;
    }
    a2->f0xc_32 = v59 + 1;
    *(ptr_u *)(((char *)(v60)) + ((uint64_t)(uint32_t)v59 << 3)) = v3;
    sub_1448df820(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 1048)), ((struct s_1400155c0_1 *)(&local_98)), ((char *)(sub_144edcb00(a4))) + 28);
    return;
}

struct s_1448df820_1 *sub_1401a0190(struct s_1401a0190_0 *a1, struct s_1401a0190_1 *a2, struct s_145078990_1 *a3, struct s_1401a0190_3 *a4)
{
    struct s_1401a0190_32 *v1;
    void *v2, *v7, *v9, *v24, *v26, *v27, *v30, *v35, *v44, *v51;
    struct s_1401a0190_33 *v3;
    struct s_145077900_1 *v4, *v28;
    struct s_1401a0190_34 *v5, *v22;
    uint64_t v6, v10, v11, v15, v17, v33, v46, v47, v50, v54;
    struct s_1401a0190_36 *v8;
    uint32_t v12, v37, v41, v48, v49, v52, v53;
    uint8_t v13;
    bool v14;
    struct s_145077b10_1 *v16;
    struct s_1401a0190_35 *v18;
    struct s_1401a0190_40 *v19;
    float v20, v21;
    uint128_t v23, v25;
    struct s_1401a0190_41 *v29;
    struct s_140459f80_0 *v31;
    struct s_140459ee0_1 *v32;
    struct s_1401a0190_42 *v34;
    struct s_144e06070_0 *v36;
    struct s_1401a0190_44 *v38;
    struct s_1401a0190_43 *v39;
    uint64_t v40;
    struct s_1401b8430_0 *v42;
    struct s_14045a770_1 *v43;
    struct s_1401a0190_45 *v45;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1401a0190_32 *)a1->f0x0_64;
    v2 = (void *)a4->f0x18_64;
    v3 = (struct s_1401a0190_33 *)VCALL(v2, 8)(v2, a4->f0x64_32);
    if (v3 != NULL) {
        v4 = (struct s_145077900_1 *)a4->f0x10_64;
        local_b0 = (uint64_t)a3;
        v5 = (struct s_1401a0190_34 *)v3->f0x8_64;
        v6 = ((uint64_t)(sub_145077900(((struct s_14019cdd0_0 *)(((char *)((void *)v1)) + 24)), v4)));
        v7 = *(ptr_u *)(v5->f0x20_64 + 24);
        v8 = (struct s_1401a0190_36 *)VCALL(v7, 19)(v7);
        v9 = (void *)v5->f0x18_64;
        v10 = v8->f0x20_64;
        v11 = *(uint64_u *)(VCALL(v9, 19)(v9)   + 32);
        v12 = a4->f0x48_32;
        v13 = (v6 == v11) & (v11 != 0) & ((v6 == v10) & (v10 != 0));
        if ((uint8_t)sub_1403e33e0(v12) == 0) {
            v14 = v13 == 0;
            v15 = v12;
        } else {
            v16 = (struct s_145077b10_1 *)sub_140092ca0(((struct s_1401ea720_1 *)(v1->f0x2b8_64)), 0x275822c4, 0);
            v17 = sub_145077ac0(v1->f0x1c_32, ((void *)(v1->f0x20_64)), v16);
            v18 = (struct s_1401a0190_35 *)v5->f0x20_64;
            v14 = (v13 & (v17 == *(uint64_u *)(VCALL(v18, 7)(v18)   + 32))) == 0;
            v15 = __clobbered_rcx;
        }
        a3 = (struct s_145078990_1 *)local_b0;
        if (!v14) {
            if ((uint8_t)sub_144da4370((v15 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                v19 = (struct s_1401a0190_40 *)sub_144edcb00(a4);
                v20 = v19->f0x0_f32;
                v3->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
                sub_144df3700(((struct s_140003730_35 *)(v3)), v19->f0x8_32);
                v21 = v19->f0x4_f32;
                v3->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
                v22 = (struct s_1401a0190_34 *)v3->f0x8_64;
                v22->f0x10_32 = 0;
                v23 = *(uint128_t *)a3;
                v24 = (void *)sub_144f01ca0(((void *)(*(uint64_u *)(v22->f0x20_64 + 24))));
                local_78 = v23;
                sub_144e474c0(v24, &local_78);
                v25 = *(uint128_t *)a3;
                v26 = (void *)sub_144f01ca0(((void *)(v22->f0x18_64)));
                local_88 = v25;
                sub_144e474c0(v26, &local_88);
                goto L_b13;
            }
        }
    }
    v27 = (void *)a1->f0x8_64;
    v28 = (struct s_145077900_1 *)a4->f0x10_64;
    v29 = ((struct s_1401a0190_41 *)(*(ptr_u *)v27));
    local_a8 = (uint64_t)v27;
    v30 = ((char *)((void *)v29)) + 24;
    v31 = (struct s_140459f80_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v30)), v28);
    v32 = (struct s_140459ee0_1 *)sub_145078990(v31, a3);
    v33 = ((uint64_t)(sub_145078990(v31, a3)));
    v34 = (struct s_1401a0190_42 *)v29->f0x2b0_64;
    local_b0 = v33;
    v35 = (void *)v34->f0x18_64;
    v36 = (struct s_144e06070_0 *)VCALL(v35, 8)(v35);
    v37 = a4->f0x48_32;
    if ((uint8_t)sub_1403e33e0(v37) == 0) {
        v38 = (struct s_1401a0190_44 *)sub_140459f80(v31);
        sub_140459ee0(((struct s_140459ee0_0 *)(v38)), v32);
    } else {
        v39 = (struct s_1401a0190_43 *)sub_144da1090(v36, v37, local_a0);
        v40 = (int16_t)v39->f0x46_16;
        v41 = *(uint32_u *)((~(v40 >> 63) & ((v40 - (uint64_t)v39->f0x48_16) * 80 + (uint64_t)v39)) + 28);
        v42 = (struct s_1401b8430_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v30)), ((struct s_1401b9610_1 *)(sub_140092ca0(((struct s_1401ea720_1 *)(v29->f0x2b8_64)), 0x275822c4, 0))));
        v43 = (struct s_14045a770_1 *)sub_1401b8430(v42, v41);
        v38 = (struct s_1401a0190_44 *)sub_14045a510(v42);
        sub_14045a770(((struct s_14045a770_0 *)(v38)), v43, v32);
    }
    v44 = (void *)a4->f0x18_64;
    v3 = (struct s_1401a0190_33 *)VCALL(v44, 7)(v44, a4->f0x64_32);
    v45 = (struct s_1401a0190_45 *)sub_144edcb00(a4);
    sub_14212a520(v3, ((struct s_14212a520_1 *)(v45)), v38, ((struct class_1465e7430 *)(local_b0)));
    if (v45->f0xc_32 == 0) {
        v46 = VCALL(v38, 5)(v38);
        v47 = sub_1420cb960(((struct s_1420cb960_0 *)(*(uint64_u *)(local_a8 + 8))), v36, (uint32_t)v46);
        v48 = *(uint32_u *)(((char *)(sub_144da1090(v36, (uint32_t)v47, local_a0))) + 28);
        sub_1418363a0(((struct class_1462f1ef0 *)(v3)), v48);
    }
    sub_142d12fc0(((struct s_140196dd0_0 *)(v3)));
    sub_1450778b0(((struct class_14669ff50 *)(v3)), v44, a4->f0x64_32);
L_b13:
    sub_144ed2fd0(v3, 0xffffffff);
    v49 = a2->f0xc_32;
    if (v49 != a2->f0x8_32) {
        v50 = v49;
        v51 = (void *)a2->f0x10_64;
    } else {
        v52 = (v49 > 1 ? v49 >> 1 : 1) + v49;
        v51 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
        v53 = a2->f0xc_32;
        if (v53 != 0) {
            memcpy(v51, ((void *)(a2->f0x10_64)), (uint64_t)v53 << 3);
        }
        v54 = a2->f0x10_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        a2->f0x10_64 = (uint64_t)v51;
        a2->f0x8_32 = v52;
        v50 = a2->f0xc_32;
    }
    a2->f0xc_32 = v50 + 1;
    *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v3;
    return (struct s_1448df820_1 *)sub_1448df820(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 1048)), ((struct s_1400155c0_1 *)(local_a0)), ((char *)(sub_144edcb00(a4))) + 28);
}

struct class_14669edf0 *class_14669edf0::ctor(struct s_14019f9a0_0 *a2)
{
    this->vt = ((struct class_14669edf0_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->vt = ((struct class_14669edf0_vtbl *)((void *)&g_14669edf0));
    this->f0x18_16 = a2->f0x18_16;
    return this;
}

void sub_1401a05d0(void *a1)
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee3b0)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee3b0)), a1); return;
}
