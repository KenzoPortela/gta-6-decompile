#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448645a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_1448645a0(struct s_1448645a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v16;
    uint64_t v2, v8, v12, v14, v17;
    struct s_1448645a0_32 *v3;
    void *v7, *v9, *v10, *v15;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    uint8_t local_1f8[228];
    uint8_t local_d8[124];

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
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
        v16 = *(uint32_u *)(a1->f0x0_64 + 8);
        sub_1407d1e30(local_1f8);
        sub_142a9e610(local_1f8, 0x3ca9fb81);
        *(uint64_u *)&local_1f8[80] = a1->f0x0_64;
        *(uint8_t *)&local_d8[123] = 1;
        *(uint32_u *)&local_d8[16] = v16;
        sub_141799880(v15, local_1f8);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v17 = *(uint64_u *)&local_1f8[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    return;
}
