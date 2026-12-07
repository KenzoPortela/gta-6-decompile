#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

void sub_142553d00(struct s_142553d00_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = a1->f0x38_64;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        v2 = a1->f0x40_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}
