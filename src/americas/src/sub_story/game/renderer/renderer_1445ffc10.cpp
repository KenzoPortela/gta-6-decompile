#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445ffc10.h"
#include "americas/src/sub_story/game/audio/audio_141d0d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b620.h"

struct class_146647910 *sub_1445ffc10(void)
{
    struct class_146647910 *v1;

    v1 = (struct class_146647910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        ((struct class_146647910 *)(v1))->ctor();
    }
    return v1;
}
