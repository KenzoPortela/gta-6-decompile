#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

int32_t class_14650e390__vf5(uint64_t a1, struct s_145d93cc0_1 *a2)
{
    struct s_145d93cc0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1c[9];

    v1 = (struct s_145d93cc0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    } else {
        sub_1406d39d0(local_1c);
        v3 = sub_1406d39f0(v1->f0x9c_32, local_1c);
        v2 = (uint8_t)v3 != 0 ? (uint32_t)(uint8_t)(((*(uint8_t *)&local_1c[8] & 8) == 0) + 1) : 2;
    }
    return v2;
}
