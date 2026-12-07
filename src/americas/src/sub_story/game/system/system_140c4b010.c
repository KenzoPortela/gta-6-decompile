#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4b010.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"

void sub_140c4b010(struct s_140c4b030_0 *a1, struct s_140c4b030_1 *a2, uint32_t a3, uint8_t a4)
{
    sub_140c4b030(a1, a2, 0, a3, a4);
    return;
}

void sub_140c4b030(struct s_140c4b030_0 *a1, struct s_140c4b030_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v8, v9, v12, v13, v15, v17, v26, v27, v31;
    bool v3, v20, v22, v28;
    uint16_t v4, v6, v10;
    uint32_t v5, v7, v11, v14, v16, v18, v19, v21, v23, v24, v25, v29, v30;
    uint64_t v32;

    v1 = a5;
    v2 = a2->f0x6_8;
    v3 = v2 == 3;
    if (v3) {
        v4 = a2->f0x2_16;
        v5 = 4;
        v6 = a2->f0x4_16;
        v7 = 1;
    } else if (v2 == 0) {
        v4 = 1;
        v5 = 2;
        v6 = a2->f0x4_16;
        v7 = 1;
    } else {
        v8 = a2->f0x9_8 - 1;
        if (v8 > 16) {
            v9 = 0;
        } else {
            v9 = *(uint32_u *)(g_1461edb14 + ((uint64_t)v8 << 2));
        }
        if (v3) {
            v6 = 1;
        } else {
            v6 = a2->f0x4_16;
        }
        v4 = a2->f0x2_16;
        v5 = 3;
        v7 = (uint32_t)1 << (v9 & 0x1f);
    }
    v10 = a2->f0x0_16;
    v11 = v4;
    v12 = a2->f0xa_8;
    v13 = a2->f0x7_8;
    a1->f0x0_32 = v5;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = v10;
    a1->f0x18_32 = v11;
    a1->f0x1c_16 = v6;
    a1->f0x1e_16 = v12;
    a1->f0x20_32 = v13;
    a1->f0x24_32 = v7;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    v14 = (a4 >> 5) & 7;
    a1->f0x30_32 = v14;
    v15 = a2->f0xd_8;
    if ((v15 & 1) != 0) {
        v16 = v14 | 0x400000;
        a1->f0x30_32 = v16;
        v17 = a2->f0xd_8;
        v18 = v16;
    } else {
        v17 = v15;
        v18 = v14;
    }
    if ((v17 & 2) != 0) {
        v19 = v18 | 0x800000;
        a1->f0x30_32 = v19;
        v18 = v19;
    }
    v20 = v13 > 55;
    if ((v20 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1)) && v13 != 118) {
        if ((a2->f0xd_8 & 1) != 0 || ((v20 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1)) && ((v13 != 20 && (a2->f0xb_8 & 1) != 0) || ((v20 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1)) && (uint8_t)(a2->f0x9_8 - 1) < 13)))) {
        } else {
            v18 = v18 | 0x300000;
            a1->f0x30_32 = v18;
        }
    } else if ((a2->f0xb_8 & 1) != 0 || (((v13 != 20) & (v13 != 118)) == 0 && (a2->f0xc_8 & 1) != 0)) {
        if (a3 != 0) {
            v21 = v18 | 0x1000000;
            a1->f0x30_32 = v21;
            v18 = v21;
        }
        if (((v20 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1)) && v13 != 118) || (a2->f0xb_8 & 1) == 0) {
            v18 = v18 | 0x100000;
            a1->f0x30_32 = v18;
        } else {
            v22 = v13 != 118;
            if ((((v13 != 20) & v22) != 0 || (a2->f0xc_8 & 1) == 0) && (v13 == 20 || !v22)) {
                v18 = v18 | 0x4000000;
                a1->f0x30_32 = v18;
            }
        }
    } else {
        v18 = v18 | 0x80300000;
        a1->f0x30_32 = v18;
    }
    if ((uint8_t)(v13 - 70) < 15 || (uint32_t)((uint64_t)v13 - 94) <= 5 || (uint32_t)((uint64_t)v13 - 121) <= 3) {
        a1->f0x10_64 = ((uint32_t)v10 + 3) & 0xfffffffc;
        a1->f0x18_32 = (v11 + 3) & 0xfffffffc;
    }
    if (((uint8_t)a4 & 8) != 0) {
        if (v13 == 55) {
            v23 = 53;
            a1->f0x20_32 = v23;
        } else if (v13 == 20) {
            v24 = 19;
            a1->f0x20_32 = v24;
        } else if (v13 == 40) {
            v25 = 39;
            a1->f0x20_32 = v25;
        }
    }
    v26 = a2->f0x8_8;
    v27 = v26;
    v28 = v26 == 0;
    if (v28) {
        a1->f0x2c_32 = 256;
        if (((uint8_t)a4 & 0x20) != 0) {
            a1->f0x30_32 = (v18 & 0xff2fffff) | 0x100000;
        }
        v27 = a2->f0x8_8;
        v29 = 256;
    } else {
        v29 = 0;
    }
    v30 = a4 & 0xe0;
    if (v30 == 128 && !v28 && v27 == 255 && a2->f0x6_8 == 1) {
        a1->f0x2c_32 = 258;
        v29 = 258;
    }
    if (v1 == 0) {
        return;
    }
    v31 = a2->f0xc_8;
    if ((v31 & 8) != 0) {
        return;
    }
    if ((v31 & 0x10) == 0) {
        if (v29 == 0) {
            if (v27 == 255) {
                v32 = XGSuggestSwizzleMode(0.0, 0, (void *)a1 + 44, v30);
                sub_144e9b660((uint32_t)v32); return;
            }
            a1->f0x2c_32 = (uint32_t)v27 | 0x100;
        }
    } else {
        a1->f0x2c_32 = 266;
    }
    return;
}
