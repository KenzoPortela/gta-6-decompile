#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/text/text_140f1f280.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/text/text_1422256b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/text/text_143d9a2c0.h"
#include "americas/src/sub_story/game/text/text_1443a26a0.h"
#include "americas/src/sub_story/game/text/text_1443a2730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/text/text_14554ae00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"

int32_t sub_142234a40(void *a1)
{
    v256_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[48];

    *(uint8_t *)&g_147452810 = 0;
    v1 = *(v256_u *)a1;
    *(v256_u *)&local_38[16] = *(v256_u *)(a1 + 16);
    *(v256_u *)local_38 = v1;
    v2 = *(uint32_u *)&local_38[36];
    if (v2 < 4) {
        v3 = v2;
    } else {
        v3 = sub_145268610();
    }
    *(uint32_u *)&local_38[36] = v3;
    v4 = *(uint32_u *)&local_38[4];
    *(uint8_t *)&g_147453011 = *(uint32_u *)local_38 == 2;
    if (v4 == -1) {
        sub_14195fac0(&local_40);
        sub_1403df4b0(&local_3c, local_40);
        *(uint32_u *)&local_38[4] = (uint32_t)sub_142234ad0(local_3c);
    }
    return sub_1443a2730(local_38);
}

int32_t sub_142234ad0(uint64_t a1)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a1) + 148);
    return v1;
}

void sub_142234b80(void)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_14222f9a0_0 *v3;
    uint64_t v7;

    v1 = *(ptr_u *)&g_147453e08;
    v2 = *(uint32_u *)&g_147453e04;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_14222f9a0(v3);
                v6 = *(uint32_u *)&g_147453e04 - 1;
                *(uint32_u *)&g_147453e04 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 192;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147453e08;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147453e00 = 0;
    *(uint64_u *)&g_147453e08 = 0;
    if (*(uint16_u *)&g_147453dfa != 0) {
        v7 = *(uint64_u *)&g_147453df0;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct s_142234c20_0 *sub_142234c20(struct s_142234c20_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_14222f9a0_0 *v3;
    uint64_t v7;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_14222f9a0(v3);
                v6 = a1->f0x1c_32 - 1;
                a1->f0x1c_32 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 192;
        } while (v4 != 0);
        v1 = (void *)a1->f0x20_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

int8_t sub_142234cc0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v9, v11;
    uint32_t v2, v3, v6, v10;
    uint8_t v7;
    void *v8;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        a2 = (uint32_t)a2;
        if (*(uint32_u *)&g_147453e10 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
            v1 = __clobbered_r8;
        }
    }
    v2 = *(uint32_u *)&g_147453e00;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)&g_147453e08;
    v5 = v3 & (uint32_t)a2;
    v6 = *(uint32_u *)(v4 + v5 * 192);
    if (((v6 == (uint32_t)a2) | (v6 == 0)) != 0) {
        v7 = v6 != 0;
    } else {
        v8 = (void *)(v4 + 192);
        do {
            v5 = ((uint32_t)((v5 * 192 + (uint64_t)v8 - v4) >> 6) * 0xaaaaaaab) & v3;
            v9 = v5 * 192;
            v10 = *(uint32_u *)(v4 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != (uint32_t)a2);
    }
    if (v7 != 0) {
        v11 = sub_145a7ea80();
        return ((uint32_t)*(uint8_t *)(v4 + v5 * 192 + 184) >> ((uint32_t)v11 & 0x1f)) & 1;
    }
    return 0;
}

