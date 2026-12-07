#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"

int8_t sub_1451e0c20(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1451e0c20_32 *v2;
    uint64_t v3;
    struct s_1451e0c20_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 24) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe040;
            v3 = v2->f0x180_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1499aafb8;
                v5 = (v3 + v1 * v2->f0x188_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
