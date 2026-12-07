#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446192f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145930140.h"

struct class_146648b20 *sub_1446192f0(void)
{
    struct class_146648b20 *v1;

    v1 = (struct class_146648b20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146640600 *)((struct class_146640600 *)v1))->ctor();
        v1->vt = ((struct class_146648b20_vtbl *)((void *)&g_146648b20));
    }
    return v1;
}
