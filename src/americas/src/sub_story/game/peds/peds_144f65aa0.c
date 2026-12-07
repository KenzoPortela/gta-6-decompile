#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f65aa0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"

int8_t sub_144f65aa0(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_144f65aa0_32 *v2;
    uint64_t v3;
    struct s_144f65aa0_33 *v4;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            v3 = v2->f0x150_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14a4b9970;
                *(uint32_u *)a2 = (v3 + v1 * v2->f0x158_64 - v4->f0x0_64) / v4->f0x8_32;
                return 1;
            }
        }
    }
    return 0;
}
