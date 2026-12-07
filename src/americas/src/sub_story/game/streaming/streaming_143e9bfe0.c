#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9bfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"

int8_t sub_143e9bfe0(uint32_t a1, int32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 <= 4) {
        v1 = (uint64_t)a1 * 168;
        if ((int32_t)(*(uint32_u *)(g_1498f74d8 + v1) | a2) >= 0) {
            v2 = v1 + (uint64_t)g_1498f7460;
            if (*(uint16_u *)(g_1498f7468 + v1) > a2) {
                *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)v2 + ((uint64_t)(uint32_t)a2 << 2));
                return 1;
            }
        }
    }
    return 0;
}
