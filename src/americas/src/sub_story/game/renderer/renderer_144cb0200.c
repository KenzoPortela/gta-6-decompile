#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0200.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467206e0 *sub_144cb0200(void)
{
    struct class_1467206e0 *v1;

    v1 = (struct class_1467206e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1467206e0;
        v1->f0x8_32 = 0;
        *(uint32_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
