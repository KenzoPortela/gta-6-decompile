#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1445fe5e0.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9edb0.h"

struct class_1466480e0 *sub_1445fe5e0(void)
{
    struct class_1466480e0 *v1;

    v1 = (struct class_1466480e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1466480e0 *)(v1))->ctor();
    }
    return v1;
}
