#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"

uint64_t sub_144fa9380(struct s_144fa9380_0 *a1, uint8_t a2, struct s_144fa9380_2 *a3)
{
    uint64_t v1, v2;

    if (a3 != NULL) {
        v1 = *(uint64_u *)&g_1475e73b0 + a3->f0x10_64;
    } else {
        v1 = 0;
    }
    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 0x31ce0) = v1;
    v2 = (uint64_t)4113 << (a2 & 0x3f);
    a1->f0x20_64 = a1->f0x20_64 | v2;
    return v2;
}
