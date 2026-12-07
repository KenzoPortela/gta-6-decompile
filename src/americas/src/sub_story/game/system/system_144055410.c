#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144055410.h"
#include "americas/src/sub_story/game/system/system_1419461b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144055410(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1419461b0(v1);
    }
    return v1;
}
