#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c21bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_143c2e070(struct s_1402a6520_1 *a1, uint32_t a2)
{
    struct s_143c2e070_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143c2e070_33 *v4;
    void *v7, *v8, *v9;
    struct s_143c2e070_34 *v10;
    struct s_144ef3fe0_0 *v11;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143c2e070_32 *)sub_143c21bb0(a2);
    if (v1 == NULL || v1->f0x0_32 != 4) {
        return;
    }
    v2 = v1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(v8 + 48) == 4) {
        v9 = (void *)sub_144e3bfa0(v8);
        v10 = (struct s_143c2e070_34 *)sub_144e8f430(v9, *(uint32_u *)&g_1492d79dc);
        if (v10 != NULL) {
            v11 = (struct s_144ef3fe0_0 *)sub_1421be4e0(v10->f0xc_32);
            if (v11 != NULL) {
                sub_1402a6520(v11, a1, 2); return;
            }
        }
    }
    return;
}
