#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402740d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

int32_t sub_1402740d0(struct s_1402740d0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint16_t v3;
    uint32_t v4;

    v1 = a1->f0x7e_8;
    v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)v1 * 0x8ad0;
    v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
    if (v1 == 255) {
        v4 = 0;
    } else if (v3 == 0xffff) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(v2 + ((uint64_t)v3 << 2) + 0x7608);
    }
    return v4;
}
