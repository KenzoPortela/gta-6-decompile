#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd4d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599db60.h"
#include "americas/src/sub_story/game/network/network_14599db70.h"

void *sub_142fd4d40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14599db70(v1);
        sub_14599db60(v1 + 48);
    }
    return v1;
}
