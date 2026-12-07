#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4e920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6fdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t sub_145c4e920(struct s_145c4e920_0 *a1, struct s_145c4e920_1 *a2)
{
    struct s_145c4e920_32 *v1;
    uint32_t v2, v5, v8, v9, v11, v13;
    uint8_t v3, v6;
    struct s_145c4e920_33 *v4;
    struct s_145c4e920_34 *v7;
    uint64_t v10;
    struct s_145c4e920_35 *v12;
    struct s_145c4e920_36 *v14;
    struct s_145c4e920_37 *v15;
    uint8_t local_1f8[228];
    uint8_t local_d8[100];

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        v1 = (struct s_145c4e920_32 *)sub_140a60b10(a1, 0, __noarg, __noarg);
        sub_1407d1e30(local_1f8);
        *(uint32_u *)&local_1f8[140] = 1;
        if (v1 == NULL) {
            v2 = 0x1ffff;
        } else {
            v3 = v1->f0x30_8;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1f8[56] = v2;
        v6 = a2->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[60] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_1f8[25] = 1;
        *(uint32_u *)&local_d8[96] = 10;
        *(uint8_t *)&local_1f8[132] = *(uint8_t *)&local_1f8[132] | 1;
        *(uint32_u *)&local_d8[16] = 0x9cb35fde;
        v9 = (uint32_t)sub_141774370(a1, local_1f8, 0);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v10 = *(uint64_u *)&local_1f8[216];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    } else {
        if ((uint8_t)sub_141e6fdd0(a1, a2) != 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v11 = a1->f0x9c_32;
        v12 = (struct s_145c4e920_35 *)sub_144dd7510(v11);
        if (v12 == NULL || v12->f0xfa_8 != 5) {
            v13 = v11;
        } else {
            v14 = (struct s_145c4e920_36 *)sub_144eb3750(v12->f0x9c_32);
            if (v14 == NULL) {
                return 0;
            }
            v13 = v14->f0x9c_32;
        }
        v15 = (struct s_145c4e920_37 *)sub_141460980(v13);
        if (v15 != NULL) {
            return sub_14195f600(v15->f0x14_32, 4, 0);
        }
        v9 = 0;
    }
    return v9;
}
