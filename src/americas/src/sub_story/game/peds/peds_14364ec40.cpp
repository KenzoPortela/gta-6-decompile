#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364ec40.h"
#include "americas/src/sub_story/game/camera/camera_14203d420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597faf0.h"

struct class_14647c310 *sub_14364ec40(void)
{
    struct class_14647c310 *v1;

    v1 = (struct class_14647c310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c310 *)(v1))->ctor();
    }
    return v1;
}
