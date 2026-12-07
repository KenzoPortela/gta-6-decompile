#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1443a2730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/script/script_1428bd160.h"
#include "americas/src/sub_story/game/text/text_1443a26a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455dfcf4.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"

int32_t sub_1443a2730(struct s_1443a2730_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5;

    v1 = a1->f0x20_32;
    if (v1 > 512) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)&g_1474523c8 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)&g_1474523cc != 0) {
        return (uint64_t)v1;
    }
    *(uint16_u *)&g_1474517c8 = 0;
    *(uint16_u *)&g_147451bc8 = 0;
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        wcsncpy(&g_147451bc8, v2, 512);
        *(uint16_u *)&g_147451fc6 = 0;
        v3 = a1->f0x20_32;
    }
    *(uint32_u *)&g_1474523d0 = v3;
    *(uint32_u *)&g_1474523d4 = a1->f0x0_32;
    *(uint16_u *)&g_147451fc8 = 0;
    v4 = (void *)a1->f0x8_64;
    if (v4 != NULL) {
        sub_1428bd160(&g_147451fc8, v4, 512);
    }
    v5 = sub_1443a2800(a1);
    if ((uint8_t)v5 == 0) {
        v6 = 3;
    } else {
        *(uint8_t *)&g_1474523cc = 1;
        v6 = 0;
    }
    *(uint32_u *)&g_1474523c8 = v6;
    return v5;
}

int32_t sub_1443a2800(struct s_1443a2800_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_1443a2800_32 *v1;
    void *v2, *v7, *v11;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v17, v18;
    uint32_t v5, v9, v13, v15, v19;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    sub_140004b40(&g_1474523e0);
    v1 = (struct s_1443a2800_32 *)sub_144f97130(56);
    *(ptr_u *)&g_1474523d8 = v1;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    v1->f0x0_64 = sub_145925880();
    v1->f0x10_64 = (uint64_t)sub_1443a2a00;
    v1->f0x8_64 = (uint64_t)&g_1474517c8;
    *(uint32_u *)&g_1474523c8 = 0;
    *(uint32_u *)&g_147452800 = 0;
    *(uint16_u *)&g_147452400 = 0;
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = (uint64_t)&local_38;
        v4 = 0;
    } else {
        v5 = wcslen(v2) * 3 + 3;
        v6 = (uint64_t)((int64_t)(int32_t)v5 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)&local_38 - v6;
        sub_14221f710(v3, v2, v5);
        v4 = v3;
    }
    v7 = (void *)a1->f0x10_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = wcslen(v7) * 3 + 3;
        v10 = (uint64_t)((int64_t)(int32_t)v9 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = v3 - v10;
        sub_14221f710(v3, v7, v9);
        v8 = v3;
    }
    v11 = (void *)a1->f0x18_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = wcslen(v11) * 3 + 3;
        v14 = (uint64_t)((int64_t)(int32_t)v13 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = v3 - v14;
        sub_14221f710(v3, v11, v13);
        v12 = v3;
    }
    v15 = a1->f0x20_32;
    v16 = sub_1443a2a10(a1->f0x0_32);
    v17 = *(uint64_u *)&g_1474523d8;
    *(uint32_u *)(v3 - 8) = v15;
    *(uint32_u *)(v3 - 16) = v16;
    v18 = sub_1455dfdf0(v17, v4, v8, v12, __unset(stack_28), __unset(stack_30));
    if (__builtin_expect(!!((int32_t)v18 < 0), 0)) {
        sub_1443a2a30(&g_1474517c8);
        *(uint32_u *)&g_147452800 = 3;
        v18 = (uint32_t)v18;
    }
    v19 = (v8 & 0xffffffffffffff00) | (uint8_t)((int32_t)v18 > -1);
    sub_144d9dab0(&g_1474523e0);
    return v19;
}

uint64_t sub_1443a2a00(struct s_1443a2a00_0 *a1)
{
    return sub_1443a2a80(a1->f0x8_64, a1);
}

int32_t sub_1443a2a10(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465f2240 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_1443a2a30(struct s_1443a2a30_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 3096;
    sub_140004b40(v1);
    v2 = a1->f0xc10_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    a1->f0xc10_64 = 0;
    sub_144d9dab0(v1); return;
}

uint64_t sub_1443a2a80(struct s_1443a2a80_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    uint32_t v2, v4, v5, v8;
    uint64_t v3, v6, v7;
    uint8_t local_38[12];
    uint32_t local_2c;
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
    v1 = (void *)a1 + 3096;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_1455dcac0();
    if (v2 == 0) {
        local_2c = 0;
        v3 = sub_1455dfea8(a1->f0xc10_64);
        v4 = local_2c;
        if (((v4 != 0) & ((int32_t)v3 > -1)) != 1) {
            v5 = 3;
            a1->f0x1038_32 = v5;
        } else {
            v6 = ((uint64_t)v4 + 15) & 0xfffffffffffffff0;
            ((void (*)(FD_ANYARGS))__chkstk)(3);
            v7 = (uint64_t)local_38 - v6;
            if ((int32_t)sub_1455dff28(a2, v4, v7, &local_2c) >= 0) {
                sub_1418af1f0((void *)a1 + 3128, v7, local_2c);
                v8 = 1;
                a1->f0x1038_32 = v8;
            }
        }
    } else if (v2 != 0x80004004) {
        a1->f0x1038_32 = 3;
    } else {
        a1->f0x1038_32 = 2;
    }
    sub_1443a2a30(a1);
    return sub_144d9dab0(v1);
}
