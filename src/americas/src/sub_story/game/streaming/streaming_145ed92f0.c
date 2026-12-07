#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed92f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e15f0.h"

void sub_145ed92f0(uint64_t a1, struct class_1463e71e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e71e0;
        a2->f0x20_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
