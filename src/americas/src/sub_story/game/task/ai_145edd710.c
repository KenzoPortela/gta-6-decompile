#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd710.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"

void sub_145edd710(uint64_t a1, struct class_14641a600 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14641a600;
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
    }
    return;
}
