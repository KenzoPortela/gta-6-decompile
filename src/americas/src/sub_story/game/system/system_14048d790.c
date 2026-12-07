#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14048d940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14048d790(struct s_14048d790_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v11, v12;
    bool v7;
    int32_t v9, v14;
    uint16_t v10;
    struct s_14048d790_32 *v13;

    v1 = *(uint64_u *)&g_1475d59b0;
    for (;;) {
        v2 = v1 & 0xffff;
        if (v2 == 0xffff) break;
        v3 = ((v1 >> 32) & 0xffff) + 1;
        v4 = v1 >> 48;
        v5 = ((v3 > v4 ? v3 : v4) << 48) | ((v3 << 32) | (((uint32_t)(v1 + 0x10000) & 0xffff0000) | (uint64_t)*(uint16_u *)(*(uint64_u *)&g_1475d59a8 + (v2 << 1))));
        v6 = atomic_cas64((uint64_t)&g_1475d59b0, v1, v5);
        v7 = v1 == v6;
        v8 = v7 ? v1 : v6;
        if (v1 == v8) {
            v9 = a3 * a2;
            v10 = (uint32_t)v1 + 1;
            a1->f0x12_16 = v10;
            *(uint16_u *)(*(uint64_u *)&g_1475d59a8 + ((uint64_t)v10 << 1) - 2) = 0xffff;
            v11 = (uint64_t)(v9 * 12) << 3;
            v12 = ((uint8_t)a4 & 0x60) == 0 ? v11 + 132 : ((v11 + 135) & 0x7ffffffe4) | 0x10;
            v13 = (struct s_14048d790_32 *)sub_144d9c140(8, v12);
            memset(v13, 0, v12);
            v13->f0x80_16 = v9;
            v13->f0x82_16 = v12;
            *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1->f0x12_16 << 3) - 8) = v13;
            v14 = (uint32_t)(uint16_t)sub_14048d8d0(a4) | 0x100;
            return sub_14048d940(a1, v14);
        }
        v1 = v8;
    }
    __trap("bp");
}

uint64_t sub_14048d8d0(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (((uint8_t)a1 & 4) != 0) {
        v1 = (rax & 0xffffffffffff0000) | 7;
    } else if (((uint8_t)a1 & 2) != 0) {
        v1 = ((uint64_t)((a1 & 8) >> 3) << 1) + 8;
    } else if (((uint8_t)a1 & 1) != 0) {
        v1 = ((a1 & 8) >> 2) | 9;
    } else if (((uint8_t)a1 & 0x10) != 0) {
        v1 = (rax & 0xffffffffffff0000) | 6;
    } else if ((int8_t)a1 < 0) {
        v1 = (rax & 0xffffffffffff0000) | 5;
    } else if (((uint8_t)a1 & 8) == 0) {
        if (__builtin_expect(!!(((uint8_t)a1 & 0x20) != 0), 1)) {
            v1 = (rax & 0xffffffffffff0000) | 14;
        } else {
            v2 = a1 & 0x40;
            v1 = v2 == 0 ? v2 : 15;
        }
    } else {
        v1 = (rax & 0xffffffffffff0000) | 1;
    }
    return v1;
}
