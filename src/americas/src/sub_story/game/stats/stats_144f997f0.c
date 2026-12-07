#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144f997f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"

void sub_144f997f0(void *a1)
{
    sub_144f99800(a1 + 1568, a1 + 32); return;
}

int32_t sub_144f99800(struct s_144f99800_0 *a1, struct s_1450a7200_0 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v9;
    uint64_t v3, v4;
    struct s_144f99800_32 *v7;
    void *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x4_32 = 0;
        return v2;
    }
    v3 = 0;
    v2 = v1;
    for (;;) {
        v4 = a1->f0x8_64 + (v3 << 3);
        v5 = *(uint32_u *)v4;
        v6 = v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        sub_144f998c0(a2, v10 + v6 * v7->f0x8_32, *(uint32_u *)(v4 + 4));
                        v2 = a1->f0x4_32;
                    }
                }
            }
        }
        v3 = v3 + 1;
        if (v3 >= v2) break;
    }
    a1->f0x4_32 = 0;
    return v2;
}
