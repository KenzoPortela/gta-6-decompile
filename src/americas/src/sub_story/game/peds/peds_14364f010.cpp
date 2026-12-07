#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f010.h"
#include "americas/src/sub_story/game/camera/camera_14203d710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597fb20.h"

struct class_14647c1d0 *sub_14364f010(void)
{
    struct class_14647c1d0 *v1;

    v1 = (struct class_14647c1d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c1d0 *)(v1))->ctor();
    }
    return v1;
}
