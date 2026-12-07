#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e071b0.h"
#include "americas/src/sub_story/game/audio/audio_1442ccd90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7430 *sub_145e071b0(void)
{
    struct class_1465d7430 *v1;

    v1 = (struct class_1465d7430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d7430;
    }
    return v1;
}
