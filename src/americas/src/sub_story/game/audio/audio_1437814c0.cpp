#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437814c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458927f0.h"

struct class_146509ae0 *sub_1437814c0(void)
{
    struct class_146509ae0 *v1;

    v1 = (struct class_146509ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146509ae0 *)(v1))->ctor();
    }
    return v1;
}
