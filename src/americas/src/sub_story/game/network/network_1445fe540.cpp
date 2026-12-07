#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe540.h"
#include "americas/src/sub_story/game/audio/audio_141cd5480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e600.h"

struct class_146648140 *sub_1445fe540(void)
{
    struct class_146648140 *v1;

    v1 = (struct class_146648140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146648140 *)(v1))->ctor();
    }
    return v1;
}
