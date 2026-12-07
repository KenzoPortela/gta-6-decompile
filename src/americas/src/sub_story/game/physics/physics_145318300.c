#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145318300.h"
#include "americas/src/sub_story/game/task/ai_141d12df0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

int8_t sub_145318300(void)
{
    int32_t v1, v2, v3, v5, v6, v11, v15;
    uint64_t v4, v7, v8, v10, v14;
    void *v9;
    bool v12, v16;
    struct s_145318300_32 *v13;
    int64_t v17;

    v1 = *(uint32_u *)&g_149e4ebc0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (*(uint64_u *)&g_149e4ebb8 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_149e4ebd0 + 1;
    v3 = *(uint32_u *)&g_149e4ebd8 + 60;
    *(uint32_u *)&g_149e4ebd0 = v2;
    if (v2 <= v3) {
        return 0;
    }
    *(uint32_u *)&g_149e4ebd8 = v2;
    *(uint16_u *)&g_149e4ebe0 = 0;
    v4 = 0;
    v5 = v1;
    v6 = 0;
    do {
        v7 = v4 << 4;
        v8 = *(uint64_u *)&g_149e4ebb8 + v7;
        if (*(uint64_u *)v8 == 0) goto L_b7;
        v9 = (void *)(v8 + 8);
        for (;;) {
            v10 = *(uint32_u *)v9;
            for (;;) {
                if ((uint32_t)v10 == -1) break;
                v11 = atomic_cas32((uint64_t)v9, (uint32_t)v10, (uint32_t)(v10 + 1));
                v12 = (uint32_t)v10 == v11;
                if ((uint32_t)v10 == v11) {
                    v13 = *(ptr_u *)(*(uint64_u *)&g_149e4ebb8 + v7);
                    for (; v13 != NULL; v6 = v6 + v13->f0xc_32, v13 = v13->f0x30_64) {
                        *(uint16_u *)&g_149e4ebe0 = *(uint16_u *)&g_149e4ebe0 + 1;
                        while (v13->f0x18_8 != 1) {
                            pause();
                        }
                    }
                    v14 = *(uint32_u *)v9;
                    for (;;) {
                        v15 = atomic_cas32((uint64_t)v9, (uint32_t)v14, (uint32_t)(v14 - 1));
                        v16 = (uint32_t)v14 == v15;
                        if ((uint32_t)v14 != v15) {
                            v14 = v16 ? v14 : (uint64_t)v15;
                        } else {
                            break;
                        }
                    }
                    v5 = *(uint32_u *)&g_149e4ebc0;
                    goto L_b7;
                }
                v10 = v12 ? v10 : (uint64_t)v11;
            }
            pause();
        }
    L_b7:
        v4 = v4 + 1;
    } while (v4 < v5);
    v17 = *(uint32_u *)&g_149e4ebc8;
    if ((float)(int64_t)(uint64_t)v6 > (float)v17 * 0.75f) {
        return 1;
    }
    return 0;
}
