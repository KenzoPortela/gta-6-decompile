#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d87b50.h"
#include "americas/src/sub_story/game/audio/audio_142043e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fdd30 *sub_145d87b50(void)
{
    struct class_1464fdd30 *v1;

    v1 = (struct class_1464fdd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fdd30;
    }
    return v1;
}
