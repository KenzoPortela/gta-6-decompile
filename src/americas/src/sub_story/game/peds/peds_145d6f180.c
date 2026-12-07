#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f180.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/script/script_143648d00.h"

void sub_145d6f180(uint64_t a1, struct class_1465d1590 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d1590;
        sub_140805b00((void *)a2 + 8);
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x38_8 = 1;
    }
    return;
}
