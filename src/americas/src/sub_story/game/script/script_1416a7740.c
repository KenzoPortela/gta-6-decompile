#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a7740.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a7780.h"

void sub_1416a7740(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 5;
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + v2 + 24;
            sub_1416a7780(*(uint32_u *)v3);
            *(uint32_u *)v3 = 0;
            v2 = v2 + 32;
        } while (v1 != v2);
    }
    return;
}
