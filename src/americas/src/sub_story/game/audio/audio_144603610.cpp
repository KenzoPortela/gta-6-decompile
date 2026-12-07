#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144603610.h"
#include "americas/src/sub_story/game/network/network_142102a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b72d0.h"

struct class_1466460c0 *sub_144603610(void)
{
    struct class_1466460c0 *v1;

    v1 = (struct class_1466460c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466460c0 *)(v1))->ctor();
    }
    return v1;
}
