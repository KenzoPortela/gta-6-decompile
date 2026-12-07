#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"

void sub_144ecc7f0(struct s_144ecc940_0 *a1, struct s_144ecc940_1 *a2, uint32_t a3, uint8_t a4)
{
    sub_144ecc940(a1, a2, a3, a4); return;
}

void sub_144ecc800(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_148759d00;
    VCALL(v1, 70)(v1, a1, a2, a3);
    sub_144ecc830(a3, 0); return;
}

void sub_144ecc830(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = a1 + *(uint32_u *)&g_1475e7000 - 1;
        v2 = a1 & 0xffffffffffffffc0;
        for (;;) {
            __unknown("unlifted clwb mem=read",   v2);
            v2 = v2 + 64;
            if (v2 > v1) {
                return;
            }
        }
    }
    v3 = *(ptr_u *)&g_148759d00;
    VCALL(v3, 24)(v3, 1, *(uint64_u *)&g_1475e7010 + a1, a1, 1);
    return;
}

void sub_144ecc890(struct s_144ecc890_0 *a1, struct s_144ecc890_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1;
    v2 = (uint32_t)(v1 >> 32) - 1;
    a1->f0x8_32 = a2->f0x8_32;
    if (v2 > 9) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 4:
        a1->f0x20_64 = a2->f0x20_64;
        break;
    case 1: case 7: case 8:
        a1->f0x18_32 = a2->f0x18_32;
    case 6:
        a1->f0x10_64 = a2->f0x10_64;
        return;
    case 2: case 9:
        a1->f0x20_32 = a2->f0x20_32;
        break;
    case 3:
        break;
    case 5:
        a1->f0x10_32 = a2->f0x10_32;
        return;
    default:
        __unreachable();
    }
    *(uint128_u *)&a1->f0x10_32 = *(uint128_u *)&a2->f0x10_32;
    return;
}

uint64_t sub_144ecc8f0(struct s_144ecc8f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 11)(v1);
    } else {
        v2 = a1->f0x18_64;
    }
    v3 = *(uint64_u *)&g_149e1dac0;
    if (__builtin_expect(!!(v3 <= v2 && *(uint64_u *)&g_149e1dac8 + v3 > v2), 0)) {
        v2 = v2 - v3 + *(uint64_u *)&g_149e1dad0;
    }
    return v2;
}

void sub_144ecc940(struct s_144ecc940_0 *a1, struct s_144ecc940_1 *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v7, v8, v10, v11, v14, v16, v20, v22, v27, v28, v29, v34, v35;
    uint16_t v2, v4, v9;
    uint32_t v3, v5, v12, v13, v15, v17, v18, v21, v24, v25, v26, v30, v31, v32, v33;
    bool v6, v19, v23;
    uint64_t v36;

    v1 = a2->f0x6_8;
    if (v1 == 0) {
        v2 = 1;
        v3 = 2;
        v4 = a2->f0x4_16;
        v5 = 1;
    } else {
        v6 = v1 == 3;
        if (v6) {
            v2 = a2->f0x2_16;
            v3 = 4;
            v4 = a2->f0x4_16;
            v5 = 1;
        } else {
            v7 = a2->f0x9_8 - 1;
            if (v7 > 16) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)(g_1461edb14 + ((uint64_t)v7 << 2));
            }
            if (v6) {
                v4 = 1;
            } else {
                v4 = a2->f0x4_16;
            }
            v2 = a2->f0x2_16;
            v3 = 3;
            v5 = (uint32_t)1 << (v8 & 0x1f);
        }
    }
    v9 = a2->f0x0_16;
    v10 = a2->f0xa_8;
    v11 = a2->f0x7_8;
    v12 = v2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = v3;
    a1->f0x10_64 = v9;
    a1->f0x18_32 = v12;
    a1->f0x1c_16 = v4;
    a1->f0x1e_16 = v10;
    a1->f0x20_32 = v11;
    a1->f0x24_32 = v5;
    a1->f0x28_64 = 0;
    v13 = (a3 >> 5) & 7;
    a1->f0x30_32 = v13;
    v14 = a2->f0xd_8;
    if ((v14 & 1) != 0) {
        v15 = v13 | 0x400000;
        a1->f0x30_32 = v15;
        v16 = a2->f0xd_8;
        v17 = v15;
    } else {
        v16 = v14;
        v17 = v13;
    }
    if ((v16 & 2) != 0) {
        v18 = v17 | 0x800000;
        a1->f0x30_32 = v18;
        v17 = v18;
    }
    v19 = v11 > 55;
    if (__builtin_expect(!!((v19 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v11 & 0x3f)) & 1)) && v11 != 118), 1)) {
        if ((a2->f0xd_8 & 1) != 0) goto L_b22;
        if (v19 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v11 & 0x3f)) & 1)) {
            if (v11 == 20) {
                v20 = 0;
            } else {
                v20 = a2->f0xb_8 & 1;
            }
            if (v20 != 0 || ((v19 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v11 & 0x3f)) & 1)) && (uint8_t)(a2->f0x9_8 - 1) < 13)) goto L_b22;
            v21 = 0x300000;
        } else {
            v21 = 0x300000;
        }
    } else {
        v22 = a2->f0xb_8 & 1;
        if (v22 == 0) {
            if (((v11 != 20) & (v11 != 118)) != 0 || (a2->f0xc_8 & 1) == 0) {
                v21 = 0x80300000;
                goto L_b21;
            }
        }
        if (__builtin_expect(!!((v19 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v11 & 0x3f)) & 1)) && v11 != 118), 1)) {
            v21 = 0x100000;
        } else if (v22 == 0) {
            v21 = 0x100000;
        } else {
            v23 = v11 != 118;
            if (((v11 != 20) & v23) == 0 && (a2->f0xc_8 & 1) != 0) goto L_b22;
            if (v11 == 20) {
                v21 = 0x4000000;
            } else {
                if (v23) goto L_b22;
                v21 = 0x4000000;
            }
        }
    }
