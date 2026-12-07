#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"

int8_t sub_1403d5cf0(struct s_1403d5cf0_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint32_t local_14;

    v1 = ((uint32_t)a1->f0x84_8 & 7) - 1;
    if (v1 > 3) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2:
        if ((~a1->f0x58_32 & 0x3fffff) == 0) break;
    case 3:
        VCALL(a1, 20)(a1, &g_146750000);
        sub_14258e410(&local_14, a1->f0x60_64, *(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)));
        v2 = local_14;
        v3 = v2 & 0x3fffff;
        v4 = v3 != 0x3fffff ? v3 : 0xffffffff;
        *(ptr_u *)(((uint32_t)*(uint8_t *)(*(uint64_u *)&g_1476d5cc0 + (v4 >> 3)) >> (v4 & 7)) & 1 ? v4 * *(uint32_u *)&g_1476d5ca0 + *(uint64_u *)&g_1476d5c98 : 0) = a1;
        a1->f0x5c_32 = v2;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
