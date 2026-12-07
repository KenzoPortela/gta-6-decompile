#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e340.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bb20 *sub_143e2e340(void)
{
    struct class_14655bb20 *v1;

    v1 = (struct class_14655bb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655bb20;
        sub_1411c4310((void *)v1 + 8);
    }
    return v1;
}
