#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e6350.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int8_t class_14660e8d0__vf4(void)
{
    struct s_1420e6350_32 *v1;
    uint64_t v2;

    sub_144ec8b40();
    v1 = (struct s_1420e6350_32 *)sub_144ec8b50();
    v2 = sub_1400e87b0(v1->f0x20_64, v1->f0x28_16, 0x2c790e9c);
    return (uint8_t)v2 | *(uint8_t *)(*(uint64_u *)&g_149dc62d0 + 12);
}
