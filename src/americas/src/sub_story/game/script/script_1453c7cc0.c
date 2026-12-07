#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7cc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"

void *sub_1453c7cc0(uint32_t a1, uint8_t a2)
{
    int16_t v1;
    struct s_1453c7cc0_32 *v2;

    v1 = (uint16_t)sub_144de76f0(&g_14aa341a0, a1, a2);
    if (v1 >= 0) {
        v2 = *(ptr_u *)&g_14a924088;
        if (v2->f0x14_32 > (uint16_t)v1) {
            return (void *)((uint64_t)(uint16_t)v1 * 2080 + v2->f0x18_64);
        }
    }
    return NULL;
}
