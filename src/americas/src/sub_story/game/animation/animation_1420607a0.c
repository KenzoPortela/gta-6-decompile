#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420607a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141275680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac820.h"
#include "americas/src/sub_story/game/vfx/vfx_141af15b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420607a0(struct s_1420607a0_0 *a1, struct s_1420607a0_1 *a2)
{
    uint32_t v1, v5, v10, v11;
    struct s_141275680_0 *v2;
    struct s_1420607a0_32 *v3, *v4, *v9;
    void *v6, *v13;
    uint64_t v7, v8, v12, v14;
    uint8_t local_148[16];
    uint8_t local_138[256];

    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 64;
    sub_1417ac880(a1->f0x60_64, local_148);
    v1 = *(uint32_u *)&local_148[4];
    if (v1 != 0) {
        if (a2->f0x0_32 < v1) {
            sub_140fdaec0(a2, v1);
        }
        v2 = *(ptr_u *)&g_14a922f30;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = (struct s_1420607a0_32 *)sub_141275680(v2, a1->f0x60_64);
            if (v4 == NULL) {
                v3 = NULL;
            } else {
                v3 = v4->f0x19_8 != 0 ? v4 : NULL;
            }
        }
        v5 = *(uint32_u *)&local_148[4];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_148[8];
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            do {
                v9 = (struct s_1420607a0_32 *)sub_141af17b0(v3->f0x34_32, v3->f0x38_64, *(uint32_u *)(v6 + v8));
                v10 = a2->f0x4_32;
                if (v10 == a2->f0x0_32) {
                    v11 = v10 >> 1;
                    ((void (*)(FD_ANYARGS))sub_140fdaec0)(a2, (v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
                    v12 = a2->f0x4_32;
                } else {
                    v12 = v10;
                }
                v13 = (void *)a2->f0x8_64;
                v8 = v8 + 4;
                a2->f0x4_32 = v12 + 1;
                *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v9;
            } while (v7 != v8);
        }
    }
    *(uint32_u *)&local_148[4] = 0;
    v14 = *(uint64_u *)&local_148[8];
    if (((v14 == 0) | ((uint64_t)local_138 == v14)) == 0) {
        sub_144d9c130(v14);
    }
    return;
}
