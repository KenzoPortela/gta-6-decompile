#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d8ae40.h"
#include "americas/src/sub_story/game/animation/animation_143726630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f2b70 *sub_145d8ae40(void)
{
    struct class_1464f2b70 *v1;

    v1 = (struct class_1464f2b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464f2b70;
    }
    return v1;
}
