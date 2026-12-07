#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a95380.h"
#include "americas/src/sub_story/game/network/network_142073b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143a95380(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_142073b00(v1);
    }
    return v1;
}
