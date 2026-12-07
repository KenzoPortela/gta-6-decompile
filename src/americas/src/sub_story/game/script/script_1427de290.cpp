#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427de290.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414406b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/script/script_1427de220.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/script/script_1428bc620.h"
#include "americas/src/sub_story/game/script/script_1428bc720.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int8_t class_1462f0940__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427de410)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0940__vf2(uint64_t a1, void *a2)
{
    sub_1427de410(a2);
    return a2;
}

uint64_t class_1462f0940::vf14()
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1427de340)(this->f0x20_32, &local_14,   &v1);
        v2 = local_14;
        if (v2 != 0) {
            sub_140864100(((struct class_1462f1ef0 *)(this)), v2);
        }
    }
    return v1;
}

void class_1462f0940::vf17()
{
    if (this->f0x24_8 == 1) {
        sub_14289d440(); return;
    }
    return;
}

__regs_t sub_1427de340(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint32_t v5, v12;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    *(uint32_u *)a2 = 0;
    if (a1 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1428bc720)(  &v1,   &v2);
        v3 = (uint32_t)v2;
        v4 = *(int32_u *)(g_146750c18 + (v3 << 2)) + (uint64_t)g_146750c18;
        switch (v3) {
        case 0:
            v5 = 0x37418674;
        L_b10:
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        case 1:
            return __regs(  v4,   v1);
        case 2:
            goto L_b3;
        case 3:
            v6 = 1;
            v7 = *(uint32_u *)&g_14692cf14;
            goto L_b8;
        case 4:
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_1428bc000)(*(uint32_u *)&g_14692cf18,   &v1,   &v4);
            v5 = 0xc817e308;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        case 6:
            v5 = 0x6f012364;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        case 7:
            v5 = 0x728e4b44;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        default:
            __indirect_jump(__undef64(),   v4,   0x37418674,   g_146750c18,   a2);
        }
    } else {
        v8 = ((int32_t (*)(FD_ANYARGS))sub_1428bc620)(  &v1);
        v9 = (uint32_t)v8;
        v4 = *(int32_u *)(g_146750c18 + (v9 << 2)) + (uint64_t)g_146750c18;
        switch (v9) {
        case 0:
            v5 = 0x37418674;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        case 1:
            return __regs(  v4,   v1);
        case 2:
            goto L_b3;
        case 3:
            v6 = 1;
            v7 = *(uint32_u *)&g_14692cf14;
            goto L_b8;
        case 4:
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_1428bc000)(*(uint32_u *)&g_14692cf18,   &v1,   &v4);
            v5 = 0xc817e308;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        case 6:
            v5 = 0x6f012364;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        case 7:
            v5 = 0x728e4b44;
            *(uint32_u *)a2 = v5;
            return __regs(  v4,   v1);
        default:
            __indirect_jump(__undef64(),   v4,   0x37418674,   g_146750c18,   a2);
        }
    }
    v10 = 0;
    v11 = *(uint32_u *)&g_14692cf18;
    ((void (*)(FD_ANYARGS))sub_1428bbef0)(v10, v11,   &v4);
    v5 = 0x3526ed1c;
    *(uint32_u *)a2 = v5;
    return __regs(  v4,   v1);
L_b8:
    ((void (*)(FD_ANYARGS))sub_1428bbef0)(v6, v7,   &v4);
    v5 = 0x3526ed1c;
    *(uint32_u *)a2 = v5;
    return __regs(  v4,   v1);
L_b3:
    v12 = *(uint32_u *)&g_14692cf14;
    sub_144ec8b40();
    sub_142308a30(((struct s_14131c200_0 *)(sub_144ec8b50())), 0xb16658e1, 0, 1);
    sub_1414406b0(0);
    ((uint64_t (*)(FD_ANYARGS))sub_1428bbf90)(v12,   &v1,   &v4);
    v5 = 0x728e4b44;
    goto L_b10;
}

void sub_1427de410(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469192a0;
    return;
}
