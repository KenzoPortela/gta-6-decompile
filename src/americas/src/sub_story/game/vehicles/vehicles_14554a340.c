#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/scene/scene_14591d220.h"

void sub_14554a340(struct s_14554a340_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v10;
    uint32_t v6, v7, v8, v9, v11, v12, v13, v14;

    v1 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = (v1 >> 5) & 0xffffffff;
    v3 = *(ptr_u *)&g_14ab83f10;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = ctz32(*(uint32_u *)(v3 + v5));
        if (v6 >= 32) goto continue_b3;
        v7 = v6;
        v8 = 0xffffffff;
        for (;;) {
            v9 = rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
            v10 = v3 + v5;
            v11 = *(uint32_u *)v10;
            v12 = v7 & 0x1f;
            *(uint32_u *)v10 = v11 & ~shl32(1, v12);
            if (lshr32(v11, v12) & 1) {
                sub_14591d220((uint64_t)(v7 | ((uint32_t)v4 << 5)) * 304 + *(uint64_u *)&g_14ab83f00, a1->f0x0_64, a1->f0x8_64);
            }
            v3 = *(ptr_u *)&g_14ab83f10;
            v13 = v8 & v9;
            v14 = ctz32(*(uint32_u *)(v3 + v5) & v13);
            if (v14 > 31) break;
            v7 = v14;
            v8 = v13;
        }
    continue_b3:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}
