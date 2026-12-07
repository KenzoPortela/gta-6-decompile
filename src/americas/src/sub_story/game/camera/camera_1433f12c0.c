#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f12c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_141b66710.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

int8_t sub_1433f12c0(struct s_1433f12c0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint32_t v2, v4, v5;
    struct s_1433f12c0_32 *v3;
    void *v6, *v7;
    uint64_t v8, v12;
    uint8_t v9;
    struct s_1433f12c0_33 *v10;
    struct s_1433f12c0_34 *v11;
    uint32_t local_1c;

    v1 = a1->f0x18_64 != 0;
    if (a2 == NULL) {
        return 0;
    }
    if ((v1 & a1->f0x104_8) != 0) {
        return 0;
    }
    v2 = a1->f0xc0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)sub_144d9fa40(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = sub_144db7870(v7);
        v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v9 != 255) {
            v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16);
            if (v10 != NULL) {
                sub_1440a7dd0(&local_1c, a2);
                v11 = (struct s_1433f12c0_34 *)v10->f0xb0_64;
                v12 = sub_140005d30(v10->f0xa8_64, v11->f0x0_64, v11->f0x30_32, 0x2deefadd, local_1c, a3);
                if ((uint8_t)v12 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
