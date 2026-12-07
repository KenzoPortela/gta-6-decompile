#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdde0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

int8_t sub_1420cdde0(struct s_1420cdde0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (sub_144dccae0(a2) == 0) {
        return 0;
    }
    v1 = a1->f0x7c8_32;
    if (v1 <= 95) {
        if (a3 != 0) {
            *(uint8_t *)(*(uint64_u *)&g_14a924088 + 5464) = 1;
        }
        a1->f0x7c8_32 = v1 + 1;
        *(uint16_u *)((void *)a1 + ((uint64_t)v1 << 1) + 1064) = a2;
        return 1;
    }
    return 0;
}
