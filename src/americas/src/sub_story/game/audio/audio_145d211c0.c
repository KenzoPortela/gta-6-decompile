#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d211c0.h"
#include "americas/src/sub_story/game/peds/peds_142f0d510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463abf80 *sub_145d211c0(void)
{
    struct class_1463abf80 *v1;

    v1 = (struct class_1463abf80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463abf80;
    }
    return v1;
}
