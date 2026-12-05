#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141169170.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/141169360.h"
#include "unsorted/1411dc040.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc6390.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14515d910.h"
#include "unsorted/1454ba180.h"

int32_t sub_141169170(struct s_141169360_0 *a1, struct s_141169170_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v14;
    struct s_141169170_32 *v2;
    uint8_t v4, v9;
    struct s_141169170_33 *v5;
    struct s_1454ba180_0 *v6;
    struct s_141169170_34 *v7;
    struct s_141169170_35 *v8;
    struct s_141169170_36 *v10;
    struct s_141169170_37 *v11;
    struct s_144f3ea40_0 *v12;
    struct s_141169170_39 *v13;
    struct s_141169170_38 *v15;
    float v16;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141169170_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (struct s_141169170_33 *)v2->f0x898_64;
        if (((v5 != NULL) & (v2->f0x10_8 >> 5)) == 1) {
            v6 = (struct s_1454ba180_0 *)sub_14515d910(v5->f0x9c_32);
            if (v6 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_1454ba180(v6) == 0) {
                return 0;
            }
            v3 = a2->f0x9c_32;
            v4 = 1;
        } else {
            v3 = v1;
            v4 = 0;
        }
    }
    v7 = (struct s_141169170_34 *)sub_144eda820(v3);
    if (v7 == NULL || (v7->f0x14_8 & 2) == 0) {
        v8 = (struct s_141169170_35 *)sub_1450f21c0(v3);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            if ((uint8_t)sub_144ead4e0(v8->f0x8_64, v8->f0x28_64) != 0) {
                return 0;
            }
            rbp = 0;
            v9 = 0;
        }
    } else {
        v9 = 1;
    }
    v10 = (struct s_141169170_36 *)sub_144fa1860(v3);
    if (v10 != NULL && (v10->f0xe40_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141169360(a1) != 0) {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        if ((uint8_t)sub_1411dc040(a1, &local_58, v3) != 0) {
            return 0;
        }
        v3 = a2->f0x9c_32;
    }
    v11 = (struct s_141169170_37 *)sub_144da10f0(v3);
    if (v11 != NULL) {
        v12 = (struct s_144f3ea40_0 *)v11->f0x650_64;
        if (sub_144f3ea40(v12, 21) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v3) != 0) {
            v13 = (struct s_141169170_39 *)sub_144f3ea40(v12, 16);
            if (v13 != NULL) {
                if (v13->f0x380_8 != 0) {
                    return 0;
                }
                if ((v13->f0xd0_32 & 0x1fc0000) == 0x280000) {
                    return 0;
                }
                rbp = 0;
            }
        }
    }
    v14 = (rbp & 0xffffffffffffff00) | 1;
    if ((v4 | v9) != 0) {
        return v14;
    }
    v15 = (struct s_141169170_38 *)sub_144e63d10(v3);
    if (v15 == NULL) {
        return v14;
    }
    if ((v15->f0x234_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc6390(v15) == 0) {
        return 0;
    }
    sub_1406e5a30((void *)v15 + 1600, local_48);
    v16 = *(float_u *)&local_48[8];
    if (v16 != -1000000.0f) {
        return v14;
    }
    return 0;
}
