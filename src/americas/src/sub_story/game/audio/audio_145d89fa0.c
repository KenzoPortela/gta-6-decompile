#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89fa0.h"
#include "americas/src/sub_story/game/network/network_14184e9e0.h"
#include "americas/src/sub_story/game/audio/audio_14371a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f7430 *sub_145d89fa0(void)
{
    struct class_1464f7430 *v1;

    v1 = (struct class_1464f7430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f7430;
    }
    return v1;
}
