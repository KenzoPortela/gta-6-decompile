#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555b340.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9d9f0.h"

int8_t sub_14555b340(struct s_14555b340_0 *a1, int32_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v5;
    int64_t v4;

    v1 = a1->f0x18_32;
    if (v1 < a2) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(uint32_t)v1 * 0x6008;
        v4 = (uint32_t)v1;
        for (;;) {
            v5 = sub_144d9da50(a1->f0x8_64 + v3);
            if (((uint8_t)v5 & (v4 > (int64_t)(uint64_t)(uint32_t)a2)) != 0) {
                v3 = v3 - 0x6008;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        v2 = (uint8_t)v5 ^ 1;
    }
    return v2;
}
