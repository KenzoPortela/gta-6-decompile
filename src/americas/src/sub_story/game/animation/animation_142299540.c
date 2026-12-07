#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142299540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142299540(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t v4;

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1);
    if (v1 != ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v2 = *(ptr_u *)v1;
        if (a2 == 4) {
            v3 = v2 + 81;
            v4 = *(uint8_t *)v3;
            *(uint8_t *)v3 = v4 - 1;
            if (v4 != 1) {
                return sub_144d9dab0(&g_14ab44300);
            }
        }
        *(uint8_t *)(v2 + 40) = a2;
    }
    return sub_144d9dab0(&g_14ab44300);
}
