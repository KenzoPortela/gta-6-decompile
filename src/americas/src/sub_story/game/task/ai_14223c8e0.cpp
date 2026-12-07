#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_141a5e1a0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/system/system_1422139f0.h"
#include "americas/src/sub_story/game/system/system_142213a00.h"
#include "americas/src/sub_story/game/system/system_142213a50.h"
#include "americas/src/sub_story/game/system/system_142213b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145873bb0.h"
#include "americas/src/sub_story/game/network/network_145c8f8f0.h"

void sub_14223c8e0(void)
{
    uint64_t v1;

    ((struct class_146187a80 *)((struct class_146187a80 *)&g_147453bc0))->dtor();
    *(uint32_u *)&g_147453bac = 0;
    v1 = *(uint64_u *)&g_147453bb0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147453bb8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147453ba8 = 1;
    *(uint64_u *)&g_147453bb0 = 0;
    sub_14139b230(((struct s_14139b230_0 *)(&g_147453b98))); return;
}

void sub_14223c950(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147453b90;
    sub_142213a50(((struct s_142213a00_0 *)(((char *)(v1)) + 40)), v1, ((uint64_t)(sub_14223c9a0)));
    if ((int32_t)sub_142213b10(((struct s_142213a00_0 *)(*(uint64_u *)&g_147453b90 + 40)), ((uint64_t)(sub_14223c9b0))) < 0) {
        sub_14223cac0(1); return;
    }
    return;
}

uint64_t sub_14223c9a0(struct s_142213a00_0 *a1)
{
    return sub_142213a00(a1);
}

int32_t sub_14223c9b0(void)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v7;
    void *v4, *v5, *v8;
    uint64_t local_138;
    uint8_t local_11c[252];

    sub_1422110f0(((struct class_14639fcd0 *)(&local_138)), sub_145c8f8f0());
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455de988)(local_138, local_11c);
    v2 = *(uint32_u *)&g_147453bac;
    if (v2 != *(uint32_u *)&g_147453ba8) {
        v3 = v2;
        v4 = *(ptr_u *)&g_147453bb0;
    } else {
        v5 = *(ptr_u *)&g_147453b90;
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v6 < 2) {
            v7 = v2;
            v4 = ((char *)(v5)) + 32;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = *(uint32_u *)&g_147453bac;
        }
        if (v7 != 0) {
            memcpy(v4, ((void *)(*(uint64_u *)&g_147453bb0)), (uint64_t)v7 << 2);
        }
        v8 = *(ptr_u *)&g_147453bb0;
        if (((v8 == NULL) | ((uint64_t)v5 + 32 == (uint64_t)v8)) == 0) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(ptr_u *)&g_147453bb0 = v4;
        *(uint32_u *)&g_147453ba8 = v6;
        v3 = *(uint32_u *)&g_147453bac;
    }
    *(uint32_u *)&g_147453bac = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = ((int32_t)v1 >> 31) & (uint32_t)(((uint64_t)((uint32_t)v1 == 0x82323002) << 1) + 1);
    ((uint64_t (*)(FD_ANYARGS))sub_145873bb0)(&local_138, __noarg);
    return 0;
}

void sub_14223cac0(uint32_t a1)
{
    uint64_t v1;
    struct s_14223cb30_0 *v2;
    uint32_t v3;
    uint8_t local_80[8];
    uint8_t local_78[104];

    if (*(uint32_u *)&g_147453b98 != 0) {
        v1 = a1;
        sub_140644b10(((struct s_140005030_32 *)(local_80)), *(uint32_u *)&g_147453b9c);
        v2 = (struct s_14223cb30_0 *)sub_144f61f30(*(uint32_u *)&g_147453ba0);
        v3 = *(uint32_u *)&g_147453b98;
        *(uint128_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[96] = 0;
        sub_14223cb30(v2, v3, ((struct s_14006be10_32 *)(local_78)), v1);
        sub_140644920(((struct s_140005030_32 *)(local_80)));
    }
    return;
}

void sub_14223cb30(struct s_14223cb30_0 *a1, uint32_t a2, struct s_14223cb30_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14223cb30_2 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_f8[24];
    uint8_t local_e0[15];
    uint8_t local_d1[89];
    uint32_t local_78;
    uint8_t local_50[24];
    uint8_t local_38[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    *(uint32_u *)local_38 = a4;
    *(uint32_u *)&local_38[4] = 0;
    sub_144f61f00(&local_78);
    if (local_78 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = a3;
            } else {
                sub_1455db994();
                v1 = (struct s_14223cb30_2 *)__clobbered_r8;
                a4 = __clobbered_r9;
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v1 = (struct s_14223cb30_2 *)(uint64_t)(((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532));
                v3 = *(uint64_u *)(((char *)((void *)v1)) + *(uint64_u *)(v2 + 5520)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint64_u *)local_38;
            *(ptr_u *)local_50 = local_f8;
            *(ptr_u *)&local_50[8] = &local_78;
            v5 = a3->f0x50_64;
            *(uint64_u *)&local_50[16] = 0x400000002;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_50, v1, a4, v3, v4);
            }
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_50)));
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_d1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_d1[65] = a3->f0x50_64;
    *(uint64_u *)&local_d1[73] = v6;
    *(uint64_u *)&local_d1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_38, 1, 0, ((uint64_t)(local_e0)));
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_14223ccf0(uint64_t a1)
{
    struct s_1416f5f00_0 *v1;
    uint64_t local_8;

    v1 = ((struct s_14005d3e0_1 *)(*(ptr_u *)&g_147453b90));
    local_8 = a1;
    sub_1416f5f00(v1, &local_8);
    return;
}

void sub_14223cd20(void)
{
    sub_14139b230(((struct s_14139b230_0 *)(*(uint64_u *)&g_147453b90))); return;
}

void sub_14223cd30(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_147453bac;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_147453bb0;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            sub_14223cac0(*(uint32_u *)(((char *)(v2)) + v4));
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_147453bac = 0;
    return;
}
