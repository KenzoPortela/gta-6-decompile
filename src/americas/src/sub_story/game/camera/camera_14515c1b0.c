#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_14515c1b0(struct s_14515c1b0_0 *a1, struct s_14515c1b0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21;
    struct s_14515c1b0_32 *v2;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_14515c1b0_34 *v19;
    struct s_144e25a70_0 *v20;
    uint32_t local_24;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14515c1b0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14515c254;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                if (*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) == 0) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                v19 = (struct s_14515c1b0_34 *)sub_144e25990(v1);
                if (v19 == NULL) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                v20 = (struct s_144e25a70_0 *)v19->f0x18_64;
                local_24 = 0xffffffff;
                if ((uint8_t)sub_140289570(a2, 0x1b5fbc3c, &local_24) == 0) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                sub_144e25ab0(v20, a1, local_24);
                return;
            continue_14515c254:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    a1->f0x0_64 = 0xffffffff00000000;
    return;
}
