#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_14207e9e0.h"
#include "americas/src/sub_story/game/physics/physics_14207eac0.h"

void sub_143ba0b10(uint64_t a1, struct class_146531820 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465317f0;
        a2->f0x64_8 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        sub_1401bd1f0((void *)a2 + 104, 0, 0);
        a2->f0x78_64 = 0;
        a2->f0x88_64 = 0;
        a2->f0x90_32 = 0;
        a2->vt = (void *)&g_146531820;
    }
    return;
}
