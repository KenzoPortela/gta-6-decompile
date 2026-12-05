#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14067e5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140188910.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140603290.h"
#include "unsorted/1407ccbd0.h"
#include "unsorted/141284f30.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ed5cb0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145126350.h"

int32_t sub_14067e5b0(struct s_14067e5b0_0 *a1, uint32_t a2, struct s_14067e5b0_2 *a3, void *a4)
{
    struct s_144ec2f60_0 *v1;
    struct s_14067e5b0_32 *v2;
    uint64_t v3, v4, v7, v14, v26;
    struct s_1400746e0_0 *v5;
    uint32_t v6, v16, v18, v21, v23, v27, v28;
    uint8_t v8, v11, v12, v13, v15;
    int16_t v9, v24;
    uint16_t v10;
    int64_t v17;
    struct s_14067e5b0_33 *v19;
    struct s_1400746e0_0 *v20;
    struct s_14067e5b0_34 *v22;
    struct s_14067e5b0_36 *v25;
    struct s_14067e5b0_37 *v29;
    struct s_14067e5b0_38 *v30;
    struct s_140603290_0 *v31;
    uint32_t local_4c;
    uint32_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ec2f60_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14067e5b0_32 *)sub_1407ccbd0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_140564ff0(v1, v2->f0x18_64);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    if (a3 == a4) {
        v4 = 0;
    } else {
        v4 = a3->f0x30_8 & 1;
    }
    local_4c = 0xffffffff;
    v5 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    sub_1400746e0(v5, a3->f0x10_32, &local_4c);
    v6 = local_4c;
    if (v6 == -1) {
        v7 = v6;
        v8 = 0;
    } else {
        sub_145126350(v5, &local_48, v6);
        v7 = __clobbered_r8;
        v8 = 0.0f > as_f32(local_48);
    }
    v9 = a3->f0x30_32;
    v10 = v2->f0x8_16;
    if (((a3 != a4) & (uint8_t)v10) != 0) {
        return 0;
    }
    v11 = ~(uint8_t)v4;
    if ((v11 & (uint8_t)(((uint32_t)v10 & 2) >> 1)) != 0) {
        return 0;
    }
    v12 = (((uint8_t)v10 & 4) == 0) | ((v9 < 0) & v8);
    if (v12 == 0) {
        return 0;
    }
    v13 = v9 > -1;
    if (((uint8_t)v10 & 8) == 0) {
        v14 = (v7 & 0xffffffffffffff00) | v13;
    } else {
        v15 = v13 | v8;
        if ((v15 & 1) != 0) {
            return 0;
        }
        v14 = (v7 & 0xffffffffffffff00) | v15;
    }
    if ((((uint8_t)v9 | (((uint8_t)v10 & 0x20) == 0)) & 1) == 0) {
        return 0;
    }
    v16 = v2->f0x1c_32;
    if (v16 != 0xd7e01a31) {
        v17 = (v4 & 0xffffffffffffff00) | v11;
        v18 = v16;
    } else {
        if (v2->f0x18_32 == 0xe53244d) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v19 = (struct s_14067e5b0_33 *)sub_144f1bf10(a1->f0x9c_32);
        if (v19 == NULL) {
            return 0;
        }
        local_48 = 0xffffffff;
        v20 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v10, v14, v12);
        sub_1400746e0(v20, a3->f0x18_32, &local_48);
        v21 = local_48;
        if (v21 == -1) {
            return 0;
        }
        v22 = (struct s_14067e5b0_34 *)sub_144ed5cb0(v19->f0x24_32, v19->f0x30_64, v21);
        if (v22 == NULL) {
            return 0;
        }
        v23 = v22->f0x64_32;
        if (v23 << 16 == -65536) {
            return 0;
        }
        v24 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)(int16_t)v23 << 1));
        if (v24 == -1) {
            return 0;
        }
        v25 = (struct s_14067e5b0_36 *)sub_144e258f0(a1);
        v26 = sub_144e25cf0(v25, (uint32_t)v24);
        if ((uint16_t)v26 == 0xffff) {
            return 0;
        }
        if ((uint8_t)sub_144e3f970(v25->f0x170_64, (uint16_t)v26) != 0) {
            return 0;
        }
        v17 = (uint32_t)v24;
        v18 = v2->f0x1c_32;
    }
    v27 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
    if (v18 != 0xb8c0e082) {
        return v27;
    }
    v28 = a1->f0x9c_32;
    v29 = (struct s_14067e5b0_37 *)sub_144eb3750(v28);
    if (v29 == NULL) {
        v30 = NULL;
    } else {
        v30 = (struct s_14067e5b0_38 *)sub_144eda820(v29->f0x9c_32);
    }
    v31 = (struct s_140603290_0 *)sub_1450572a0(v28);
    if (v31 != NULL) {
        if ((uint8_t)sub_140603290(v31, v29) != 0) {
            return 0;
        }
    }
    if (v30 == NULL || (v30->f0x10_8 & 8) == 0) {
        return v27;
    }
    return 0;
}
