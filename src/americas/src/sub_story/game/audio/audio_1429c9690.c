#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429c9690.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b320 *sub_1429c9690(void)
{
    struct class_14630b320 *v1;

    v1 = (struct class_14630b320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b320;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
