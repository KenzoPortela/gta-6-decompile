#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eadb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

void sub_1428eadb0(uint8_t a1)
{
    sub_1428eadc0(*(uint64_u *)&g_147b943c8, a1); return;
}

void sub_1428eadc0(void *a1, uint8_t a2)
{
    if (a2 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(a1 + 379) != 0), 0)) {
            *(uint8_t *)(a1 + 378) = a2;
            return;
        }
    } else {
        *(uint8_t *)(a1 + 379) = *(uint8_t *)&g_148528166;
    }
    sub_1432a88d0(a2);
    *(uint8_t *)(a1 + 378) = a2;
    return;
}
