#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14504e470.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"

uint64_t sub_14504e470(struct s_14504e470_0 *a1)
{
    int64_t v1, v2, v3, v7, v10, v11, v12, v16;
    int32_t v4, v13;
    void *v5, *v6, *v9, *v18;
    uint32_t v8, v17;
    struct s_14504e470_32 *v14, *v15;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 1)) == 0), 0)) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0), 0)) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (*(uint64_u *)v6 == v2) {
                        *(uint8_t *)(v6 + 16) = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = v6 + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = v5 + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0((void *)a1 + 8);
    a1->f0x0_32 = 0;
    v10 = a1->f0x8_64;
    v11 = v10 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v11 == 0) | (v10 == 1)) != 0), 0)) {
        return sub_14504d8b0((void *)a1 + 8);
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (__builtin_expect(!!(((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) != 0), 0)) {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            return sub_14504d8b0((void *)a1 + 8);
        }
        v14 = *(ptr_u *)&g_149e4ff08;
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        for (;;) {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            if (v16 == 24) break;
            v15 = (void *)v15 + 24;
            v16 = v16 - 24;
        }
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = (void *)v14 + (uint64_t)v17 * 24;
            if (*(uint64_u *)v18 == v11) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v18 + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    } else {
        sub_144d9c130(v11);
    }
    return sub_14504d8b0((void *)a1 + 8);
}
