#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed8160.h"
#include "americas/src/sub_story/game/streaming/streaming_141b603f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4cb0.h"

void sub_145ed8160(uint64_t a1, struct class_1463e54f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e54f0;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
