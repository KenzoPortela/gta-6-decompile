#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8d670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_143c8d670(struct s_143c8d670_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 33, a2) >= v1) {
        return;
    }
    sub_140733e00((void *)a1 + 1192, 33, a2, v1); return;
}