void *sub_142234e10(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v10, v13, v17;
    void *v3, *v9, *v11, *v12, *v14;
    uint64_t v4, v6, v15, v16;
    bool v8;

    if ((uint32_t)a3 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        a3 = (uint32_t)a3;
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v2 = *(uint32_u *)&g_147453e00;
    v3 = *(ptr_u *)&g_147453e08;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v2 - 1;
        v6 = v5 & (uint32_t)a3;
        v7 = *(uint32_u *)(v3 + v6 * 192);
        v8 = v7 == 0;
        if (((v7 == (uint32_t)a3) | v8) != 0) {
            if (!v8) {
                v1 = a3;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        } else {
            v9 = v3 + 192;
            do {
                v6 = ((uint32_t)((v6 * 192 + (uint64_t)v9 - (uint64_t)v3) >> 6) * 0xaaaaaaab) & v5;
                v10 = *(uint32_u *)(v3 + v6 * 192);
            } while (v10 != 0 && v10 != (uint32_t)a3);
            if (v10 != 0) {
                v1 = a3;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
        v11 = v3;
        v4 = 0;
        while (*(uint32_u *)v11 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return a2;
            }
            v11 = v11 + 192;
        }
    }
    if ((uint32_t)v4 == v2) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    for (;;) {
        v12 = v3 + (uint64_t)(uint32_t)v4 * 192;
        v13 = *(uint32_u *)(v12 + 12);
        if (v13 != 0) {
            v14 = *(ptr_u *)(v12 + 16);
            v15 = (uint64_t)v13 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(v14 + v16) == (uint32_t)a3) {
                    v1 = *(uint32_u *)v12;
                    *(uint32_u *)a2 = v1;
                    return a2;
                }
                v16 = v16 + 4;
            } while (v15 != v16);
        }
        for (;;) {
            v17 = (uint32_t)v4 + 1;
            if (v17 >= v2) {
                if (v2 == v17) {
                    v1 = 0;
                    *(uint32_u *)a2 = v1;
                    return a2;
                }
                v4 = v17;
            } else {
                if (*(uint32_u *)(v3 + (uint64_t)v17 * 192) != 0) break;
                v4 = v17;
            }
        }
        v4 = v17;
    }
}

int8_t sub_142234fe0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint8_t *)(sub_140f1f330(a2) + 173);
    return v1;
}

uint64_t sub_142235090(uint64_t a1, uint32_t a2)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    return *(uint64_u *)(sub_140f1f330(a2) + 80);
}

uint64_t sub_142235140(uint64_t a1, uint32_t a2)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    return *(uint64_u *)(sub_140f1f330(a2) + 72);
}

void *sub_1422351f0(uint64_t a1, void *a2, uint32_t a3)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)(sub_140f1f330(a3) + 88);
    return a2;
}

void *sub_1422352a0(uint64_t a1, void *a2, uint32_t a3)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)(sub_140f1f330(a3) + 92);
    return a2;
}

uint64_t sub_142235350(uint64_t a1, uint32_t a2)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    return *(uint64_u *)(sub_140f1f330(a2) + 64);
}

uint64_t sub_142235400(uint64_t a1, uint32_t a2)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    return *(uint64_u *)(sub_140f1f330(a2) + 48);
}

void *sub_1422354b0(uint64_t a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5;
    int32_t v3;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (rbx & 0xffffffffffffff00) | a5;
    *(ptr_u *)local_80 = &local_9c;
    *(ptr_u *)&local_80[8] = &local_ac;
    local_ac = 0xffffffff;
    local_9c = a3;
    *(ptr_u *)&local_80[16] = &local_a0;
    local_a0 = 0;
    *(ptr_u *)local_48 = local_80;
    *(ptr_u *)&local_48[8] = (void *)sub_1422361d0;
    *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1422176a0(local_48, v1, (a3 & 0xffffffffffffff00) | 1);
    v2 = local_a0;
    *(uint32_u *)a2 = 0;
    if ((int32_t)v2 < 1) {
        return a2;
    }
    v3 = local_ac;
    if (v3 < 0) {
        v4 = a4 == 0 ? v2 - 1 : 0;
    } else {
        v5 = v3 + (((uint32_t)a4 - 1) | 1);
        if (v5 < v2) {
            v4 = v5;
        } else {
            v4 = a4 == 0 ? v2 - 1 : 0;
        }
    }
    local_a4 = v4;
    *(ptr_u *)local_98 = &local_a8;
    local_a8 = 0;
    *(ptr_u *)&local_98[8] = &local_a4;
    *(ptr_u *)&local_98[16] = a2;
    *(ptr_u *)local_68 = local_98;
    *(ptr_u *)&local_68[8] = (void *)sub_1422361f0;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1422256b0(local_68, v1, 128, sub_141b7b630);
    return a2;
}

uint64_t sub_1422355c0(uint8_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422361a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142235810(a1, local_20, a3, a4);
}

uint64_t sub_142235600(uint64_t a1, uint32_t a2)
{
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    return *(uint64_u *)(sub_140f1f330(a2) + 40);
}

int32_t sub_1422356b0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 120);
    return v1;
}

int32_t sub_142235760(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 132);
    return v1;
}

