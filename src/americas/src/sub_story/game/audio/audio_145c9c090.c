#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9c090.h"
#include "americas/src/sub_story/game/weapons/weapons_1422d1a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a60b0 *sub_145c9c090(void)
{
    struct class_1461a60b0 *v1;

    v1 = (struct class_1461a60b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a60b0;
    }
    return v1;
}
