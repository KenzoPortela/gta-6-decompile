#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec350.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_1416a8d00.h"

void sub_145cec350(uint64_t a1, struct class_14632c6c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632c6c0;
        sub_1401bd1f0((void *)a2 + 8, 0, 0);
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        *(uint128_u *)((void *)a2 + 44) = 0;
    }
    return;
}
