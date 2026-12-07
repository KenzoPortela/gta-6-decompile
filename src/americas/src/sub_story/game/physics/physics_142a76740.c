#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a76740.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a76740(struct s_142a76740_0 *a1, struct s_142a76740_1 *a2)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v8;
    uint64_t v6, v7;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        sub_14190d670(a1, v1);
        v3 = (void *)a1->f0x8_64;
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = (void *)a2->f0x8_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = v3 + v7;
                if (v8 != NULL) {
                    *(uint64_u *)v8 = *(uint64_u *)(v5 + v7);
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v2 = v4;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
