#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb2d70.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

uint32_t sub_145eb2d70(struct s_145eb2d70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    bool v12;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = v1 << 1;
    v4 = v2 - 1;
    v5 = -v2;
    v6 = (uint32_t)(v2 + (uint64_t)(a1->f0x0_32 + v3) - 1) & v5;
    v7 = v6 - 1;
    v8 = 1024;
    for (;;) {
        if (__builtin_expect(!!(v8 < 3), 0)) {
            v9 = v6;
            v10 = v8;
            break;
        }
        v11 = (v7 + v8) / v8;
        v12 = v11 < 512;
        v10 = lshr32(v8, (uint8_t)v12);
        if (!v12) {
            v9 = v11 * v8;
            break;
        }
        v8 = v10;
    }
    v13 = v9 - v3;
    v14 = v2 * 0xffffff;
    a1->f0x0_32 = v13 < v14 ? v13 : v14;
    a1->f0x18_32 = v10;
    v15 = a1->f0x10_32;
    a1->f0x4_32 = (((v15 > v2 >> 1 ? v15 - v1 : 0) + v4) & v5) + v9;
    return v15;
}
