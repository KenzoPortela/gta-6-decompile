#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1420cdfe0(struct s_1420cdfe0_0 *a1, uint32_t a2)
{
    struct s_1420cdfe0_32 *v1;
    uint32_t v2, v3;

    sub_140004b40(&g_149ab3cf8);
    v1 = (struct s_1420cdfe0_32 *)a1->f0xc0_64;
    if (v1 == NULL || v1->f0x4_32 != a2) {
        v2 = 3;
    } else {
        v3 = v1->f0xc_32;
        if (v3 == 5) {
            v2 = 2;
        } else {
            v2 = (a1->f0xd0_64 == 0) | (v3 != 4);
        }
    }
    sub_144d9dab0(&g_149ab3cf8);
    return v2;
}
