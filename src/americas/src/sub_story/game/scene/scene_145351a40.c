#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145351a40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_145351a40(struct s_145351a40_0 *a1, float a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v7, v8;
    float v5, v6;

    v1 = 0;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    do {
        v4 = (uint64_t)a1 + (v1 << 2) + 16;
        v5 = *(float_u *)v4;
        if (!(a2 >= v5)) {
            v6 = v5 - a2;
        } else {
            v7 = v2 & ~((uint32_t)1 << ((uint32_t)v1 & 0x1f));
            v8 = v3 | v7;
            a1->f0x4_32 = v7;
            a1->f0x0_32 = v8;
            a1->f0x8_32 = v8;
            v6 = 0.0f;
            v2 = v7;
            v3 = v8;
        }
        *(float_u *)v4 = v6;
        v1 = v1 + 1;
    } while (v1 != 24);
    return;
}
