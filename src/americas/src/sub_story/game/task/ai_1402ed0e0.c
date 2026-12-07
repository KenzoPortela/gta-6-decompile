#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ed0e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"

uint64_t sub_1402ed0e0(uint64_t a1)
{
    struct s_1402ed0e0_32 *v1;
    uint32_t v2, v4, v6, v7, v13, v15, v16;
    void *v3, *v12;
    bool v5, v14;
    uint64_t v8, v9, v10, v11;

    v1 = (struct s_1402ed0e0_32 *)sub_142e1bfd0(a1);
    if (v1 == NULL) {
        return (uint64_t)&g_147c365f8;
    }
    v2 = v1->f0x10_32;
    v3 = (void *)v1->f0x18_64;
    v4 = v2 << 4;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v4 == v7) {
                v6 = v4;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v2 & 0xfffffff) * 528;
    v9 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v9 != v8) {
        v10 = v8 + 16;
        v11 = v9 + 16;
        do {
            v12 = v3 + v11;
            if (*(uint8_t *)(v12 + 24) != 0) {
                return (uint64_t)v12 + 8;
            }
            if (v6 == v4) {
                v13 = v4;
                goto continue_b18;
            }
            v13 = v6 + 1;
            for (;;) {
                v14 = v13 == v4;
                if (v13 >= v4) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 528 + (v13 & 0xf)))) goto continue_b18;
                v13 = v13 + 1;
            }
            v13 = v4;
        continue_b18:
            v11 = (uint64_t)(v13 >> 4) * 528 + ((v13 & 0xf) << 5) + 16;
            v6 = v13;
        } while (v11 != v10);
    }
    if (v1->f0x14_32 == 0) {
        return (uint64_t)&g_147c365f8;
    }
    if (v5) {
        v15 = 0;
    } else {
        v15 = 0;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) {
                return ((v15 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v15 >> 4) * 528) + 24;
            }
            v16 = v15 + 1;
            v15 = v16;
        } while (v4 != v15);
        v15 = v4;
    }
    return ((v15 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v15 >> 4) * 528) + 24;
}
