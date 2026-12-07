#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f476f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

int8_t sub_144f476f0(struct s_144f476f0_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8, v9, v14;
    uint8_t v10;
    bool v11, v13;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = a1->f0xb8_32 << 4;
        v2 = (void *)a1->f0xc0_64;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        } else {
            v4 = 0;
        }
        v6 = (uint64_t)v3 * 9;
        v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        if (v7 != v6) {
            v8 = v6 + 16;
            v9 = v7 + 16;
            v10 = v3;
            for (;;) {
                v11 = v1 <= *(uint32_u *)(v2 + v9 + 4);
                v10 = v11;
                if (__builtin_expect(!!(v11), 1)) {
                    return v10;
                }
                if (v4 != v3) {
                    v12 = v4 + 1;
                    for (;;) {
                        v13 = v12 == v3;
                        if (v12 >= v3) {
                            if (v13) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto L_b13;
                        v12 = v12 + 1;
                    }
                    v12 = v3;
                } else {
                    v12 = v3;
                }
            L_b13:
                v9 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
                if (v9 == v8) {
                    return v10;
                }
                v4 = v12;
            }
        }
        v10 = 0;
    } else {
        v14 = a2;
        v10 = v1 <= *(uint32_u *)((void *)a1 + (v14 << 2) + 116);
    }
    return v10;
}
