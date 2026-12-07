#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f530.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

int8_t sub_14501f530(struct s_14501f530_0 *a1, struct s_14501f530_1 *a2, struct s_14501f530_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v3, v6, v8, v10, v12, v13;
    uint32_t v4, v5, v7, v9, v14;
    uint16_t v11;
    void *v15;
    uint8_t local_c8[40];
    uint8_t local_a0[49];
    uint8_t local_68[64];

    sub_14006de60(local_68);
    v1 = *(uint64_u *)local_68;
    a1->f0x18_64 = v1;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[32] = 0;
    v2 = a3->f0x1a_8;
    v3 = a2->f0x3f_8;
    v4 = v2 == 0 ? (uint32_t)v3 : (uint32_t)v2;
    *(uint32_u *)local_c8 = v4;
    v5 = a3->f0x0_32;
    *(uint32_u *)&local_c8[8] = v5 != 2 ? (v5 & 0xffffefff) ^ 0x1924 : 5768;
    v6 = a3->f0x18_8;
    if (v3 < 55) {
        if (v3 == 20) {
            if ((uint8_t)(v6 - 1) > 1) {
                return 0;
            }
            v7 = (uint32_t)(v6 == 2) + 21;
            *(uint32_u *)local_c8 = v7;
            goto L_b8;
        }
        if (v3 == 40) {
            if (v6 != 1) {
                return 0;
            }
            *(uint32_u *)local_c8 = 41;
            v7 = 41;
            goto L_b8;
        }
    } else {
        if (v3 == 55) {
            if (v6 != 1) {
                return 0;
            }
            *(uint32_u *)local_c8 = 56;
            v7 = 56;
            goto L_b8;
        }
        if (v3 == 118) {
            if ((uint8_t)(v6 - 1) > 1) {
                return 0;
            }
            v7 = (uint32_t)(v6 == 2) + 119;
            *(uint32_u *)local_c8 = v7;
            goto L_b8;
        }
    }
    if (v6 != 0 && (v6 != 1 || v3 != 56)) {
        return 0;
    }
    v7 = v4;
L_b8:
    v8 = a3->f0x19_8;
    if (v8 != 0) {
        v9 = (uint32_t)v8 - 1;
        if (v9 > 11) goto L_b14;
        switch ((uint64_t)v9) {
        case 0: case 11:
            return 0;
        case 1:
            *(uint32_u *)&local_c8[4] = 2;
            goto L_14501f737;
        case 2:
            goto L_14501f8d5;
        case 3:
            goto L_14501f630;
        case 4:
            goto L_14501f8ab;
        case 5:
            goto L_14501f7c0;
        case 6:
            goto L_14501f8ea;
        case 7:
            *(uint32_u *)&local_c8[4] = 9;
            goto L_14501f737;
        case 8:
            goto L_14501f851;
        case 9: case 10:
            break;
        default:
            __unreachable();
        }
    } else {
        v10 = a2->f0x3e_8;
        if (v10 == 1) {
            v11 = a2->f0x3c_16;
            if (a2->f0x41_8 != 0) {
                if (v11 > 1 || (int8_t)a2->f0x45_8 < 0) goto L_14501f8ea;
                goto L_14501f8ab;
            }
            if (v11 > 1 || (int8_t)a2->f0x45_8 < 0) goto L_14501f7c0;
            goto L_14501f630;
        }
        if (v10 == 0) {
            if (a2->f0x3c_16 > 1 || (int8_t)a2->f0x45_8 < 0) goto L_14501f8d5;
            *(uint32_u *)&local_c8[4] = 2;
            goto L_14501f737;
        }
        if (v10 == 2) {
            if (a2->f0x3c_16 > 6 || (int8_t)a2->f0x45_8 < 0) goto L_14501f851;
            *(uint32_u *)&local_c8[4] = 9;
            goto L_14501f737;
        }
        if (v10 != 3) {
            return 0;
        }
    }
    *(uint32_u *)&local_c8[4] = 8;
    goto L_14501f737;
L_14501f851:
    *(uint32_u *)&local_c8[4] = 10;
    *(uint64_u *)&local_c8[16] = a3->f0x4_64;
    *(uint32_u *)&local_c8[24] = a3->f0xc_32 * 6;
    *(uint32_u *)&local_c8[28] = a3->f0x10_32;
    *(float_u *)&local_c8[32] = (float)(int64_t)(uint64_t)a3->f0x14_32;
    goto L_b14;
L_14501f8ea:
    *(uint32_u *)&local_c8[4] = 7;
    *(uint64_u *)&local_c8[16] = a3->f0xc_64;
    goto L_b14;
L_14501f7c0:
    *(uint32_u *)&local_c8[4] = 5;
    *(uint128_t *)&local_c8[16] = *(uint128_u *)&a3->f0x4_64;
    *(float_u *)&local_c8[36] = (float)(int64_t)(uint64_t)a3->f0x14_32;
    goto L_b14;
L_14501f8ab:
    *(uint32_u *)&local_c8[4] = 6;
    *(uint32_u *)&local_c8[16] = 0;
    goto L_b14;
L_14501f630:
    *(uint32_u *)&local_c8[4] = 4;
    *(float_u *)&local_c8[28] = (float)(int64_t)(uint64_t)a3->f0x14_32;
    *(uint64_u *)&local_c8[16] = a3->f0x4_64;
    *(uint32_u *)&local_c8[24] = (v7 == 120) | (v7 == 22);
    goto L_b14;
L_14501f8d5:
    *(uint32_u *)&local_c8[4] = 3;
    *(uint128_t *)&local_c8[16] = *(uint128_u *)&a3->f0x4_64;
    *(float_u *)&local_c8[32] = (float)(int64_t)(uint64_t)a3->f0x14_32;
    goto L_b14;
L_14501f737:
    *(uint64_u *)&local_c8[16] = a3->f0x4_64;
    *(float_u *)&local_c8[24] = (float)(int64_t)(uint64_t)a3->f0x14_32;
L_b14:
    if (a3->f0x1b_8 == 1) {
        v12 = a2->f0x4b_8;
        if (v12 != 0) {
            *(uint32_u *)local_c8 = v12;
            v13 = 1;
            v14 = v12;
            goto L_b17;
        }
    }
    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        sub_140164ee0(a2->f0x20_64, local_c8, v1);
        return 1;
    }
    v13 = 0;
    v14 = v7;
L_b17:
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_144ecc890(local_68, local_c8);
    *(uint64_u *)&local_68[40] = sub_144ecc8f0(a2);
    *(uint32_u *)&local_68[60] = (a2->f0x45_8 & 0x40) == 0 ? (uint32_t)3 : 0xfffffffc;
    if (v13 != 0) {
        v15 = (void *)a2->f0x20_64;
        VCALL(v15, 10)(v15, local_a0);
        *(uint32_u *)&local_a0[32] = v14;
        *(uint8_t *)&local_a0[48] = *(uint8_t *)&local_a0[48] & 0xfa;
    } else {
        sub_144ecc7f0(local_a0, (void *)a2 + 56, a2->f0xe_16, 1);
    }
    sub_144ecc800(local_a0, local_68, a1->f0x18_64);
    return 1;
}
