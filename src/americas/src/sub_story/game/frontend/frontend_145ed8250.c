#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed8250.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c62f0.h"

void sub_145ed8250(uint64_t a1, struct class_1463e9e80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->vt = (void *)&g_1463e9e80;
        a2->f0x20_64 = 0;
    }
    return;
}
