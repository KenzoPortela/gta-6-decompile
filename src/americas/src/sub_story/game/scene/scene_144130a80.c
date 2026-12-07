#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144130a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_144130a80(struct s_144130a80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12, v14, v16;
    struct s_144130a80_32 *v3;
    void *v8, *v9, *v10, *v15;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    uint8_t local_1e8[228];
    uint8_t local_c8[88];

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = sub_144dd9c70(v13, 0xe41402ca);
    } else {
        v14 = sub_1452cd000(v13, 0xe41402ca);
    }
    if (v14 != 0) {
        v15 = (void *)(v14 + 104);
        sub_1407d1e30(local_1e8);
        *(uint32_u *)&local_c8[84] = a1->f0x0_32;
        *(uint32_u *)&local_c8[16] = 0x8688ea15;
        sub_141799880(v15, local_1e8);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v16 = *(uint64_u *)&local_1e8[216];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    return;
}
