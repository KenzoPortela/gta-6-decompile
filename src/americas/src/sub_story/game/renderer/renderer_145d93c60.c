#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

int8_t class_14650e750__vf5(uint64_t a1, struct s_145d93c60_1 *a2)
{
    uint8_t v1, v5;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v6;
    struct s_145d93c60_32 *v4;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = sub_140a22d30(v2, v1);
    v4 = (struct s_145d93c60_32 *)sub_140a22e50(v2, v1);
    v5 = 2;
    if (v3 != 0 && v4 != NULL) {
        v6 = sub_144f47580(v4->f0x9c_32, 0, 0);
        v5 = 2 - (uint8_t)v6;
    }
    return v5;
}
