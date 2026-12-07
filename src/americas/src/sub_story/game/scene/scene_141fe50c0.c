#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe50c0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

int32_t sub_141fe50c0(struct s_144fa99d0_1 *a1, uint64_t a2, struct s_141fe50c0_2 *a3)
{
    struct s_141fe50c0_32 *v1;
    uint32_t v2, v4, v5, v8;
    uint64_t v3, v6, v7;

    v1 = (struct s_141fe50c0_32 *)sub_144fa99d0(a2, a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_32;
    if (v2 == *(uint32_u *)&g_1498f78f0) {
        v3 = v1->f0x18_64;
        if (v3 == *(uint64_u *)&g_1498f78d0) {
            v3 = *(uint64_u *)&g_1498f78c8;
            if (v1->f0x10_64 == v3) {
                v4 = v1->f0x3c_32;
                if (v4 == *(uint32_u *)&g_1498f78f4) {
                    return 0;
                }
                v3 = v4;
            }
        }
    } else {
        v3 = v2;
    }
    v5 = (v3 & 0xffffffffffffff00) | 1;
    if (v1->f0x20_64 == 0) {
        return v5;
    }
    v6 = v1->f0x10_64;
    if (v6 != 0) {
        v7 = v1->f0x18_64;
        if (v7 != 0 && (v7 != v1->f0x80_64 || v6 != v1->f0x78_64)) {
            if (v7 != a3->f0x8_64) {
                return v5;
            }
            if (v6 != a3->f0x0_64) {
                return v5;
            }
        }
    }
    v8 = v1->f0x3c_32;
    if (v8 != 0 && v8 != v1->f0xa4_32 && v8 != a3->f0x14_32) {
        return v5;
    }
    return 0;
}
