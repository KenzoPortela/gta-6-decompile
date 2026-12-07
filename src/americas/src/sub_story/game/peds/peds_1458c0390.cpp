#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0390.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe640 *sub_1458c0390(void)
{
    struct class_1465fe640 *v1;

    v1 = (struct class_1465fe640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fe640 *)(v1))->ctor();
    }
    return v1;
}
