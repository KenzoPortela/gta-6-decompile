#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e31b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b7110.h"

struct class_1465ffe10 *sub_1443e31b0(void)
{
    struct class_1465ffe10 *v1;

    v1 = (struct class_1465ffe10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ffe10 *)(v1))->ctor();
    }
    return v1;
}
