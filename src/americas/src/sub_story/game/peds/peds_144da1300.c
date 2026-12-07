#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da1300.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/peds/peds_144da1360.h"

void sub_144da1300(struct s_144da1300_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = *(uint32_u *)&g_148406448;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14840644c;
    if (v2 != v1) {
        v3 = a1->f0x138_8;
        if (v3 == 0 || v3 == 21) {
            *(uint32_u *)&g_14840644c = v2 + 1;
            sub_144da1360(a1->f0x5c0_64, a2, 0, (uint64_t)v2 * 48 + *(uint64_u *)&g_148406450); return;
        }
    }
    return;
}
