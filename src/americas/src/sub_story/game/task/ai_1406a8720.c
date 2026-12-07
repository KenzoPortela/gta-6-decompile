#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_144da1360.h"

int8_t sub_1406a8720(struct s_1406a8720_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint16_t v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_148406448;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14840644c;
        if (((a3 == 0) | (v2 == v1)) == 0) {
            if (a1->f0x12e_16 != 0xffff) {
                *(uint32_u *)&g_14840644c = v2 + 1;
                sub_144da1360(a2, 0, 0, (uint64_t)v2 * 48 + *(uint64_u *)&g_148406450);
                v3 = a1->f0x12e_16;
                v4 = ((uint32_t)v3 << 6) + ((uint64_t)v3 << 2);
                v5 = *(uint64_u *)&g_148406440 + v4 + 52;
                *(uint32_u *)v5 = ((v2 << 13) & 0x3ffe000) | (*(uint32_u *)v5 & 0x1fff);
                return 1;
            }
        }
    }
    return 0;
}
