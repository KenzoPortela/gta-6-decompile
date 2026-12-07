#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141986ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d70.h"
#include "americas/src/sub_story/game/peds/peds_141a01960.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef490.h"

void sub_141986ac0(struct s_141986ac0_0 *a1, struct s_141986ac0_1 *a2, struct s_141986ac0_2 *a3)
{
    struct s_141986ac0_32 *v1, *v3, *v7;
    uint32_t v2, v10;
    struct s_141986ac0_2 *v4;
    uint64_t v5;
    uint16_t v6;
    uint128_t v8;
    uint8_t v9, v12;
    struct s_1454f4350_0 *v11;
    uint8_t local_50[48];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141986ac0_32 *)a3->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xd4_8 != 0 || a1->f0xd5_8 != 0) {
        v2 = v1->f0x40_32;
        if (v2 != 0) {
            sub_14006cfb0(a2, v2, 0);
            v3 = (struct s_141986ac0_32 *)sub_145162130(a2->f0x9c_32);
            if (v3 == NULL) {
                v4 = (struct s_141986ac0_2 *)__clobbered_r8;
                v5 = __clobbered_rdx;
            } else {
                sub_1454f4350(v3, 1);
                v4 = (struct s_141986ac0_2 *)__clobbered_r8;
                v5 = __clobbered_rdx;
            }
        } else {
            v4 = a3;
            v5 = v2;
        }
        if (a1->f0xd0_32 == -1) {
            sub_1453588a0(a1->f0x48_64, local_50);
            if (a1->f0xd6_8 != 1) {
                v6 = *(uint32_u *)(*(uint64_u *)local_50 + 120) == 1 ? (uint32_t)43 : 18;
                *(uint64_u *)local_50 = 0;
                *(uint64_u *)&local_50[16] = 0;
                *(uint32_u *)&local_50[28] = 28;
                *(uint64_u *)&local_50[40] = 0xffff000000000000;
                v7 = (struct s_141986ac0_32 *)a3->f0x58_64;
                *(uint32_u *)&local_50[8] = v7->f0x14_32;
                *(uint32_u *)&local_50[24] = v7->f0x18_32;
                v8 = v7->f0x1c_64;
                *(uint64_u *)&local_50[32] = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
                *(uint8_t *)&local_50[45] = 1;
                a1->f0xd0_32 = (uint32_t)sub_142617ae0(a2, local_50, v6);
                v5 = __clobbered_rdx;
                v4 = (struct s_141986ac0_2 *)__clobbered_r8;
            } else {
                a1->f0xd0_32 = (uint32_t)sub_1416553b0(a2, *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 88) + 40), ((uint64_t)v4 & 0xffffffffffffff00) | 1);
                sub_1457ef490(a2, a1->f0xd8_32);
                v5 = __clobbered_rdx;
                v4 = (struct s_141986ac0_2 *)__clobbered_r8;
            }
        }
        v9 = a1->f0xc8_8;
        a1->f0xc8_8 = v9 | 4;
        if ((v9 & 1) != 0) {
            sub_141400930(a2, (v5 & 0xffffffffffffff00) | 1, ((uint64_t)v4 & 0xffffffffffffff00) | 1);
        }
    } else {
        v10 = v1->f0x40_32;
        if (v10 != 0) {
            sub_14006cfb0(a2, v10, 0);
            v11 = (struct s_1454f4350_0 *)sub_145162130(a2->f0x9c_32);
            if (v11 != NULL) {
                sub_1454f4350(v11, 1);
            }
        }
        a1->f0xd0_32 = (uint32_t)sub_141986c90(a2);
        v12 = a1->f0xc8_8;
        a1->f0xc8_8 = v12 | 4;
        if ((v12 & 1) != 0) {
            sub_141400930(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

int32_t sub_141986c90(struct s_141986c90_0 *a1)
{
    struct s_141986c90_32 *v1, *v4;
    uint64_t v2, v5, v6;
    struct s_141986c90_33 *v3;
    uint32_t local_14;

    local_14 = 0xffffffff;
    v1 = (struct s_141986c90_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = (struct s_141986c90_33 *)sub_141986d70(v2, 0);
    if (v3 != NULL) {
        if (v3->f0x6c_8 == 1) {
            v4 = (struct s_141986c90_32 *)a1->f0x20_64;
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0;
            } else {
                v5 = v4->f0x60_64;
                v6 = v5;
            }
            if ((uint8_t)sub_141986d40(v5) == 0) {
                sub_14260d750(v6, 0, 1, 0, 1, &local_14);
                return local_14;
            }
        }
    }
    sub_141a01960(a1, 0, 1, 0, 1, &local_14, 0);
    return local_14;
}
