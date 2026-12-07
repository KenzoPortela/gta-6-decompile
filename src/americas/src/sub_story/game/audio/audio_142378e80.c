#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142378e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/system/system_145ca3bc0.h"

int32_t sub_142378e80(uint32_t a1, uint8_t a2)
{
    struct s_142378e80_32 *v1;
    struct s_142378e80_33 *v2;
    uint32_t v3;

    v1 = (struct s_142378e80_32 *)sub_145ca3bc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142378e80_33 *)sub_144ef6380(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (a2 == 0) {
            return (v3 & 0x20) >> 5;
        }
        return (v3 & 0x10) >> 4;
    }
    return 0;
}
