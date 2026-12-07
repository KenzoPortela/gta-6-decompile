#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1410741d0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"

int8_t sub_1410741d0(struct s_1410741d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (a1->f0x0_64 != 0) {
        v1 = a1->f0x10_32;
        v2 = sub_144f244d0((uint8_t)*(uint32_u *)(a1->f0x8_64 + 84));
        v3 = v1 >= (uint32_t)v2;
    } else {
        v3 = 0;
    }
    return v3;
}
