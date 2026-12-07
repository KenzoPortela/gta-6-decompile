#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed8110.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3930.h"

void sub_145ed8110(uint64_t a1, struct class_1463e5760 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e5760;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 28) = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
    }
    return;
}
