#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9edc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"

int8_t sub_143e9edc0(uint32_t a1, uint32_t a2, struct s_143e9edc0_2 *a3)
{
    struct s_143e9edc0_32 *v1;
    void *v2, *v3;
    uint128_t v4;

    if (a3 != NULL) {
        v1 = (struct s_143e9edc0_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
        if ((((int32_t)a2 < 0) | (v1 == NULL)) == 0 && v1->f0x20_16 > a2) {
            v2 = (void *)v1->f0x18_64;
            v3 = v2 + (uint64_t)a2 * 48;
            a3->f0x0_32 = *(uint32_u *)v3;
            v4 = *(uint64_u *)(v3 + 4);
            a3->f0x4_64 = v_shuffle32x4(v4, v4, 1, 0, 6, 7);
            return 1;
        }
    }
    return 0;
}
