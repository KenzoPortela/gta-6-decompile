#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c2190.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/renderer/renderer_145003110.h"

void sub_1421c2190(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1471277cc != 0) {
        v1 = 0;
        do {
            sub_145003110(*(uint64_u *)(*(uint64_u *)&g_1471277d0 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_1471277cc);
    }
    return;
}
