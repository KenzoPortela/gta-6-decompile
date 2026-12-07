#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e3f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b7170.h"

struct class_1465ff930 *sub_1443e3f10(void)
{
    struct class_1465ff930 *v1;

    v1 = (struct class_1465ff930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ff930 *)(v1))->ctor();
    }
    return v1;
}
