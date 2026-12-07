#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141534ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_142af78a0.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_141534ce0(void)
{
    sub_141534cf0();
    return 1;
}

void sub_141534cf0(void)
{
    struct s_142af78a0_0 *v1;

    if ((uint8_t)sub_144f862d0() == 0) {
        if ((uint8_t)sub_144f61ce0() != 0) {
            v1 = *(ptr_u *)&g_14ab56e38;
            *(uint8_t *)&g_14a9e8b68 = 0;
            if (v1 != NULL) {
                sub_142af78a0(v1); return;
            }
        }
    }
    return;
}