uint64_t sub_142235810(uint64_t a1, struct s_142235810_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t r11;
    uint64_t v1, v4, v7, v8, v9, v17, v20, v21, v25, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v2, v10, v15, v16, v19, v22, v26;
    void *v3, *v5, *v12, *v13, *v18, *v24;
    uint8_t v6, v14, v23;
    uint16_t v11;

    v1 = sub_145a7ea80();
    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        v1 = (uint32_t)v1;
        if (*(uint32_u *)&g_147453e10 != -1) {
            r11 = __clobbered_r11;
        } else {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
            r11 = __clobbered_r11;
        }
    }
    if (a4 == 0) {
        v2 = *(uint32_u *)&g_147453e00;
        v3 = *(ptr_u *)&g_147453e08;
        if (v2 == 0) {
            v4 = 0;
        } else {
            v5 = v3;
            v4 = 0;
            while (*(uint32_u *)v5 == 0) {
                v4 = v4 + 1;
                if (v2 == v4) {
                    return v1;
                }
                v5 = v5 + 192;
            }
        }
        if ((uint32_t)v4 == v2) {
            return v1;
        }
        v6 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
        for (;;) {
            v1 = (uint64_t)(uint32_t)v4 * 192 + (uint64_t)v3;
            if (a3 != 0 || (*(uint8_t *)(v1 + 184) & v6) != 0) {
                v7 = *(uint32_u *)v1;
                v8 = a2->f0x0_64;
                v9 = a2->f0x8_64;
                if (v8 == 0) {
                    v1 = ((fn_t)v9)(v7);
                } else {
                    v1 = ((fn_t)v9)(v8, v7);
                }
                if ((uint32_t)v1 == 1) break;
            }
            for (;;) {
                v10 = (uint32_t)v4 + 1;
                if (v10 >= v2) {
                    if (v2 == v10) {
                        return v1;
                    }
                    v4 = v10;
                } else {
                    v1 = (uint64_t)v10 * 192;
                    if (*(uint32_u *)(v3 + v1) != 0) break;
                    v4 = v10;
                }
            }
            v4 = v10;
        }
    } else {
        v11 = *(uint16_u *)&g_147453df8;
        if (v11 == 0) {
            return v1;
        }
        v12 = *(ptr_u *)&g_147453df0;
        if (a3 == 0) {
            v13 = v12 + ((uint64_t)v11 << 2);
            v14 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
            for (;;) {
                v15 = *(uint32_u *)&g_147453e00;
                v16 = *(uint32_u *)v12;
                if (((v16 == 0) | (v15 == 0)) != 0) {
                    v17 = v15;
                    v18 = NULL;
                } else {
                    v19 = v15 - 1;
                    v20 = *(uint64_u *)&g_147453e08;
                    v21 = v19 & v16;
                    v18 = (void *)(v20 + v21 * 192);
                    v22 = *(uint32_u *)v18;
                    v23 = v22 != 0;
                    r11 = (r11 & 0xffffffffffffff00) | v23;
                    if (((v22 != v16) & v23) == 1) {
                        v24 = (void *)(v20 + 192);
                        for (;;) {
                            v21 = ((uint32_t)((v21 * 192 + (uint64_t)v24 - v20) >> 6) * 0xaaaaaaab) & v19;
                            v25 = v21 * 192;
                            v18 = (void *)(v20 + v25);
                            v26 = *(uint32_u *)v18;
                            r11 = (v25 & 0xffffffffffffff00) | (uint8_t)(v26 != 0);
                            if (v26 == 0) break;
                            if (v26 == v16) break;
                        }
                    }
                    if ((uint8_t)r11 != 0) {
                        v17 = v19;
                    } else {
                        v17 = v19;
                        v18 = NULL;
                    }
                }
                v1 = v18 == NULL ? (uint64_t)v18 : (uint64_t)v18 + 8;
                if ((*(uint8_t *)(v1 + 176) & v14) == 0) goto continue_b44;
                v27 = a2->f0x0_64;
                v28 = a2->f0x8_64;
                if (v27 == 0) {
                    v1 = ((fn_t)v28)(v16, v16, v17);
                } else {
                    v1 = ((fn_t)v28)(v27, v16, v17);
                }
                if ((uint32_t)v1 == 1) {
                    return v1;
                }
                r11 = __clobbered_r11;
            continue_b44:
                v12 = v12 + 4;
                if (v12 == v13) {
                    return v1;
                }
            }
        }
        v29 = ((uint64_t)v11 << 2) - 4;
        v30 = 0;
        for (;;) {
            v31 = *(uint32_u *)(v12 + v30);
            v32 = a2->f0x0_64;
            v33 = a2->f0x8_64;
            if (v32 == 0) {
                v1 = ((fn_t)v33)(v31);
            } else {
                v1 = ((fn_t)v33)(v32, v31);
            }
            if ((uint32_t)v1 == 1) {
                return v1;
            }
            v1 = v30 + 4;
            if (v29 != v30) {
                v30 = v1;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_142235ac0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint8_t *)(sub_140f1f330(a2) + 165);
    return v1;
}

int8_t sub_142235b70(uint64_t a1, uint32_t a2)
{
    bool v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 152) == -1;
    return v1;
}

