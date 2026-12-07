#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145217440.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174f0.h"

void sub_145217440(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (v1 <= 30) {
        sub_1452174a0(a2, v1, *(uint8_t *)(a1 + 1), a3, a4);
        sub_1452174f0(a2, *(uint8_t *)a1, *(uint8_t *)(a1 + 2), a3, a4);
    }
    return;
}
