#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634b2c0 *sub_142c29a00(void)
{
    struct class_14634b2c0 *v1;

    v1 = (struct class_14634b2c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634b2c0;
    }
    return v1;
}
