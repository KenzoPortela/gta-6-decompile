#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224250.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_141dff460.h"

int32_t sub_142224250(void *a1)
{
    uint64_t rsi;
    uint64_t v1, v4, v5, v8, v9, v10, v11;
    uint32_t v2;
    uint32_t v3, v6, v7, v12;

    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 104))(&g_14aad5eb0, a1, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v2;
    }
    v3 = *(uint32_u *)&g_14aae18f8;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = *(uint32_u *)&g_14aae18f4;
    v6 = v3;
    do {
        v7 = v4 + v5 + 1;
        v8 = (mulhi_s32((uint32_t)v7, 0x84210843) + v7) >> 31;
        v9 = (uint32_t)(v7 / 496 * 496);
        v10 = (int64_t)(v7 % 496) * 96;
        if (*(uint32_u *)(g_14aad5f18 + v10) == 0) goto continue_b6;
        v11 = v10 + (uint64_t)g_14aad5ef0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 7))(v11, a1, v9, v8)   != 0) {
            return v2;
        }
        v6 = *(uint32_u *)&g_14aae18f8;
        v5 = *(uint32_u *)&g_14aae18f4;
    continue_b6:
        v12 = (uint32_t)v4 + 1;
        v4 = (uint32_t)v12;
    } while (v12 < v6);
    return 0;
}
