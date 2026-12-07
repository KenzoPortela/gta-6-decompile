#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a540.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/stats/stats_145ebf320.h"

void sub_14556a540(void)
{
    uint64_t v1, v13, v16, v17, v19, v22;
    uint32_t v2, v3, v4, v5, v7, v9, v11, v14, v20, v21, v24, v25;
    struct s_14556a540_33 *v6;
    void *v8, *v10, *v12, *v15, *v18, *v23;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_1487598bc;
    v3 = (uint32_t)v1 + 1;
    if (v2 != v3) {
        v4 = v2;
        for (;;) {
            if (v4 == 0) {
                v5 = atomic_cas32((uint64_t)&g_1487598bc, 0, v3);
                if (-v5 == 0) break;
            }
            pause();
            v4 = *(uint32_u *)&g_1487598bc;
        }
    }
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&g_147bba938 = 0;
    *(uint32_u *)&g_147bba944 = 0;
    v6->f0x860_8 = 1;
    (void)(atomic_xchg32((uint64_t)&g_147bba954, 0));
    v7 = *(uint32_u *)&g_1487598c4;
    if (*(uint32_u *)&g_147bba940 < v7) {
        v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v9 = *(uint32_u *)&g_147bba944;
        v10 = *(ptr_u *)&g_147bba948;
        if (v9 != 0) {
            memcpy(v8, v10, (uint64_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)&g_147bba948 = v8;
        *(uint32_u *)&g_147bba940 = v7;
        v11 = *(uint32_u *)&g_1487598c4;
    } else {
        v11 = v7;
    }
    if (*(uint32_u *)&g_147bba950 < v11) {
        v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        if (*(uint32_u *)&g_147bba954 != 0) {
            memcpy(v12, *(uint64_u *)&g_147bba958, (uint64_t)*(uint32_u *)&g_147bba954 << 3);
        }
        v13 = *(uint64_u *)&g_147bba958;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)&g_147bba958 = v12;
        *(uint32_u *)&g_147bba950 = v11;
    }
    v14 = *(uint32_u *)&g_1487598c0;
    v15 = *(ptr_u *)&g_1487598c8;
    if (v14 == 0) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = v15;
        v16 = 0;
        while (*(uint32_u *)v18 == 0) {
            v16 = v16 + 1;
            if (v14 == v16) {
                v6->f0x860_8 = 0;
                return;
            }
            v18 = v18 + 16;
        }
        v17 = v14;
    }
    if ((uint32_t)v16 == v14) {
        v6->f0x860_8 = 0;
        return;
    }
    v19 = (uint32_t)v16;
    v20 = *(uint32_u *)&g_147bba944;
    v21 = *(uint32_u *)&g_147bba940;
    do {
        v22 = *(uint64_u *)(v15 + (v19 << 4) + 8);
        if (v20 == v21) {
            ((void (*)(FD_ANYARGS))sub_145ebf320)((v21 > 1 ? v21 >> 1 : 1) + v21, __noarg);
            v20 = *(uint32_u *)&g_147bba944;
            v21 = *(uint32_u *)&g_147bba940;
        }
        v23 = *(ptr_u *)&g_147bba948;
        v24 = v20 + 1;
        *(uint32_u *)&g_147bba944 = v24;
        *(uint64_u *)(v23 + ((uint64_t)v20 << 3)) = v22;
        if ((uint32_t)v16 == v14) {
            v19 = v17;
            v25 = v14;
            goto continue_b19;
        }
        v25 = (uint32_t)v16 + 1;
        for (;;) {
            if (v25 >= v14) {
                if (v25 == v14) {
                    v19 = v17;
                    v25 = v14;
                    break;
                }
            } else {
                v19 = v25;
                if (*(uint32_u *)(v15 + (v19 << 4)) != 0) break;
            }
            v25 = v25 + 1;
        }
    continue_b19:
        v20 = v24;
        v16 = v25;
    } while ((v19 << 4) + (uint64_t)v15 != ((uint64_t)*(uint32_u *)&g_1487598c0 << 4) + *(uint64_u *)&g_1487598c8);
    v6->f0x860_8 = 0;
    return;
}
