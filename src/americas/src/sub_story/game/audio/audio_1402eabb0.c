#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402eabb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1402eabb0(struct s_1402eabb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5;

    sub_140004b40(&g_149ab3cf8);
    v1 = a1->f0xa8_32;
    if ((a1->f0xbc_8 & 0x12) == 0 && v1 == a2) {
        if (a1->f0x1c_32 == a3) {
            v2 = 0;
            sub_144d9dab0(&g_149ab3cf8);
            return v2;
        }
    }
    v3 = a1->f0xa4_32;
    if (v1 != a2) {
        v4 = a1->f0x18_32;
    } else {
        v5 = a1->f0x18_32;
        if (v3 < 0xfffffffe || a1->f0x1c_32 != a3) {
            v4 = v5;
        } else {
            if (v5 == 0) {
                v2 = 1;
                sub_144d9dab0(&g_149ab3cf8);
                return v2;
            }
            v4 = v5;
        }
    }
    if (v3 != a2 || v4 != a3) {
        v2 = (uint32_t)(((a3 ^ a1->f0x20_32) | (a2 ^ a1->f0xac_32)) == 0) ^ 3;
        sub_144d9dab0(&g_149ab3cf8);
        return v2;
    }
    v2 = 1;
    sub_144d9dab0(&g_149ab3cf8);
    return v2;
}
