#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141fb8c10(struct s_141fb8c10_0 *a1)
{
    uint32_t v1;
    struct s_141fb8c10_32 *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141fb8c10_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0x1550_32 >> 30) & 1) {
        v3 = sub_144e70fe0(v1);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
    }
    return 0;
}