L_b21:
    v24 = v17 | v21;
    a1->f0x30_32 = v24;
    v17 = v24;
L_b22:
    if ((uint8_t)(v11 - 70) <= 14 || (uint32_t)((uint64_t)v11 - 94) < 6 || (uint32_t)((uint64_t)v11 - 121) <= 3) {
        a1->f0x10_64 = ((uint32_t)v9 + 3) & 0xfffffffc;
        a1->f0x18_32 = (v12 + 3) & 0xfffffffc;
    }
    v25 = a3 & 0x28;
    if (__builtin_expect(!!(v25 != 8), 0)) {
        if (((uint8_t)a3 & 8) == 0) {
            v26 = v11;
        } else if (v11 == 55) {
            v26 = 53;
            a1->f0x20_32 = v26;
        } else if (v11 == 20) {
            v26 = 19;
            a1->f0x20_32 = v26;
        } else if (v11 == 40) {
            v26 = 39;
            a1->f0x20_32 = v26;
        } else {
            v26 = v11;
        }
        v27 = a2->f0x8_8;
        v28 = v27;
        if (v27 != 0) {
            v29 = 1;
            v30 = 0;
        } else {
            a1->f0x2c_32 = 256;
            if (((uint8_t)a3 & 0x20) == 0) {
                v29 = 0;
                v28 = a2->f0x8_8;
                v30 = 256;
            } else {
                a1->f0x30_32 = (v17 & 0xff2fffff) | 0x100000;
                v29 = 0;
                v28 = a2->f0x8_8;
                v30 = 256;
            }
        }
    } else {
        if (v11 == 55) {
            v31 = 53;
            a1->f0x20_32 = v31;
        } else if (v11 == 20) {
            v32 = 19;
            a1->f0x20_32 = v32;
        } else if (v11 == 40) {
            v33 = 39;
            a1->f0x20_32 = v33;
        }
        v34 = a2->f0x8_8;
        if (__builtin_expect(!!(v34 == 0), 0)) {
            a1->f0x2c_32 = 256;
            v29 = 0;
            v28 = a2->f0x8_8;
            v30 = 256;
        } else {
            v28 = v34;
            v29 = 1;
            v30 = 0;
        }
    }
    if (__builtin_expect(!!((a3 & 0xe0) == 128 && v29 != 0 && v28 == 255 && a2->f0x6_8 == 1), 1)) {
        a1->f0x2c_32 = 258;
        v30 = 258;
    }
    if (a4 == 0) {
        return;
    }
    v35 = a2->f0xc_8;
    if (__builtin_expect(!!((v35 & 8) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((v35 & 0x10) != 0), 1)) {
        a1->f0x2c_32 = 266;
    } else if (v30 == 0) {
        if (v28 == 255) {
            v36 = XGSuggestSwizzleMode(a1, 0, (void *)a1 + 44);
            sub_144e9b660((uint32_t)v36); return;
        }
        a1->f0x2c_32 = (uint32_t)v28 | 0x100;
    }
    return;
}
