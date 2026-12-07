#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c298b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14593b7a0.h"

struct class_146343720 *sub_142c298b0(void)
{
    struct class_146343720 *v1;

    v1 = (struct class_146343720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146343720 *)(v1))->ctor();
    }
    return v1;
}
