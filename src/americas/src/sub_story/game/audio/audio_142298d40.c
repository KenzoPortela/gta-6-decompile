#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142298d40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142298d40(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2;
    struct s_142298d40_32 *v3;
    struct s_142298d40_33 *v4;
    uint16_t v5;
    struct s_142298d40_34 *v6;

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1);
    if (v1 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v3 = *(ptr_u *)v1;
    v4 = (struct s_142298d40_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v5 = v4->f0x18_16;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v6 = (struct s_142298d40_34 *)v3->f0x38_64;
    v7 = v5;
    while (v6->f0x4_32 != a2) {
        if (v7 == 1) {
            v2 = 0;
            sub_144d9dab0(&g_14ab44300);
            return v2;
        }
        v6 = (void *)v6 + 132;
        v7 = v7 - 1;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v6->f0x74_16 != 0);
    sub_144d9dab0(&g_14ab44300);
    return v2;
}
