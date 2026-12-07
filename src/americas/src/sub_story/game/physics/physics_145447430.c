#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145447430(struct s_145447430_0 *a1, struct s_145447430_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v19;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v15, v16;
    struct s_145447430_32 *v5;
    bool v11;
    uint8_t v12;
    void *v14, *v17, *v18;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x30_64 + (v2 << 2));
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v3 & 0xfffe0000;
            v7 = v3 & 0x1ffff;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v5->f0x30_32;
            v10 = v8 & 0x7fe0000;
            v11 = v10 == v6;
            v12 = v9 == 0;
            if (__builtin_expect(!!(v9 != 0 || v10 != v6), 1)) {
                if ((v12 & v11) == 1) {
                    v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        v13 = a2->f0x4_32;
        if (v13 == a2->f0x0_32) {
            v14 = (void *)a2 + 16;
            v15 = (v13 > 1 ? v13 >> 1 : 1) + v13;
            if (v15 < 33) {
                v16 = v13;
                v17 = v14;
            } else {
                v17 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a2->f0x4_32;
            }
            if (v16 != 0) {
                memcpy(v17, a2->f0x8_64, (uint64_t)v16 << 3);
            }
            v18 = (void *)a2->f0x8_64;
            if (__builtin_expect(!!(((v18 == NULL) | (v14 == v18)) == 0), 1)) {
                sub_144d9c130(v18);
            }
            a2->f0x8_64 = (uint64_t)v17;
            a2->f0x0_32 = v15;
            v19 = a2->f0x4_32;
        } else {
            v19 = v13;
            v17 = (void *)a2->f0x8_64;
        }
        v2 = v2 + 1;
        a2->f0x4_32 = v19 + 1;
        *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v19 << 3)) = v4;
    } while ((uint64_t)v1 != v2);
    return;
}
