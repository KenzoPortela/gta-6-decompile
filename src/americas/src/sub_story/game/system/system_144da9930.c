#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/task/ai_141533190.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

void sub_144da9930(struct s_144da9930_0 *a1)
{
    while (a1 != NULL) {
        sub_144da9960(a1);
        a1 = (struct s_144da9930_0 *)a1->f0x0_64;
    }
    return;
}

void sub_144da9960(struct s_144da9960_0 *a1)
{
    struct s_144da9960_32 *v1;
    struct s_144da9960_33 *v2;
    uint16_t v3, v13, v17;
    int32_t v4, v5, v7, v8, v10, v12, v15, v16;
    struct s_144da9b70_1 *v6;
    uint64_t v9, v11;
    struct s_144da9960_35 *v14;
    uint8_t local_78[6];
    uint8_t local_72[6];
    uint8_t local_6a[18];
    uint8_t local_56[22];

    v1 = (struct s_144da9960_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)&g_1475defe8;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8) + 128) != 1), 0)) {
        *(uint32_u *)local_78 = 0xffffffff;
        *(ptr_u *)&local_56[14] = v2;
        *(uint16_u *)&local_78[4] = 0xffff;
        *(ptr_u *)&local_56[6] = v1;
        sub_144dbe210(local_78, local_6a, v1);
        v3 = *(uint16_u *)&local_6a[2];
        if (v3 < 32) {
            return;
        }
        v4 = (uint32_t)v3 & 0xf;
        *(uint32_u *)&local_72[2] = v4;
        if (v4 == 0) {
            return;
        }
        v5 = *(uint16_u *)local_6a;
        v6 = *(ptr_u *)&local_56[6];
        v7 = (uint32_t)*(uint16_u *)&local_6a[4] >> 12;
        v8 = v5 & 0xf;
        *(uint32_u *)&local_6a[14] = v7;
        *(uint32_u *)&local_72[2] = *(uint32_u *)&local_72[2] + v8;
        *(uint32_u *)&local_6a[10] = v8;
        *(uint32_u *)&local_6a[6] = ((uint32_t)v3 >> 5) + (v5 >> 5);
        v9 = (uint16_t)(v5 >> 5) * v7;
        v10 = (uint16_t)(v5 >> 5);
        do {
            v11 = *(uint32_u *)&local_6a[10];
            do {
                v12 = v9 + v11;
                sub_144da9b40(a1, v12, local_72);
                v13 = *(uint16_u *)local_72;
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    sub_144da9b70(local_78, v6, v12);
                    v14 = *(ptr_u *)&local_56[14];
                    sub_144da9b00(v14->f0x12190_32, v14->f0x12194_32, v6, local_78, v13);
                }
                v15 = (uint32_t)v11 + 1;
                v11 = v15;
            } while (v15 < *(uint32_u *)&local_72[2]);
            v16 = v10 + 1;
            v9 = (uint32_t)v9 + *(uint32_u *)&local_6a[14];
            v10 = v16;
        } while (v10 < *(uint32_u *)&local_6a[6]);
    } else {
        sub_144da9b40(a1, 0, local_78);
        v17 = *(uint16_u *)local_78;
        if (v17 != 0) {
            *(uint32_u *)local_56 = 0xffffffff;
            *(uint16_u *)&local_56[4] = 0xffff;
            sub_144da9b00(v2->f0x12190_32, v2->f0x12194_32, v1, local_56, v17);
        }
    }
    return;
}

int32_t sub_144da9b00(uint32_t a1, uint32_t a2, struct s_144da9c70_2 *a3, struct s_144da9b00_3 *a4, uint16_t a5)
{
    uint16_t v1;
    uint8_t local_8[6];

    v1 = a5;
    *(uint16_u *)&local_8[4] = a4->f0x4_16;
    *(uint32_u *)local_8 = a4->f0x0_32;
    return sub_144da9c70(a1, a2, a3, local_8, v1);
}

void sub_144da9b40(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 * 9;
    v2 = ((uint64_t)v1 + 136) >> 3;
    *(uint16_u *)a3 = (uint32_t)(*(uint64_u *)(a1 + v2 - 7) >> ((uint8_t)(v1 - ((uint32_t)(v2 - 7) << 3)) & 0x3f)) & 0x1ff;
    return;
}

