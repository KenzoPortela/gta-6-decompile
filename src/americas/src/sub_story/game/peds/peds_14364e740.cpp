#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364e740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597fac0.h"

struct class_14647c450 *sub_14364e740(void)
{
    struct class_14647c450 *v1;

    v1 = (struct class_14647c450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c450 *)(v1))->ctor();
    }
    return v1;
}
