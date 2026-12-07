#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f1080.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd9a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe760 *sub_1443f1080(void)
{
    struct class_1465fe760 *v1;

    v1 = (struct class_1465fe760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fe760 *)(v1))->ctor();
    }
    return v1;
}
