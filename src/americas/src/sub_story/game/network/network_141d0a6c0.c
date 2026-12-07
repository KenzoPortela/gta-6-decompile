#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d0a6c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_141e3dcf0.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145972bb0.h"

uint64_t sub_141d0a6c0(struct s_141d0a6c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8;
    uint64_t v2, v7;
    uint128_t local_28;

    sub_140004b40(&g_1498f8968);
    if ((uint32_t)sub_145972bb0() == -1) {
        return sub_144d9dab0(&g_1498f8968);
    }
    if ((a1->f0x30_32 | 2) == 3) {
        return sub_144d9dab0(&g_1498f8968);
    }
    v1 = a1->f0x1c_32;
    if (((a2 ^ 1) | (v1 == 0)) != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x20_32;
        if (v3 > 4) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2) + 8);
        }
        v5 = v1 <= v4 ? 1 : v1 - v4;
        a1->f0x1c_32 = v5;
        v2 = v5;
    }
    if ((uint32_t)v2 != 0) {
        v6 = a1->f0x20_32;
        if (v6 > 4) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)((void *)a1 + ((uint64_t)v6 << 2) + 8);
        }
        if ((uint8_t)sub_1441f52b0(v2, v7) == 0) {
            return sub_144d9dab0(&g_1498f8968);
        }
    }
    local_28 = 0;
    v8 = (uint32_t)sub_141e3dcf0(a1, 0x6010003, "all/config/main-templates-1.json", 0, 0x1000440, 0xffffffff, __unset(stack_38), __unset(stack_40));
    a1->f0x38_32 = v8;
    if (v8 == -1) {
        a1->f0x34_32 = 0xffffffff;
        a1->f0x30_32 = 2;
        sub_143ebc5e0(a1);
        a1->f0x12bc_8 = 1;
    } else {
        a1->f0x34_32 = 0;
        a1->f0x30_32 = 1;
    }
    return sub_144d9dab0(&g_1498f8968);
}
