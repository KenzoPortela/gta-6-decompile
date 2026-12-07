#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d8ae00.h"
#include "americas/src/sub_story/game/animation/animation_142049280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f2cf0 *sub_145d8ae00(void)
{
    struct class_1464f2cf0 *v1;

    v1 = (struct class_1464f2cf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464f2cf0;
    }
    return v1;
}
