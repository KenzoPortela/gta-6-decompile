#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c14620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140b384e0.h"
#include "americas/src/sub_story/game/scene/scene_1418fae30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_142c14620(struct s_142c14620_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c14620_32 *v2;
    void *v5, *v6;
    struct s_142c14620_33 *v7;
    struct s_140b384e0_2 *v8;
    uint8_t v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            v7 = (struct s_142c14620_33 *)sub_144fbbe70(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                v8 = (struct s_140b384e0_2 *)sub_1418fb010(v7->f0x8_64, *(uint8_t *)(v7->f0x40_64 + 61));
                v9 = *(uint8_t *)(v7->f0x40_64 + 61);
                sub_140b384e0(v6, v9 != 255 ? (uint32_t)v9 : 0xffffffff, v8, __noarg, 1);
            }
        }
    }
    return;
}
