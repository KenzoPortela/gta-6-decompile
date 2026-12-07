#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370dd40.h"
#include "americas/src/sub_story/game/audio/audio_142043dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fdd90 *sub_14370dd40(void)
{
    struct class_1464fdd90 *v1;

    v1 = (struct class_1464fdd90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fdd90;
    }
    return v1;
}
