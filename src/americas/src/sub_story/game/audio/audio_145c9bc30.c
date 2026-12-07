#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bc30.h"
#include "americas/src/sub_story/game/scene/scene_1422cde80.h"
#include "americas/src/sub_story/game/scene/scene_1422cdf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a7190 *sub_145c9bc30(void)
{
    struct class_1461a7190 *v1;

    v1 = (struct class_1461a7190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a7190;
        v1->f0x8_64 = 0xffffffff00000000;
    }
    return v1;
}
