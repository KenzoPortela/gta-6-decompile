#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14021cfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1423cfcd0.h"

void sub_14021cfc0(uint32_t a1, uint8_t a2, void *a3)
{
    uint8_t v1;

    v1 = a2 & 7;
    *(uint32_u *)a3 = 0x3fffff;
    if (v1 == 1) {
        sub_14062b8c0(a3, a1); return;
    }
    if (v1 == 3) {
        sub_1423cfcd0(a3, a1); return;
    }
    if (v1 != 2) {
        return;
    }
    sub_14062b950(a3, a1); return;
}
