#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407ddfd0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"

uint64_t sub_1407ddfd0(uint32_t a1)
{
    uint32_t local_c;

    if (((uint8_t)a1 & 1) == 0) {
        return 0;
    }
    sub_144e530e0(&local_c, a1);
    return sub_1407de000(local_c);
}

uint64_t sub_1407de000(uint32_t a1)
{
    int16_t v1, v2, v3;
    uint64_t v4;

    v1 = -(uint16_t)a1;
    v2 = -(uint16_t)(a1 >> 16);
    v3 = v2 < 0 ? (uint16_t)(a1 >> 16) : (uint16_t)v2;
    if ((int16_t)(v1 < 0 ? (uint16_t)a1 : (uint16_t)v1) > 10 || v3 > 10) {
        v4 = 0;
    } else {
        v4 = ((int64_t)(int16_t)(uint16_t)(a1 >> 16) << 5) + ((int64_t)(int16_t)a1 * 672 + (uint64_t)g_14a04ec30) + 7040;
    }
    return v4;
}
