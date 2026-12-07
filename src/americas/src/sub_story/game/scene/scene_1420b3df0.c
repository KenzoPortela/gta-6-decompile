#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b3df0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_1420b3df0(struct s_1420b3df0_0 *a1, uint32_t a2, struct s_14544bea0_1 *a3)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7, v8, v9;
    uint64_t v4, v5, v10, v11;
    uint64_t local_3e0;
    uint8_t local_3d8[72];
    uint8_t local_390[818];
    uint8_t local_5e[38];

    v1 = *(ptr_u *)&g_1499f9f18;
    v2 = *(uint32_u *)(g_1499fa460 + ((uint64_t)a2 << 2));
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        if (v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (v7 < v2) {
                    v4 = v6 + 1;
                } else {
                    if (v7 <= v2) {
                        sub_145213f90(&local_3e0, v1, *(uint32_u *)&g_1499f9f24, v6);
                        goto L_b10;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_b10:
    sub_145213ee0(&local_3e0, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    sub_14544bea0(local_3d8, a3);
    v8 = a1->f0xd8_32;
    v9 = *(uint32_u *)&local_3d8[68];
    if (v9 != 0) {
        v10 = (uint64_t)local_390;
        v11 = (uint64_t)v9 << 3;
        do {
            if (*(uint32_u *)v10 == 0x9e85486d) {
                *(uint32_u *)(v10 + 4) = v8;
                goto L_1420b3ee7;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    sub_14544b920(local_3d8, 0x9e85486d, v8, 1);
L_1420b3ee7:
    sub_1404a7310(a1, local_3e0, 0, local_3d8, 1);
    sub_144de1380(local_5e);
    return;
}
