#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e63d0.h"
#include "americas/src/sub_story/game/script/script_14100cf90.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6abe0.h"

void sub_1422e63d0(uint64_t a1, struct class_1461b1b80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461b1b80;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
