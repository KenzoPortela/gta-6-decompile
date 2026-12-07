#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd2710.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_141dd25f0.h"
#include "americas/src/sub_story/game/physics/physics_142bc8d60.h"

void sub_141dd2710(struct s_141dd2710_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v11;
    struct s_141dd2710_32 *v7;
    struct s_141dd2710_33 *v8;
    bool v10;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = (struct s_141dd2710_33 *)v7->f0x8_64;
        if (v8 != NULL) {
            v8->f0x30_32 = v7->f0x0_32;
            sub_142bc8d60(v8, v8->f0x40_32);
        }
        if (v4 == v3) {
            v9 = v3;
            goto continue_b18;
        }
        v9 = v4 + 1;
        for (;;) {
            v10 = v9 == v3;
            if (v9 >= v3) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b18:
        v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_141dd2710_32 *)(v11 + 16);
        v4 = v9;
    } while (v11 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return;
}
