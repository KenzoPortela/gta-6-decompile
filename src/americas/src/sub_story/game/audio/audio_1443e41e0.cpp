#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e41e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3bc20.h"

struct class_1465ff7b0 *sub_1443e41e0(void)
{
    struct class_1465ff7b0 *v1;

    v1 = (struct class_1465ff7b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ff7b0 *)(v1))->ctor();
    }
    return v1;
}
