#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14205f070.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void *sub_14205f070(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 == 2) {
        v1 = sub_144db6340(a2);
        if (v1 != 0) {
            return (void *)(v1 + 1632);
        }
    }
    return NULL;
}
