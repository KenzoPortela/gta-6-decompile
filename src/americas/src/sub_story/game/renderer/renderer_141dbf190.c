#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_141d131a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_141dbf190(struct s_141dbf190_0 *a1, struct s_1450bc1b0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    if (a1->f0x6138_64 == (uint64_t)a2) {
        return;
    }
    sub_1450bc1b0((void *)a1 + 0x6130, a2);
    v1 = a1->f0x74_32;
    if (v1 < 1) {
        sub_141d131a0(a1, *(uint32_u *)&g_149e44650); return;
    }
    v2 = (int64_t)v1 * 464;
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + v3 + 520;
        v5 = *(uint8_t *)v4;
        if ((v5 & 0x10) == 0) {
            *(uint8_t *)v4 = v5 | 0x10;
        }
        v3 = v3 + 464;
    } while (v2 != v3);
    sub_141d131a0(a1, *(uint32_u *)&g_149e44650); return;
}
