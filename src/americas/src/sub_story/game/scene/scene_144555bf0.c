#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144555bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/audio/audio_1413a8440.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_144555bf0(struct s_144555bf0_0 *a1, uint128_t a2)
{
    void *v1;
    struct s_144555bf0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;
    struct s_144555bf0_33 *v7;
    uint8_t local_3d8[72];
    uint8_t local_390[608];
    uint8_t local_5e[38];

    v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144555bf0_32 *)sub_1413a8520(v1);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_144e66270(v2->f0x88_32);
        if (v3 != 0 && v3 != 0xe38fcf16) {
            sub_1452b3070(local_3d8);
            v4 = *(uint32_u *)&local_3d8[68];
            if (v4 != 0) {
                v5 = (uint64_t)local_390;
                v6 = (uint64_t)v4 << 3;
                do {
                    if (*(uint32_u *)v5 == 0x37c1bc2) {
                        *(uint32_u *)(v5 + 4) = a2;
                        goto L_b12;
                    }
                    v5 = v5 + 8;
                    v6 = v6 - 8;
                } while (v6 != 0);
            }
            sub_14544b920(local_3d8, 0x37c1bc2, a2, 1);
        L_b12:
            *(uint32_u *)&local_390[604] = 0xe6de018f;
            sub_1415156b0(v1, v2->f0x88_64, a1, local_3d8, 1, 1, 0);
            sub_144de1380(local_5e);
            return;
        }
    }
    v7 = (struct s_144555bf0_33 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xe6de018f);
    if (v7 != NULL) {
        v7->f0x90_f32 = f32_max_x86(as_f32((uint32_t)a2), v7->f0x90_f32);
    }
    return;
}
