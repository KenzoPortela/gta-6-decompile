#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1429cae80.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1429cae80(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 4);
    if (v1 != NULL) {
        sub_140ba7f60(v1);
    }
    return v1;
}
