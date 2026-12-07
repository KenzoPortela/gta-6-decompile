#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442f7780.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ca300 *sub_1442f7780(void)
{
    struct class_1465ca300 *v1;

    v1 = (struct class_1465ca300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ca300 *)(v1))->ctor();
    }
    return v1;
}
