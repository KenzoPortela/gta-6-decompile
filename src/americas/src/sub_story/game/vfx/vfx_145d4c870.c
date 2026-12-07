#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4c870.h"
#include "americas/src/sub_story/game/streaming/streaming_14151fda0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c56f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

void sub_145d4c870(uint64_t a1, struct class_1463e9fb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1463e9fb0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    *(uint128_u *)((void *)a2 + 24) = 0;
    sub_1453d1d80((void *)a2 + 40); return;
}
