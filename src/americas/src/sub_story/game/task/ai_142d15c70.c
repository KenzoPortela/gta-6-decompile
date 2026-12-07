#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d15c70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

struct s_142d15c70_0 *sub_142d15c70(struct s_142d15c70_0 *a1, void *a2, uint16_t a3)
{
    struct s_142d15c70_32 *v1;

    v1 = *(ptr_u *)&g_14ab7f648;
    a1->f0x0_32 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    a1->f0x4_32 = 1;
    sub_144f92060(a2, (void *)a1 + 16);
    a1->f0x20_16 = a3;
    return a1;
}

void sub_142d15cc0(struct s_142d15cc0_0 *a1, struct s_142d15cc0_1 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    v1 = sub_144f1fce0(a2->f0x4c_16, 0);
    v2 = a1->f0x3dc_32;
    if (v2 != a1->f0x3d8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x3e0_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(16, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        v6 = a1->f0x3dc_32;
        if (v6 != 0) {
            memcpy(v4, a1->f0x3e0_64, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5));
        }
        v7 = a1->f0x3e0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x3e0_64 = (uint64_t)v4;
        a1->f0x3d8_32 = v5;
        v3 = a1->f0x3dc_32;
    }
    a1->f0x3dc_32 = v3 + 1;
    if (v4 == NULL) {
        return;
    }
    sub_142d15c70(v4 + (uint64_t)(uint32_t)v3 * 48, a2, (uint16_t)v1); return;
}
