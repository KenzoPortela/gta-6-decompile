#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411bc020.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140117cd0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140217360.h"
#include "unsorted/1402a1950.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405777f0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140ac45a0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/1411bc390.h"
#include "unsorted/1411bc410.h"
#include "unsorted/14134c740.h"
#include "unsorted/1417773b0.h"
#include "unsorted/143089f00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f661b0.h"
#include "unsorted/144f87000.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb630.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/14522d0a0.h"

int8_t sub_1411bc020(struct s_1411bc020_0 *a1)
{
    struct s_1411bc020_32 *v1, *v7, *v8;
    uint8_t v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v12, v13;
    struct s_140217560_2 *v9;
    struct s_143089f00_0 *v10;
    struct s_1411bc020_33 *v11;

    v1 = (struct s_1411bc020_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
    L_b26:
        v2 = 1;
    L_b27:
        return v2;
    }
    v1 = (struct s_1411bc020_32 *)sub_140b85020(v1->f0x1c8_8);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_1411bc390(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v3 = a1->f0x9c_32;
    v1 = (struct s_1411bc020_32 *)sub_144ed0390(v3);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_1411bc410(v3);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_144eda820(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x13_8 & 2) != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_140577830(a1, 59, 0);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v4 = a1->f0x9c_32;
    v1 = (struct s_1411bc020_32 *)sub_1402a19a0(v4);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_14520f7a0(v4);
    if (v1 != NULL && (v1->f0x10_32 & 0x200001) != 0) {
        return 1;
    }
    v5 = sub_144da10f0(v4);
    if (v5 == 0) {
        v6 = v4;
    } else if ((uint32_t)sub_144e92640(v5 + 288, 13) != -1) {
        v1 = (struct s_1411bc020_32 *)sub_144f661b0(a1, 1);
        if (v1 == NULL) {
            return 1;
        }
        v7 = (struct s_1411bc020_32 *)sub_14134c740(v1, 0, 0, 0, 0);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v1 = v7;
            return 1;
        }
        v8 = (struct s_1411bc020_32 *)sub_1417796f0(v1->f0x450_64, v1->f0x4a0_32);
        if ((uint8_t)(uint64_t)v8 != 0) {
            v1 = v8;
            return 1;
        }
        if ((v1->f0x15d_8 & 0x10) != 0) {
            return 1;
        }
        v6 = a1->f0x9c_32;
    } else {
        v6 = v4;
    }
    v1 = (struct s_1411bc020_32 *)sub_144fa1860(v6);
    if (v1 != NULL && ((v1->f0xe40_8 & 4) != 0 || (v1->f0xe4f_8 & 9) != 0 || (v1->f0xe50_8 & 8) != 0)) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_144e63d10(v6);
    if (v1 != NULL && (v1->f0x234_8 & 0x50) != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_1411bc360(v6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_144e23bb0(v6);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 7) != 0) {
            return 1;
        }
        v1 = (struct s_1411bc020_32 *)sub_144feb630(v1, 0);
        if ((uint16_t)(uint64_t)v1 != 0) {
            return 1;
        }
        v6 = a1->f0x9c_32;
    }
    v1 = (struct s_1411bc020_32 *)sub_140a39530(v6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_14522d0a0(v6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_1411bc330(v6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v1 = (struct s_1411bc020_32 *)sub_1411bc300(v6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v9 = (struct s_140217560_2 *)sub_144e58980(v6);
    if (v9 != NULL) {
        v1 = (struct s_1411bc020_32 *)sub_140bd27a0(a1, v9, 0xff6b3ec6);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 1;
        }
        v6 = a1->f0x9c_32;
    }
    v10 = (struct s_143089f00_0 *)sub_144f3e9a0(v6, 0, 0xffffffff);
    if (v10 != NULL) {
        v1 = (struct s_1411bc020_32 *)sub_143089f00(v10);
        if ((uint8_t)(uint64_t)v1 != 0) goto L_b26;
    }
    v1 = (struct s_1411bc020_32 *)sub_1411bc470(a1);
    if (v1 == NULL) {
        v11 = (struct s_1411bc020_33 *)sub_144d9f7c0(v6);
        if (v11 != NULL) {
            v1 = (struct s_1411bc020_32 *)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v11->f0xf45_8, 0);
            if ((uint8_t)(uint64_t)v1 != 0) goto L_b26;
        }
        v1 = (struct s_1411bc020_32 *)sub_1404cdb40(a1, 0x6ee0be37);
        if (v1 == NULL) {
            v12 = sub_1404cdb40(a1, 0xe18405be);
            if (v12 != 0) {
                return 1;
            }
            v13 = sub_1404cdb40(a1, 0xded3aec6);
            v2 = v13 != 0;
            goto L_b27;
        }
    }
    return 1;
}

int32_t sub_1411bc300(uint32_t a1)
{
    struct s_1411bc300_32 *v1;

    v1 = (struct s_1411bc300_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ac45a0(v1->f0x4e4_32);
}

int8_t sub_1411bc330(uint32_t a1)
{
    struct s_1411bc330_32 *v1;
    uint8_t v2;

    v1 = (struct s_1411bc330_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x544_32 == 9;
    }
    return v2;
}

int8_t sub_1411bc360(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144e92640(v1 + 288, 266);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}
