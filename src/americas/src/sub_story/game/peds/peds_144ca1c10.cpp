#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca1c10.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"
#include "americas/src/sub_story/game/audio/audio_14322d040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c44b0.h"

struct class_14671a0e0 *sub_144ca1c10(void)
{
    struct class_14671a0e0 *v1;

    v1 = (struct class_14671a0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146719ff0 *)((struct class_146719ff0 *)v1))->ctor();
        v1->vt = ((struct class_14671a0e0_vtbl *)((void *)&g_14671a0e0));
    }
    return v1;
}
