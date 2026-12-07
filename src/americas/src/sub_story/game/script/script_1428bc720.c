#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bc720.h"
#include "americas/src/sub_story/game/script/script_1427de290.h"
#include "americas/src/sub_story/game/script/script_142893900.h"

__regs_t sub_1428bc720(void)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    uint128_t v3;
    uint8_t local_9;
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(uint32_u *)&g_1478ccaec;
    local_9 = 0;
    if (v1 != 2) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_142894140)(  &v3);
        if ((uint8_t)v2 != 0) {
            *(uint32_u *)&g_14692cf18 = 0xffffffff;
            goto L_b7;
        }
        v4 = *(uint32_u *)&g_1478ccaec;
        v5 = *(int32_u *)(g_1467514ac + (v4 << 2)) + (uint64_t)g_1467514ac;
        switch (v4) {
        case 0:
            return __regs(  (uint32_t)v4,   v3);
        case 1:
            if (*(uint32_u *)&g_1478ccaf0 != 0) {
                v6 = 29;
            } else if ((uint8_t)sub_142894fe0(*(uint32_u *)&g_14692cf18) == 0) {
                v6 = 30;
            } else {
                ((void (*)(FD_ANYARGS))sub_1428bc870)(30);
                v6 = 3;
            }
            v7 = ((int32_t (*)(FD_ANYARGS))sub_142894270)(v6, *(uint32_u *)&g_14692cf18 + 1, &local_9,   &v3);
            if ((uint8_t)v7 == 0) {
                return __regs(  (uint32_t)1,   v3);
            }
            if (local_9 != 1) {
                *(uint32_u *)&g_1478ccaec = 0;
                return __regs(  (uint32_t)0,   v3);
            }
            if (*(uint32_u *)&g_1478ccaf0 != 1) {
                sub_1428bc870();
                v4 = 1;
                return __regs(  (uint32_t)v4,   __clobbered_xmm0);
            }
            *(uint32_u *)&g_1478ccaec = 0;
            return __regs(  (uint32_t)4,   v3);
        case 2:
            break;
        case 3:
            v8 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(  &v3);
            if ((uint8_t)v8 == 0) {
                return __regs(  (uint32_t)1,   v3);
            }
            *(uint32_u *)&g_1478ccaec = 0;
            sub_142894210(0);
            return __regs(  (uint32_t)6,   v3);
        default:
            __indirect_jump(__undef64(),   g_1467514ac,   v5,   v4);
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &v3,   &v9);
    if ((uint32_t)v9 == 0) {
        *(uint32_u *)&g_1478ccaec = 0;
        sub_142894210(0);
        return __regs(  (uint32_t)5,   v3);
    }
    if ((uint32_t)v9 != 2) {
        return __regs(  (uint32_t)1,   v3);
    }
    if (*(uint32_u *)&g_14692cf10 != 22) {
        *(uint32_u *)&g_1478ccaec = 3;
        return __regs(  (uint32_t)1,   v3);
    }
L_b7:
    *(uint32_u *)&g_1478ccaec = 0;
    sub_142894210(0);
    return __regs(  (uint32_t)7,   v3);
}

void sub_1428bc870(void)
{
    sub_14289e0e0(*(uint32_u *)&g_14692cf18);
    sub_142894210(11);
    ((void (*)(FD_ANYARGS))sub_142893d00)(11);
    *(uint32_u *)&g_1478ccaec = 2;
    return;
}
