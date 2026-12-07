#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14432e870.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eca0.h"

struct class_1465c4b30 *sub_14432e870(void)
{
    struct class_1465c4b30 *v1;

    v1 = (struct class_1465c4b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1465c4b30 *)(v1))->ctor();
    }
    return v1;
}
