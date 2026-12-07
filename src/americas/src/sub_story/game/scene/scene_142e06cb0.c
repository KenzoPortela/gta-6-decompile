#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e06cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_142e05a10.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"

void sub_142e06cb0(struct s_142e06cb0_0 *a1, struct s_1433ee5b0_1 *a2)
{
    int32_t v1;
    void *v2, *v4;
    int64_t v3;
    uint32_t v5, v6, v8, v9;
    struct s_142e06cb0_32 *v7;
    uint64_t v10;

    v1 = a1->f0xe4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 40 + 265;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (*(uint32_u *)(v2 - 21) != 2) goto continue_b11;
        if ((*(uint8_t *)v2 & 2) != 0) goto continue_b11;
        v4 = v2 - 17;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) goto continue_b11;
        if (sub_140e34860(*(uint64_u *)&g_149df7ad8, a2, v5, 0) != 0) goto continue_b11;
        v6 = *(uint32_u *)(v2 - 33);
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
        v10 = v7->f0x0_64;
        if (v10 != 0) {
            sub_1433ee480(*(uint64_u *)&g_149df7ad8, a2, *(uint32_u *)v4, v10 + v8 * v7->f0x8_32, 0);
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        }
    continue_b11:
        if (v3 > 1) {
            v2 = v2 - 40;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
