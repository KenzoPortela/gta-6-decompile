#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d70d80.h"
#include "americas/src/sub_story/game/frontend/frontend_143681530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464884b0 *sub_145d70d80(void)
{
    struct class_1464884b0 *v1;

    v1 = (struct class_1464884b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464884b0;
        v1->f0x8_64 = 0;
    }
    return v1;
}
