#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d26070.h"
#include "americas/src/sub_story/game/audio/audio_141347af0.h"
#include "americas/src/sub_story/game/audio/audio_141347b20.h"
#include "americas/src/sub_story/game/audio/audio_142fd1970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b67a0 *sub_145d26070(void)
{
    struct class_1463b67a0 *v1;

    v1 = (struct class_1463b67a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1463b09b0 *)((struct class_1463b09b0 *)v1))->ctor();
        v1->vt = ((struct class_1463b67a0_vtbl *)((void *)&g_1463b67a0));
    }
    return v1;
}
