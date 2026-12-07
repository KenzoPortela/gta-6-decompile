#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ed7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bfc0.h"

struct class_1465caa10 *sub_1442ed7d0(void)
{
    struct class_1465caa10 *v1;

    v1 = (struct class_1465caa10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465caa10 *)(v1))->ctor();
    }
    return v1;
}
