#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b35420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/renderer/renderer_14208cad0.h"
#include "americas/src/sub_story/game/peds/peds_143cc1600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void *sub_145b35420(struct s_1412b2e90_0 *a1, uint32_t a2, struct s_14179e3c0_0 *a3)
{
    struct s_145b35420_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint64_t v5, v7, v10;
    void *v6, *v8;
    struct class_146568180 *v9;

    v1 = (struct s_145b35420_32 *)sub_1412b2e90(a1, *(uint8_t *)&g_1499aac40 != 0 ? (uint32_t)333 : 0x20149);
    v2 = v1->f0x24_32;
    if ((int32_t)v2 <= (int32_t)a2) {
        v3 = a2 + 1;
        v4 = v2 > a2;
        if (!v4) {
            if (v1->f0x20_32 <= a2) {
                sub_14166a740((void *)v1 + 32, v3);
            }
        }
        v1->f0x24_32 = v3;
        if (!v4) {
            v5 = v2;
            do {
                *(uint64_u *)(v1->f0x28_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    }
    v6 = (void *)v1->f0x28_64;
    v7 = (uint64_t)a2 << 3;
    v8 = *(ptr_u *)(v6 + v7);
    if (v8 == NULL) {
        v9 = (struct class_146568180 *)sub_144f97130(56);
        if (v9 != NULL) {
            v10 = sub_145b35530(a1, *(uint8_t *)&g_1499aac40 != 0 ? (uint32_t)333 : 0x20149);
            v9->f0x8_64 = 0;
            v9->f0x10_32 = 0;
            v9->vt = (void *)&g_146568180;
            v9->f0x18_64 = v10;
            v9->f0x20_64 = (uint64_t)a3;
            v9->f0x28_64 = 0;
            v9->f0x30_32 = 0;
            sub_14179e3c0(a3, v9);
            v9->vt = (void *)&g_146568180;
            v6 = (void *)v1->f0x28_64;
        }
        *(ptr_u *)(v6 + v7) = v9;
        v8 = *(ptr_u *)(v1->f0x28_64 + v7);
    }
    return v8;
}

uint64_t sub_145b35530(struct s_1412b2e90_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_145b35530_33 *v2;
    struct s_145b35530_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, (uint32_t)a2) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145b35530_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aaa10;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}
