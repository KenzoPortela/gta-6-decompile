#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21550.h"
#include "americas/src/sub_story/game/animation/animation_142f1bfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639abb0 *sub_145d21550(void)
{
    struct class_14639abb0 *v1;

    v1 = (struct class_14639abb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14639abb0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
