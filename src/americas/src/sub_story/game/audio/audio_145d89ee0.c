#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89ee0.h"
#include "americas/src/sub_story/game/audio/audio_1407b6c60.h"
#include "americas/src/sub_story/game/audio/audio_14371a5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f7550 *sub_145d89ee0(void)
{
    struct class_1464f7550 *v1;

    v1 = (struct class_1464f7550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f7550;
    }
    return v1;
}
