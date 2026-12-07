#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143795a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"

int8_t class_14650cd10__vf5(uint64_t a1, struct s_143795a10_1 *a2)
{
    uint8_t v1, v4;
    struct s_140a22d30_0 *v2;
    struct s_140d383a0_1 *v3;
    uint64_t v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_140d383a0_1 *)sub_140a22e50(v2, v1);
    if (v3 == NULL) {
        v4 = 2;
    } else {
        v5 = sub_140d383a0(sub_140a22d30(v2, v1), v3, 0, 0);
        v4 = 2 - (uint8_t)v5;
    }
    return v4;
}
