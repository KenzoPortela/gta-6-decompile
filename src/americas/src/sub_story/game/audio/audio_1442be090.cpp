#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879590.h"

struct class_1465ce858 *sub_1442be090(void)
{
    struct class_1465ce858 *v1;

    v1 = (struct class_1465ce858 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ce858 *)(v1))->ctor();
    }
    return v1;
}
