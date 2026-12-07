#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144616ee0.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648cd0 *sub_144616ee0(void)
{
    struct class_146648cd0 *v1;

    v1 = (struct class_146648cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1466418d0 *)((struct class_1466418d0 *)v1))->ctor();
        v1->vt = ((struct class_146648cd0_vtbl *)((void *)&g_146648cd0));
    }
    return v1;
}
