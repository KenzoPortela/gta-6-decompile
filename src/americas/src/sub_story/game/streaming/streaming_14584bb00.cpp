#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bb00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bb30.h"

struct class_14630fdb0 *sub_14584bb00(void)
{
    struct class_14630fdb0 *v1;

    v1 = (struct class_14630fdb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14630fdb0 *)(v1))->ctor();
    }
    return v1;
}