int8_t sub_142235c20(uint64_t a1, uint32_t a2)
{
    bool v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 152) == 0;
    return v1;
}

int8_t sub_142235cd0(uint64_t a1, uint32_t a2)
{
    bool v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 152) == 1;
    return v1;
}

int8_t sub_142235d80(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint8_t *)(sub_140f1f330(a2) + 166);
    return v1;
}

int8_t sub_142235e30(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint8_t *)(sub_140f1f330(a2) + 167);
    return v1;
}

int32_t sub_142235ee0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 160);
    return v1;
}

int32_t sub_142235f90(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 140);
    return v1;
}

int32_t sub_142236040(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 144);
    return v1;
}

int32_t sub_1422360f0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 156);
    return v1;
}

int32_t sub_1422361a0(void *a1, uint32_t a2)
{
    struct s_1422361a0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(a2);
    } else {
        ((fn_t)v3)(v2);
    }
    return 0;
}

void *sub_1422361d0(struct s_1422361d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint32_u *)v1;
    if (*(uint32_u *)a1->f0x0_64 == a2) {
        *(uint32_u *)a1->f0x8_64 = v2;
    }
    *(uint32_u *)v1 = v2 + 1;
    return v1;
}

int32_t sub_1422361f0(struct s_1422361f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint32_t local_14;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    if (v2 != *(uint32_u *)a1->f0x8_64) {
        v3 = v2;
        v4 = 0;
    } else {
        sub_1403df4b0(&local_14, a2);
        *(uint32_u *)a1->f0x10_64 = local_14;
        v1 = (void *)a1->f0x0_64;
        v3 = *(uint32_u *)v1;
        v4 = 1;
    }
    *(uint32_u *)v1 = v3 + 1;
    return v4;
}

void sub_142236240(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if ((((uint32_t)*(uint8_t *)&g_1498f8498 << 12) & a2) == 0) {
        return;
    }
    if (a2 != 1) {
        v1 = 1;
        v2 = 0xc0e409f5;
        v3 = (uint64_t)"$font0";
        v4 = 0xc0e409f5;
    } else {
        v1 = 1;
        v2 = 0xa971d5e;
        v3 = (uint64_t)"$font1";
        v4 = 0xa971d5e;
    }
    sub_14554ae00(v1, v2, v3);
    if ((uint8_t)sub_143d9a2c0(v4, *(uint16_u *)a1)   == 0) {
        *(uint16_u *)a1 = 32;
    }
    return;
}

