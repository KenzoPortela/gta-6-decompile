#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142062810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_142062810(struct class_146519000 *a1)
{
    struct s_142062810_33 *v1;
    uint32_t v2, v4, v5, v7, v8;
    struct s_142062810_34 *v3;
    struct s_1453b7c50_0 *v6;

    v1 = (struct s_142062810_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        return;
    }
    v2 = a1->f0x608_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1453b7c50_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    v8 = (uint32_t)sub_1438b3070(a1, v6);
    if (v8 != 6) {
        sub_1438b31d0(a1);
        if (v8 <= 1) {
            sub_1438b3230(a1); return;
        }
    }
    return;
}
