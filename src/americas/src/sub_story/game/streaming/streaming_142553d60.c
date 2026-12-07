#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

float sub_142553d60(uint32_t a1)
{
    struct s_142553d60_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_142553d60_33 *v6;

    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_142553d60_33 *)sub_1453c0100(*(uint32_u *)(v5 + v2 * v1->f0x8_32 + 156));
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)(v6->f0x18_64 + 160);
            }
        }
    }
    return as_f32(v4);
}
