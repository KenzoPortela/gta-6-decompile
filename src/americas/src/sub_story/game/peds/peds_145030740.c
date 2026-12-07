#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/network/network_1444ba5d0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

void sub_145030740(struct s_145030740_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint8_t v4;

    v1 = a5;
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = a1->f0x10_64;
    v4 = *(uint64_u *)&g_149e1d9f0 != 0;
    v5 = *(uint64_u *)v2 + 4568;
    *(ptr_u *)v5 = a1;
    if ((a1->f0x9e_8 & 1) == 0) {
        v4 = 0;
    }
    if (v4 != 0) {
        sub_145095de0(a3);
        a4 = (uint32_t)a4;
    }
    if (v1 != 0) {
        v3 = v1;
    }
    sub_1450307f0((void *)a1 + 32, v3, a2, a3, (uint32_t)a4);
    *(uint64_u *)v5 = 0;
    return;
}

void sub_1450307f0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7, v9, v13, v14;
    uint64_t v2, v5, v12;
    struct s_1450307f0_33 *v4;
    struct s_1450307f0_34 *v6;
    uint16_t v8;
    uint8_t v10, v11;
    uint8_t local_58;
    uint8_t local_50;

    v1 = a5;
    v2 = a4;
    v3 = *(uint32_u *)(a1 + (v2 << 2) + 96) & a3;
    if ((((uint8_t)v3 == 0) | (v3 < 256)) != 0) {
        return;
    }
    v4 = *(ptr_u *)(a1 + (v2 << 3) + 48);
    if (v4->f0x8_16 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4->f0x0_64 + (v5 << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
        if (v7 == 1) {
            v8 = v6->f0x16_16;
            if (v8 != 0) {
                v9 = v8;
            } else {
                v10 = v6->f0x35_8;
                v9 = (v6->f0x14_16 != 0 ? 0 : ((v10 & 1) != 0 ? 0 : (uint32_t)v6->f0x30_8 << 7)) | ((uint32_t)v10 >> 1);
            }
            if (v9 == v6->f0x36_16) goto continue_b10;
        } else if (v7 == 2 && v6->f0x16_16 == 0) {
            v11 = v6->f0x35_8;
            if (((v6->f0x14_16 != 0 ? 0 : ((v11 & 1) != 0 ? 0 : (uint32_t)v6->f0x30_8 << 7)) | ((uint32_t)v11 >> 1)) == 0) goto continue_b10;
        }
        v12 = sub_145030a20();
        if (v12 != 0) {
            ((fn_t)v12)((uint32_t)v5);
        }
        v13 = (uint32_t)sub_144ebe510();
        if (v13 == 3) {
            sub_145030ac0(v6, a2, a3, v1, 0, 0);
            local_58 = 0;
            local_50 = 1;
            sub_145030a40(v6, a2, a3, v1, local_58, local_50);
            goto continue_b10;
        }
        v14 = v13 - 1;
        if (v14 > 5) goto continue_b10;
        switch ((uint64_t)v14) {
        case 0:
            sub_145030ac0(v6, a2, a3, v1, 0, 0);
            goto continue_b10;
        case 1:
            local_50 = 1;
            local_58 = 0;
            sub_145030a40(v6, a2, a3, v1, local_58, local_50);
            goto continue_b10;
        case 2:
            goto continue_b10;
        case 3:
            sub_145030ac0(v6, a2, a3, v1, 0, 0);
            local_50 = 0;
            local_58 = 0;
            sub_145030a40(v6, a2, a3, v1, local_58, local_50);
            goto continue_b10;
        case 4:
            local_50 = 0;
            local_58 = 0;
            break;
        case 5:
            sub_145030ac0(v6, a2, a3, v1, 0, 1);
            local_50 = 1;
            local_58 = 0;
            break;
        default:
            __unreachable();
        }
        sub_145030a40(v6, a2, a3, v1, local_58, local_50);
    continue_b10:
        v5 = v5 + 1;
    } while (v5 < v4->f0x8_16);
    return;
}

uint64_t sub_145030a20(void)
{
    return *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4400);
}

void sub_145030a40(struct s_145030a40_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v5;
    uint16_t v3, v7;
    uint32_t v4, v6;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x16_16;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = a1->f0x35_8;
        v6 = (a1->f0x14_16 != 0 ? 0 : ((v5 & 1) != 0 ? 0 : (uint32_t)a1->f0x30_8 << 7)) | ((uint32_t)v5 >> 1);
        if (v6 == 0) {
            return;
        }
        v4 = v6;
    }
    v7 = a1->f0x36_16;
    sub_145030b60(a1, v1 + ((uint64_t)v2 << 2), v7 - v4, v7, a2, a3, a4);
    return;
}

void sub_145030ac0(struct s_145030ac0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v6;
    uint16_t v3, v4;
    uint32_t v5, v7, v9;
    bool v8;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x36_16;
    v4 = a1->f0x16_16;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = a1->f0x35_8;
        v5 = (a1->f0x14_16 != 0 ? 0 : ((v6 & 1) != 0 ? 0 : (uint32_t)a1->f0x30_8 << 7)) | ((uint32_t)v6 >> 1);
    }
    v7 = v3 - v5;
    v8 = v3 == v5;
    if (v8 || v2 != 0) {
        if (v8) {
            return;
        }
        v9 = v1 + ((uint64_t)v2 << 2);
    } else {
        v9 = v1;
    }
    sub_145030b60(a1, v9, 0, v7, a2, a3, a4);
    return;
}

void sub_145030b60(struct s_140178310_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_145030b60_33 *v4;
    uint8_t local_20[16];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)local_20 = a1;
    *(uint32_u *)&local_20[8] = v3;
    *(uint32_u *)&local_20[12] = 0;
    v4->f0x1208_64 = (uint64_t)a1;
    sub_140178310(a1, a2, (uint32_t)a3, (uint32_t)a4, v1, v2, local_20);
    v4->f0x1208_64 = 0;
    v4->f0x1210_32 = 0xffffffff;
    return;
}
