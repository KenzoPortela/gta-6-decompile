#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7af70.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c7ad80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461fcc80 *sub_140c7af70(struct class_1461fcc80 *a1, uint32_t a2)
{
    ((struct class_1461fcc80 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 216);
    }
    return a1;
}
