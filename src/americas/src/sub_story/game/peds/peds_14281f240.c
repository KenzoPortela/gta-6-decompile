#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/script/script_140487960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14281f240(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_140487960(v1);
    }
    return v1;
}
