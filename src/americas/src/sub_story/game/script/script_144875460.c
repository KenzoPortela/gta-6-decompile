#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875460.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0fe0.h"
#include "americas/src/sub_story/game/animation/animation_1458359b0.h"

uint64_t sub_144875460(uint32_t a1)
{
    uint32_t v1, v2, v4, v10, v12, v14;
    bool v3, v11, v16, v20;
    void *v5;
    uint64_t v6, v7, v9;
    struct s_144875460_32 *v8;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e71c70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e71c70, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1 == -1) {
                return sub_140465670(&g_149e71c70);
            }
            v4 = *(uint32_u *)&g_149e71c64;
            if (v4 == 0) {
                return sub_140465670(&g_149e71c70);
            }
            v5 = *(ptr_u *)&g_149e71c68;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8->f0x50_32 == a1) break;
                v7 = v7 + 8;
                if (v6 == v7) {
                    return sub_140465670(&g_149e71c70);
                }
            }
            sub_1458359b0(v8);
            return sub_140465670(&g_149e71c70);
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149e71c70, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_149e71c80;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = *(uint64_u *)&g_149e71c80;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_149e71c80;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}
