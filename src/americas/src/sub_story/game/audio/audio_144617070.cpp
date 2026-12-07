#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144617070.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/weapons/weapons_144216a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648cb0 *sub_144617070(void)
{
    struct class_146648cb0 *v1;

    v1 = (struct class_146648cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1466418d0 *)((struct class_1466418d0 *)v1))->ctor();
        v1->vt = ((struct class_146648cb0_vtbl *)((void *)&g_146648cb0));
    }
    return v1;
}
