#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea63f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"

void sub_145ea63f0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v2 = (uint32_t)a2 >> 6;
    v1 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
    if (*(uint64_u *)&g_14764a8c0 <= 15) {
        v3 = (uint64_t)a1 + (v2 << 3) + 256;
        *(uint64_u *)v3 = *(uint64_u *)v3 | v1;
    }
    if (*(uint64_u *)&g_14764a8c8 <= 15) {
        v4 = (uint64_t)a1 + (v2 << 3) + 640;
        *(uint64_u *)v4 = *(uint64_u *)v4 | v1;
    }
    if (*(uint64_u *)&g_14764a8d0 <= 15) {
        v5 = (uint64_t)a1 + (v2 << 3) + 1024;
        *(uint64_u *)v5 = *(uint64_u *)v5 | v1;
    }
    if (*(uint64_u *)&g_14764a8d8 <= 15) {
        v6 = (uint64_t)a1 + (v2 << 3) + 1408;
        *(uint64_u *)v6 = *(uint64_u *)v6 | v1;
    }
    if (*(uint64_u *)&g_14764a8e0 <= 15) {
        v7 = (uint64_t)a1 + (v2 << 3) + 1792;
        *(uint64_u *)v7 = *(uint64_u *)v7 | v1;
    }
    return;
}
