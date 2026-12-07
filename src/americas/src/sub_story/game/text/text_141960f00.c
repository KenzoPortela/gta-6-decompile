#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141960f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_141960f00(struct s_1406ca320_0 *a1, struct s_141960f00_1 *a2)
{
    struct s_141960f00_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_141960f00_33 *v5;

    v1 = (struct s_141960f00_32 *)sub_1406ca320(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    do {
        if (v2 == (uint32_t)v3) break;
        v4 = v3 + 1;
        a2->f0x4_32 = v4;
        *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v3 << 3) + 8) = v1;
        v5 = (struct s_141960f00_33 *)sub_144e2a320(v1->f0x9c_32);
        if (v5 == NULL) break;
        v1 = (struct s_141960f00_32 *)v5->f0x28_64;
        v3 = v4;
    } while (v1 != NULL);
    return;
}
