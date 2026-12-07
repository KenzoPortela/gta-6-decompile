#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442beb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145805e70.h"

struct class_1465ce778 *sub_1442beb80(void)
{
    struct class_1465ce778 *v1;

    v1 = (struct class_1465ce778 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ce778 *)(v1))->ctor();
    }
    return v1;
}
