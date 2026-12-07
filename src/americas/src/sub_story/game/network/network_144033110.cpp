#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033110.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"
#include "americas/src/sub_story/game/network/network_14121f320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658df20 *sub_144033110(void)
{
    struct class_14658df20 *v1;

    v1 = (struct class_14658df20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_14658df20 *)(v1))->ctor(0, 1, 0);
    }
    return v1;
}
