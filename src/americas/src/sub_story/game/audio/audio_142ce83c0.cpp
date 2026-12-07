#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ce83c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458fc0e0.h"

struct class_1463599e0 *sub_142ce83c0(void)
{
    struct class_1463599e0 *v1;

    v1 = (struct class_1463599e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634d990 *)((struct class_14634d990 *)v1))->ctor();
        v1->vt = ((struct class_1463599e0_vtbl *)((void *)&g_1463599e0));
    }
    return v1;
}
