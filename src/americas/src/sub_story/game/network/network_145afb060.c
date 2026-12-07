#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afb060.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"

uint64_t sub_145afb060(struct s_145afb060_0 *a1)
{
    uint64_t v1, v2, v3, v4, v9, v10, v11;
    uint32_t v5, v6, v7, v8, v12, v13;

    v1 = *(uint64_u *)&g_14ab83f20 + 31;
    if (__builtin_expect(!!((uint32_t)(v1 >> 5) == 0), 1)) {
        return v1;
    }
    v2 = (v1 >> 5) & 0xffffffff;
    v1 = *(uint64_u *)&g_14ab83f08;
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v1 + v4));
        if (v5 >= 32) goto continue_b3;
        v6 = (uint32_t)v3 << 5;
        v7 = v5;
        v8 = 0xffffffff;
        for (;;) {
            v9 = a1->f0x8_64;
            v10 = (uint64_t)(v7 | v6) * 304 + *(uint64_u *)&g_14ab83f00;
            v11 = a1->f0x0_64;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                ((fn_t)v9)(v10);
            } else {
                ((fn_t)v9)(v11, v10);
            }
            v1 = *(uint64_u *)&g_14ab83f08;
            v12 = v8 & ~((uint32_t)1 << (v7 & 0x1f));
            v13 = ctz32(*(uint32_u *)(v1 + v4) & v12);
            if (v13 > 31) break;
            v7 = v13;
            v8 = v12;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != v2);
    return v1;
}
