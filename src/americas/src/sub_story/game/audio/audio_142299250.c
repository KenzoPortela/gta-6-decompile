#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142299250.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142299250(uint32_t a1, uint32_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v6, v7;
    struct s_142299250_32 *v2;
    struct s_142299250_33 *v3;
    uint16_t v4;
    void *v5;
    uint32_t local_4c;

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1);
    if (v1 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v2 = *(ptr_u *)v1;
    v3 = (struct s_142299250_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return sub_144d9dab0(&g_14ab44300);
    }
    v5 = (void *)(v3->f0x10_64 + 24);
    v6 = 0;
    do {
        sub_140019da0(*(uint32_u *)(v5 - 4), &local_4c);
        if (local_4c == a2 && *(uint8_t *)v5 == 1) {
            v7 = v2->f0x38_64 + ((v6 << 7) + (v6 << 2));
            *(uint32_u *)(v7 + 108) = a3;
            *(float_u *)(v7 + 120) = a4;
            return sub_144d9dab0(&g_14ab44300);
        }
        v6 = v6 + 1;
        v5 = v5 + 32;
    } while (v4 != v6);
    return sub_144d9dab0(&g_14ab44300);
}
