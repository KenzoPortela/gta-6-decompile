#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1520.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"

int8_t sub_144dd1520(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_144dd1520_32 *v2;
    uint64_t v3;
    struct s_144dd1520_33 *v4;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 10) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            v3 = v2->f0xa0_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1499aae10;
                *(uint32_u *)a2 = (v3 + v1 * v2->f0xa8_64 - v4->f0x0_64) / v4->f0x8_32;
                return 1;
            }
        }
    }
    return 0;
}
