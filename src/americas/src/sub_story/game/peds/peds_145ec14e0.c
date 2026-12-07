#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ec14e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a2a4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6080.h"

void sub_145ec14e0(uint64_t a1, struct class_14632dd50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632dd50;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
