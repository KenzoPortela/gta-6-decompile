#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010bd0.h"
#include "americas/src/sub_story/game/network/network_141911390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143010bd0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_141911390(v1);
    }
    return v1;
}