void sub_1422362b0(void)
{
    uint16_t v1, v6, v13;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4, v7, v8, v10, v11, v12;
    uint32_t v9;
    uint8_t local_2a[2];

    v1 = *(uint16_u *)&g_1474517c8;
    if (v1 == 0) {
        v2 = (void *)&g_147452810;
        *(uint8_t *)v2 = 0;
        return;
    }
    v3 = v1;
    v4 = *(uint8_t *)&g_147453011;
    v2 = (void *)&g_147452810;
    v5 = 0;
    do {
        *(uint16_u *)local_2a = v3;
        if ((v4 & 1) == 0) {
            if ((uint8_t)sub_143d9a2c0(0xa971d5e, v3)   == 0) {
                *(uint16_u *)local_2a = 32;
            }
            sub_142236240(local_2a, 2);
            sub_142236240(local_2a, 4);
            sub_142236240(local_2a, 8);
            sub_142236240(local_2a, 16);
            sub_142236240(local_2a, 32);
            sub_142236240(local_2a, 64);
            sub_142236240(local_2a, 128);
            sub_142236240(local_2a, 256);
            sub_142236240(local_2a, 512);
            sub_142236240(local_2a, 1024);
            sub_142236240(local_2a, 2048);
            sub_142236240(local_2a, 4096);
            v6 = *(uint16_u *)local_2a;
            v4 = *(uint8_t *)&g_147453011;
            v7 = 45;
            if (v6 > 125) {
                if (v6 == 126) {
                    *(uint8_t *)v2 = v7;
                    v2 = v2 + 1;
                    goto L_b11;
                }
                if (v6 == 164) {
                    *(uint8_t *)v2 = v7;
                    v2 = v2 + 1;
                    goto L_b11;
                }
                if (v6 == 166) {
                    v8 = 124;
                    *(uint8_t *)v2 = v8;
                    v2 = v2 + 1;
                    goto L_b11;
                }
                v3 = v6;
            } else {
                v9 = (uint32_t)v6 - 34;
                if (v9 <= 58 && ((uint64_t)0x400000014000011 >> ((uint64_t)v9 & 0x3f)) & 1) {
                    *(uint8_t *)v2 = v7;
                    v2 = v2 + 1;
                    goto L_b11;
                }
                v3 = v6;
            }
        }
        if ((uint16_t)v3 > 127) {
            if ((uint16_t)v3 > 2047) {
                v10 = *(uint8_t *)local_2a;
                *(uint8_t *)v2 = (uint8_t)((uint32_t)(uint16_t)v3 >> 12) | 0xe0;
                *(uint8_t *)(v2 + 1) = ((uint8_t)(*(uint16_u *)local_2a >> 6) & 0x3f) | 0x80;
                *(uint8_t *)(v2 + 2) = (v10 & 0x3f) | 0x80;
                v2 = v2 + 3;
            } else {
                v11 = *(uint8_t *)local_2a;
                *(uint8_t *)v2 = (uint8_t)(v3 >> 6) | 0xc0;
                *(uint8_t *)(v2 + 1) = (v11 & 0x3f) | 0x80;
                v2 = v2 + 2;
            }
        } else {
            v12 = v3;
            *(uint8_t *)v2 = v12;
            v2 = v2 + 1;
        }
    L_b11:
        if (v5 > 510) {
            *(uint8_t *)v2 = 0;
            return;
        }
        v13 = *(uint16_u *)(g_1474517ca + (v5 << 1));
        v3 = v13;
        v5 = v5 + 1;
    } while (v13 != 0);
    *(uint8_t *)v2 = 0;
    return;
}

int32_t sub_1422364a0(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v5, v8, v11;
    uint8_t v2, v6;
    uint64_t v4, v7, v9, v10, v13;
    void *v12;
    uint8_t local_1868[4112];
    uint8_t local_858[2056];
    uint8_t local_50[48];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    __chkstk();
    v1 = *(uint32_u *)&g_1474523c8;
    if (((v1 == 0) | *(uint8_t *)&g_1474523cd) != 1) {
        v2 = 0;
        v3 = v1;
    } else {
        v4 = sub_1443a26a0();
        v5 = *(uint32_u *)&g_1474523c8;
        v6 = *(uint8_t *)&g_1474523cd;
        if (((v5 != 1) | v6) != 0) {
            v3 = v5;
            v2 = v6;
        } else {
            sub_1422362b0();
            sub_14221f710(local_858, &g_1474517c8, 2049);
            v7 = _stricmp(&g_147452810, local_858);
            if ((uint32_t)v7 != 0) {
                *(uint32_u *)&local_50[4] = 0xffffffff;
                *(uint64_u *)&local_50[16] = 0;
                *(uint64_u *)&local_50[40] = 0x2ffffffff;
                sub_1418af1f0(local_1868, &g_147452810, 2049);
                v8 = *(uint32_u *)&g_1474523d4;
                *(ptr_u *)&local_50[24] = local_1868;
                *(uint32_u *)local_50 = v8;
                *(uint32_u *)&local_50[32] = *(uint32_u *)&g_1474523d0;
                *(uint32_u *)&local_50[36] = (uint32_t)sub_145268610();
                if (sub_1410fbf80(0x50f6c2cf, 1) == 0) {
                    v9 = 0;
                } else {
                    v10 = strlen(sub_1410fbf80(0x50f6c2cf, 1));
                    v11 = v10 + 1;
                    v12 = (void *)sub_1410fbf80(0x50f6c2cf, 1);
                    v13 = (uint64_t)(((int64_t)(int32_t)v10 << 1) + 17) & 0xfffffffffffffff0;
                    __chkstk();
                    v9 = (uint64_t)local_1868 - v13;
                    sub_1418af1f0(v9, v12, v11);
                }
                *(uint64_u *)&local_50[8] = v9;
                sub_142234a40(local_50);
                return 0;
            }
            v3 = *(uint32_u *)&g_1474523c8;
            v2 = *(uint8_t *)&g_1474523cd;
        }
        if ((((v3 == 0) | v2) & 1) == 0) {
            *(uint8_t *)&g_1498f8498 = 0;
            return v3;
        }
    }
    return (v2 & 1) != 0 ? 0 : v3;
}
