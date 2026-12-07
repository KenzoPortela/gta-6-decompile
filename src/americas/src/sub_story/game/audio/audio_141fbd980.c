#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbd980.h"
#include "americas/src/sub_story/game/frontend/frontend_140622fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a150 *sub_141fbd980(void)
{
    struct class_14631a150 *v1;

    v1 = (struct class_14631a150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a150;
        v1->f0x8_32 = 0x3f800000;
        v1->f0x1c_32 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return v1;
}
