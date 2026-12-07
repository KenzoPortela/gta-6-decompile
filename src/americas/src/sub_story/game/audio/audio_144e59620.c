#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int32_t sub_144e59620(uint32_t a1, struct s_144dd3360_2 *a2)
{
    uint32_t v1;
    uint8_t local_1a[10];

    *(uint32_u *)&local_1a[4] = 0xffffffff;
    if ((uint8_t)sub_144e66290(a1, local_1a) != 0) {
        v1 = *(uint32_u *)&local_1a[4];
        if (v1 + 2 > 2) {
            return sub_144dd3360(sub_144ddb100(*(uint16_u *)&local_1a[8]), v1, a2);
        }
    }
    return 0;
}
