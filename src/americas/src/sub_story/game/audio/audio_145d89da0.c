#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89da0.h"
#include "americas/src/sub_story/game/audio/audio_142047770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14371a450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f7730 *sub_145d89da0(void)
{
    struct class_1464f7730 *v1;

    v1 = (struct class_1464f7730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f7730;
    }
    return v1;
}
