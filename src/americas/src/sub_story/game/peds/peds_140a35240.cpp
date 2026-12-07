#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a35240.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df0140.h"
#include "americas/src/sub_story/game/system/system_144df0df0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"

void class_1465e5e40::vf7(uint32_t a2, uint64_t a3, uint32_t a4)
{
    sub_140a35320(((struct s_14001ae10_0 *)(((char *)((void *)this)) + 2240)), a2, a4); return;
}

int8_t class_1465e5e40::vf10(void *a2, void *a3, struct s_140005a50_0 *a4)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_2c;

    v1 = a4->f0x0_32;
    if (__builtin_expect(!!((uint8_t)sub_144df8330(((void *)(this->f0x948_64)), v1) != 0 || a4->f0x8_32 == 0), 0)) {
        *(uint32_u *)a3 = 0;
        v2 = sub_140a352e0(v1);
        *(uint8_t *)a2 = v2;
        if ((uint8_t)v2 != 0) {
            sub_140a352f0(a4->f0x4_32, &local_2c);
            v2 = sub_1450135e0(this->f0x164_32, ((void *)(this->f0x168_64)), local_2c);
            *(uint32_u *)a3 = v2;
            if ((int32_t)v2 < 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_140a352e0(uint32_t a1)
{
    return sub_140a35300(a1);
}

void sub_140a352f0(uint32_t a1, void *a2)
{
    sub_144df8490(a2, a1); return;
}

int8_t sub_140a35300(uint32_t a1)
{
    return (a1 != 22) & ((a1 & 0xfffffffe) != 20);
}

void sub_140a35320(struct s_140a35320_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_140a35320_32 *v1;
    uint64_t v2, v6, v9, v11, v13, v15, v17, v19, v21, v22, v23, v25, v27, v29, v31, v33, v34;
    struct s_140a35320_33 *v3;
    void *v4;
    struct s_140a35320_34 *v5;
    uint8_t v7, v32;
    int16_t v8, v10, v12, v14, v16, v18, v20, v24, v26, v28, v30;

    v1 = (struct s_140a35320_32 *)a1->f0x88_64;
    v2 = sub_144dfd1f0(v1, a2);
    v3 = (struct s_140a35320_33 *)a1->f0x80_64;
    v4 = (void *)sub_144df8320(((void *)(v3->f0x158_64)), (uint32_t)a3);
    v5 = (struct s_140a35320_34 *)sub_144df8970(v3->f0x20_32, ((void *)(v3->f0x30_64)), *(uint32_u *)v4);
    if (__builtin_expect(!!(a2 > 33), 0)) {
        return;
    }
    v6 = a2;
    v7 = 1;
    switch (v6) {
    case 0:
        v8 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v8, 160)   != 0) {
            v9 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v9 == 0) {
                sub_144df8dd0(a1, (uint32_t)a3); return;
            }
        }
        break;
    case 1:
        v10 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v10, 160)   != 0) {
            v11 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v10 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v11 == 0) {
                sub_144dfd610(a1, (uint32_t)a3); return;
            }
        }
        break;
    case 2: case 3: case 4: case 5:
        v12 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v12, 160)   != 0) {
            v13 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v12 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v13 == 0) {
                sub_144df8ce0(a1, (uint32_t)a3, v6); return;
            }
        }
        break;
    case 6:
        v14 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v14, 160)   != 0) {
            v15 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v14 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v15 == 0) {
                sub_1448e4950(a1, (uint32_t)a3); return;
            }
        }
        break;
    case 7:
        v16 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v16, 160)   != 0) {
            v17 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v16 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v17 == 0) {
                sub_144df8e10(a1, (uint32_t)a3); return;
            }
        }
        break;
    case 8:
        v18 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v18, 160)   != 0) {
            v19 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v19 == 0) {
                sub_144df0f80(a1, (uint32_t)a3); return;
            }
        }
        break;
    case 9:
        v20 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v20, 160)   != 0) {
            v21 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v20 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v21 == 0) {
                v22 = 0;
                v23 = 9;
                sub_144df8d70(a1, (uint32_t)a3, v22, v23); return;
            }
        }
        break;
    case 10:
        v24 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v24, 160)   != 0) {
            v25 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v24 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v25 == 0) {
                v22 = 1;
                v23 = 10;
                sub_144df8d70(a1, (uint32_t)a3, v22, v23); return;
            }
        }
        break;
    case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        v26 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v26, 160)   != 0) {
            v27 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v26 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v27 == 0) {
                sub_144df8c60(a1, (uint32_t)a3, v6); return;
            }
        }
        break;
    case 19:
        v28 = v5->f0xbe6_16;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452295f0)(v28, 160)   != 0) {
            v29 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(((uint64_t)v28 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569), 160);
            if ((int32_t)v2 >= a3 || (uint8_t)v29 == 0) {
                sub_140024b90(a1, (uint32_t)a3); return;
            }
        }
        break;
    case 20:
        ((uint64_t (*)(FD_ANYARGS))sub_144df0140)(v1, 160); return;
    case 21:
        ((int32_t (*)(FD_ANYARGS))sub_14001aec0)(v1, 160); return;
    case 22:
        ((uint64_t (*)(FD_ANYARGS))sub_144dff670)(a1, 160); return;
    case 23:
        ((uint64_t (*)(FD_ANYARGS))sub_14001e700)(v1, 160); return;
    case 24: case 25: case 26: case 27: case 28:
        sub_144df8660(a1, v4, a2, 1);
        v30 = v5->f0xbe6_16;
        if ((uint8_t)sub_1452295f0(v30) != 0) {
            v31 = sub_144da4370(((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569));
            if ((int32_t)v2 >= a3 || (uint8_t)v31 == 0) {
                v32 = (*(uint8_t *)(a1->f0x88_64 + 0x6384) & 2) >> 1;
                sub_144df8ef0(v5, v6, (uint32_t)sub_144da4370(((uint64_t)v30 & 0xffffffffffffff00) | a1->f0xc1_8), 0, v32);
            }
        }
        break;
    case 29: case 30: case 32: case 33:
        goto L_b12;
    case 31:
        v33 = *(uint64_u *)&g_14ab7ef10;
        if (*(uint8_t *)(v33 + 623) != 1) goto L_b12;
        v34 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)((v33 & 0xffffffffffffff00) | *(uint8_t *)(v33 + 576), 160);
        v7 = (uint8_t)v34 ^ 1;
        goto L_b12;
    default:
        __unreachable();
    }
    return;
L_b12:
    sub_144df8380(v5, v1, v6, (uint32_t)a3, (v1->f0x6384_8 & 2) >> 1, v7);
    return;
}
