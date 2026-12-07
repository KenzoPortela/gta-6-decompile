#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432dd110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458fc500.h"

struct class_1463e2040 *sub_1432dd110(void)
{
    struct class_1463e2040 *v1;

    v1 = (struct class_1463e2040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2040 *)(v1))->ctor();
    }
    return v1;
}
