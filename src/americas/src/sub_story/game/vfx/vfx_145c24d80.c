#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/physics/physics_141e11a80.h"

void sub_145c24d80(uint32_t a1, struct s_145c24d80_1 *a2)
{
    struct s_145c24d80_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145c24d80_33 *v3;
    void *v6;
    uint8_t v7;
    struct s_141e11a80_1 *v8;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_145c24d80_32 *)a2->f0x40_64;
    v2 = a1 & 0x1ffff;
    local_20 = (uint64_t)v1;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == a1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = *(uint8_t *)(v6 + v2 * v3->f0x8_32 + 48);
                        *(ptr_u *)local_18 = &local_20;
                        *(ptr_u *)&local_18[8] = (void *)&g_14980fab0;
                        if (v7 != 2) goto L_b6;
                        v8 = (struct s_141e11a80_1 *)a2->f0x8_64;
                        sub_141e11a80(local_18, v8, 1);
                        v1 = (struct s_145c24d80_32 *)local_20;
                        goto L_b6;
                    }
                }
            }
        }
    }
    *(ptr_u *)local_18 = &local_20;
    *(ptr_u *)&local_18[8] = (void *)&g_14980fab0;
L_b6:
    if (v1->f0x24_32 != v1->f0x20_32) {
        sub_141e11a80(local_18, a2->f0x8_64, 0);
    }
    return;
}
