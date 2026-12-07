#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433dded0.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597fa10.h"

struct class_1463fe730 *sub_1433dded0(void)
{
    struct class_1463fe730 *v1;

    v1 = (struct class_1463fe730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fe730 *)(v1))->ctor_2();
    }
    return v1;
}
