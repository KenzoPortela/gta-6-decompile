#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f99670.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140fdd430.h"

int32_t sub_140f99670(void *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = a1 + 1362;
    v2 = *(uint8_t *)v1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    *(uint8_t *)v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 1361) != 0 || (v2 & 1) != 0), 1)) {
        return v3;
    }
    return sub_140fdd430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2184), a1);
}
