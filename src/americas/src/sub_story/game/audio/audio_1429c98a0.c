#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429c98a0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/audio/audio_1429c9900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b1e0 *sub_1429c98a0(void)
{
    struct class_14630b1e0 *v1;

    v1 = (struct class_14630b1e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b1e0;
        sub_1429c9900((void *)v1 + 16);
    }
    return v1;
}
