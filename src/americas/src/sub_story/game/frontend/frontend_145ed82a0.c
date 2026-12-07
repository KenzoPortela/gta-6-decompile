#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed82a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6670.h"

void sub_145ed82a0(uint64_t a1, struct class_1463e5200 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->vt = (void *)&g_1463e5200;
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    }
    return;
}
