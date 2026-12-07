#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a27820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void *sub_143a27820(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145741480(v1);
        sub_145741480(v1 + 16);
    }
    return v1;
}
