#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"

void sub_140046660(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9;
    uint32_t v2;
    uint8_t v8;

    v1 = *(uint32_u *)&g_14840d8a4;
    *(uint32_u *)&g_14840d82c = 0;
    *(uint32_u *)&g_14840d828 = 0;
    *(uint32_u *)(g_14840d020 + ((v1 << 11) + (v1 << 2))) = 0;
    v2 = *(uint32_u *)&g_14840a4f4;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 * 1120;
    v4 = 0;
    do {
        v5 = v4 + (uint64_t)g_14840a61a;
        v6 = v4 + (uint64_t)g_14840a619;
        if ((*(uint8_t *)v5 | *(uint8_t *)v6) != 0) {
            v7 = sub_144db8000((void *)&g_14840a500 + v4);
            v8 = *(uint8_t *)(g_14840a618 + v4);
            v9 = (uint32_t)((*(uint8_t *)v5 & v8) != 0) << 4;
            *(float_u *)&g_14840d828 = f32_max_x86(*(float_u *)&g_14840d828, *(float_u *)(v7 + ((uint32_t)((*(uint8_t *)v6 & v8) != 0) << 4) + 228));
            *(float_u *)&g_14840d82c = f32_max_x86(*(float_u *)&g_14840d82c, *(float_u *)(v7 + v9 + 228));
        }
        v4 = v4 + 1120;
    } while (v3 != v4);
    return;
}
