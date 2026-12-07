#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140576e90.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"

int8_t sub_140576e90(uint8_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    bool v2, v3;
    uint32_t v4;

    v1 = !((a3 >> 26) & 1);
    if ((((a1 & 0xa) == 0) | v1) != 1) {
        return 0;
    }
    if (((uint8_t)a2 & 1) == 0) {
        if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0 || ((uint8_t)a2 & 4) != 0), 0)) {
            if (__builtin_expect(!!(a4 < 2), 0)) {
                return 0;
            }
            v2 = (a3 >> 17) & 1;
        } else {
            if (__builtin_expect(!!(((uint8_t)a2 & 8) != 0), 0)) {
                v3 = a4 < 3;
                return v3;
            }
            if (__builtin_expect(!!(((uint8_t)a2 & 0x10) == 0), 1)) {
                if (((uint8_t)a2 & 0x20) != 0) {
                    return a4 != 5;
                }
                if (((a4 == 5) & (uint8_t)(((uint32_t)a2 & 0x40) >> 6)) != 0) {
                    return 1;
                }
                v4 = a4;
                v3 = (*(uint32_u *)(g_14a15e2c0 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1;
                return v3;
            }
            v2 = a4 < 3;
        }
        return !v2;
    }
    v3 = a4 < 2;
    return v3;
}
