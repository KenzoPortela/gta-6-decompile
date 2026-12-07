#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"

void sub_1425c9f80(uint64_t a1, struct s_1425c9f80_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_t *)a2 = 0;
        a2->f0x10_64 = 0xffffffff3f800000;
        a2->f0x18_8 = 1;
    }
    return;
}
