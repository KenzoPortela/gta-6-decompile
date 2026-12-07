#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f1d350.h"
#include "americas/src/sub_story/game/network/network_142f1cb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f6f10.h"

struct class_146399dd0 *sub_142f1d350(void)
{
    struct class_146399dd0 *v1;

    v1 = (struct class_146399dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146399dd0 *)(v1))->ctor();
    }
    return v1;
}
