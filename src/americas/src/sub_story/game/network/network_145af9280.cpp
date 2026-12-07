#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9280.h"
#include "americas/src/sub_story/game/audio/audio_141d44300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638fe30 *sub_145af9280(void)
{
    struct class_14638fe30 *v1;

    v1 = (struct class_14638fe30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14638fe30 *)(v1))->ctor();
    }
    return v1;
}
