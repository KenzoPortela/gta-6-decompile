#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f1010.h"
#include "americas/src/sub_story/game/stats/stats_141cc5330.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd53d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe7c0 *sub_1443f1010(void)
{
    struct class_1465fe7c0 *v1;

    v1 = (struct class_1465fe7c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fe7c0 *)(v1))->ctor();
    }
    return v1;
}
