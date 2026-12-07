#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446183c0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641380 *sub_1446183c0(void)
{
    struct class_146641380 *v1;

    v1 = (struct class_146641380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146641380 *)(v1))->ctor();
    }
    return v1;
}