int32_t sub_144da9b70(struct s_144da9b70_0 *a1, struct s_144da9b70_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1, v4, v5, v7, v8, v9, v10;
    uint8_t v2, v3;
    uint16_t v6;

    if (__builtin_expect(!!(a2->f0x3e_8 == 3), 0)) {
        v1 = 1;
    } else {
        v1 = a2->f0x3c_16;
    }
    v2 = a2->f0x3f_8;
    if (v2 != 55 && v2 != 20 && v2 != 40) {
        rax = (rax & 0xffffffffffff0000) | 16;
        if (v2 != 118) goto L_b5;
    }
    if (((v2 == 118) | (v2 == 20)) != 0) {
        rax = (rax & 0xffffffffffff0000) | 32;
    } else {
        rax = (rax & 0xffffffffffff0000) | 16;
    }
L_b5:
    v3 = a2->f0x42_8;
    if (a3 == -1) {
        v4 = v3;
        v5 = v1;
        v6 = 0;
    } else {
        v7 = v1 * v3;
        v8 = a3 % v7;
        v9 = ((v8 / v3) << 5) | ((v8 % v3) & 0xf);
        v6 = (((a3 / v7) << 4) & 0x10) | v9;
        rax = ((uint64_t)v9 & 0xffffffffffff0000) | 16;
        v4 = 1;
        v5 = 1;
    }
    a1->f0x0_16 = v6;
    v10 = (((uint32_t)(uint16_t)rax & 0x10) | ((v5 << 5) | (v4 & 0xf))) ^ 0x10;
    a1->f0x2_16 = v10;
    a1->f0x4_16 = (v1 & 0xfff) | ((uint32_t)v3 << 12);
    return v10;
}

int32_t sub_144da9c70(uint32_t a1, uint32_t a2, struct s_144da9c70_2 *a3, struct s_144dbe210_0 *a4, uint16_t a5)
{
    uint64_t v1;
    uint16_t v2, v5, v8;
    struct s_144da9c70_32 *v3;
    int32_t v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22;
    void *v7;
    struct s_144da9c70_33 *v18;
    bool v21;
    uint8_t local_2e[6];

    v1 = a1;
    v2 = a5;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a3->f0x12_16 << 3) - 8);
    v4 = *(uint32_u *)(g_1461e0760 + ((uint64_t)((uint32_t)v2 & 0x3f) << 2));
    v5 = v3->f0x80_16;
    if (__builtin_expect(!!(!(((uint8_t)v2 & 0x40) == 0)), 1)) {
        v6 = ((uint32_t)v2 & 0x100) == 0 ? v4 : v4 | 0x20000000;
    } else {
        if (((uint32_t)v2 & 0x100) == 0) {
            v6 = (int8_t)v2 > -1 ? v4 : v4 | 0x30000000;
        } else {
            v6 = v4 | 0x10000000;
        }
    }
    if (v5 == 1) {
        v7 = (void *)v3 + (v1 << 3);
        *(uint32_u *)(v7 + 132) = v6;
        *(uint32_u *)(v7 + 136) = a2;
    } else {
        sub_144dbe210(a4, local_2e, a3);
        v8 = *(uint16_u *)&local_2e[2];
        if (v8 < 32) {
            v1 = v8;
        } else {
            v9 = *(uint16_u *)local_2e;
            v10 = (uint32_t)v8 & 0xf;
            v11 = (uint32_t)*(uint16_u *)&local_2e[4] >> 12;
            v12 = v9 & 0xf;
            v13 = v9 >> 5;
            v14 = v10 + v12;
            v15 = ((uint32_t)v8 >> 5) + v13;
            v16 = v11 - v10;
            v17 = v12;
            v18 = (void *)v3 + ((uint64_t)(v5 * a1) << 3) + ((uint64_t)(v13 * v11 + v12) << 3) + 132;
            v19 = (uint16_t)(v9 >> 5);
            for (;;) {
                v20 = v17 + 1;
                v18->f0x0_32 = v6;
                v18->f0x4_32 = a2;
                v21 = v20 == v14;
                v17 = v21 ? v12 : v20;
                v22 = v19 + v21;
                v18 = (void *)v18 + ((uint64_t)(v21 ? v16 : 0) << 3) + 8;
                if (v22 == v15) {
                    v1 = v15;
                    break;
                }
                v19 = v22;
            }
        }
    }
    return v1;
}
