#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9a30.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"

void sub_1439d9a30(void)
{
    int32_t v1, v4, v7, v8, v9;
    uint32_t v2;
    uint64_t v3;
    uint64_t v5;
    struct s_1439d9a30_32 *v6;

    v1 = *(uint32_u *)&g_14a3be43c;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (v3 << 3) + (uint64_t)g_14a3be440;
        v6 = *(ptr_u *)v5;
        if (v6->f0xa0_32 != 0) goto continue_1439d9acd;
        v6->f0x4_32 = 0x1ffff;
        v6->f0x8_64 = 0;
        v6->f0x10_32 = 0xffffffff;
        v6->f0xa4_8 = 255;
        v6->f0xa8_64 = 0;
        v6->f0xb0_8 = v6->f0xb0_8 & 0xc0;
        v7 = *(uint32_u *)&g_14a3b9614;
        *(uint32_u *)&g_14a3b9614 = v7 + 1;
        *(ptr_u *)(g_14a3b9618 + ((uint64_t)v7 << 3)) = v6;
        v8 = *(uint32_u *)&g_14a3be43c;
        v9 = v8 - 1;
        if (v4 != v8) {
            *(uint64_u *)v5 = *(uint64_u *)(g_14a3be440 + ((uint64_t)v9 << 3));
        }
        *(uint32_u *)&g_14a3be43c = v9;
    continue_1439d9acd:
        if (v3 > 0) {
            v3 = v3 - 1;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
