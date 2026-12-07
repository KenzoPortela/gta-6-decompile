#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432db960.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_1432db930.h"

void sub_1432db960(uint64_t a1, struct class_1465120b8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465120b8;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
