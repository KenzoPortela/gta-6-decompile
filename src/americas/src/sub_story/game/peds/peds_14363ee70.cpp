#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363ee70.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c2b50.h"

struct class_14647e810 *sub_14363ee70(void)
{
    struct class_14647e810 *v1;

    v1 = (struct class_14647e810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e810 *)(v1))->ctor();
    }
    return v1;
}
