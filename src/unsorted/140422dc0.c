#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140422dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401e76d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140423010.h"
#include "unsorted/140423060.h"
#include "unsorted/1404230e0.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140cb90e0.h"
#include "unsorted/142d06860.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144faa920.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145130990.h"

int32_t sub_140422dc0(struct s_140422dc0_0 *a1, struct s_140422dc0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v9, v12;
    struct s_1406b8d70_0 *v2;
    uint64_t v3, v10;
    struct s_140422dc0_32 *v4;
    struct s_140422dc0_33 *v5;
    struct s_140422dc0_34 *v6;
    uint128_t v11;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_140422dc0_32 *)sub_1406b8d70(v2);
        if (v4->f0x16_8 == 1) {
            if (a4 == 0) {
                if ((uint8_t)sub_140422f70(v1) == 0) {
                    if ((uint8_t)sub_140422f90(v1) == 0) {
                        if ((uint8_t)sub_14501cbf0(v1) != 0) {
                            v5 = (struct s_140422dc0_33 *)sub_144d9f7c0(v1);
                            if ((uint8_t)sub_144eada70(v5->f0x14_32, v5->f0x40_8, 4) != 0) goto L_b8;
                            if ((uint8_t)sub_144eada80(v5, 4) != 0) goto L_b8;
                        }
                        v6 = (struct s_140422dc0_34 *)sub_144f200a0(a2->f0x28_32);
                        if (v6 == NULL) {
                            v7 = v1;
                        } else {
                            v8 = v6->f0x9c_32;
                            if ((uint8_t)sub_1450db1b0(v8) == 0) {
                                if (((uint32_t)sub_1401e76d0(v1, v6) & 0xfffffffe) == 2) {
                                    return sub_1404230e0(a1, a2, a3);
                                }
                                v9 = v6->f0x9c_32;
                            } else {
                                v9 = v8;
                            }
                            if ((uint8_t)sub_140423010(v9, (uint16_t)v6->f0xec_32) != 0) {
                                return sub_1404230e0(a1, a2, a3);
                            }
                            v7 = a1->f0x9c_32;
                        }
                        ((float (*)(FD_ANYARGS))sub_140422fc0)(v7,   &v10);
                        if ((uint8_t)v10 != 0) {
                            return sub_1404230e0(a1, a2, a3);
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v4, a1, v6,   &v11);
                        local_48 = *(uint128_t *)((void *)a1 + 112);
                        if ((uint8_t)sub_140423060(&local_48, a2, v11) != 0) {
                            return sub_1404230e0(a1, a2, a3);
                        }
                        *(uint32_u *)a3 = 1;
                        return 0;
                    }
                }
            }
        }
    L_b8:
        v3 = sub_1404230e0(a1, a2, a3);
        v12 = *(uint32_u *)a3;
        if (v12 != 17 && v12 != 47) {
            return v3;
        }
        if ((uint32_t)v3 != 3) {
            if ((uint32_t)v3 == 1) {
                *(uint32_u *)a3 = 52;
                v3 = 1;
            }
        } else {
            *(uint32_u *)a3 = 40;
            v3 = 3;
        }
    }
    return v3;
}

int8_t sub_140422f70(uint32_t a1)
{
    bool v1;

    v1 = 1.0f > as_f32((uint32_t)sub_1450dbea0(a1));
    return v1;
}

int8_t sub_140422f90(uint32_t a1)
{
    void *v1;
    struct s_140422f90_32 *v2;

    v1 = (void *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140422f90_32 *)sub_145130f70(v1, 1);
        if (v2 != NULL) {
            return (v2->f0x5a_8 & 0x40) >> 6;
        }
    }
    return 0;
}

float sub_140422fc0(uint32_t a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = *(float_u *)(sub_1406b8d70(sub_144fab120(a1)) + 144);
    if (v1 > 0.0f) {
        v2 = v1 * 1000.0f;
        if ((uint8_t)sub_142d06860(a1, f32_to_i64_trunc(v2)) != 0) {
            return v2;
        }
        v3 = as_u32(v2);
    } else {
        v3 = as_u32(v1);
    }
    return as_f32(v3);
}
