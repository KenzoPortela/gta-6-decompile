#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0c60.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

void *sub_145de0c60(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 30, "k_%u_0", shadow_2);
    return a1;
}
