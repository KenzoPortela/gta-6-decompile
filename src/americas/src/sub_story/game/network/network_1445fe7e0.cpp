#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe7e0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06560.h"

struct class_1466480c0 *sub_1445fe7e0(void)
{
    struct class_1466480c0 *v1;

    v1 = (struct class_1466480c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_1466480c0 *)(v1))->ctor();
    }
    return v1;
}
