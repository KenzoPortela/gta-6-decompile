#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c43000.h"
#include "americas/src/sub_story/game/audio/audio_145ea7ed0.h"
#include "americas/src/sub_story/game/audio/audio_145ea7f90.h"

int32_t sub_140162b30(struct s_140162b30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v8;
    uint8_t v2, v7;
    struct s_140162b30_32 *v3;
    uint64_t v5;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_140004b40(&g_147455708);
    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    local_3c = v1;
    if ((uint8_t)a2 == 0) {
        v5 = sub_145ea7ed0(v1);
        if ((uint32_t)v5 != -1) {
            sub_145ea7f90((uint32_t)v5);
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147455708);
            return v6;
        }
    } else {
        if (*(uint32_u *)&g_14745572c < 5) {
            sub_145c43000(local_38, &local_3c);
            v7 = *(uint8_t *)&local_38[16];
            v6 = ((uint64_t)local_38 & 0xffffffffffffff00) | v7;
            if (v7 != 1) {
                sub_144d9dab0(&g_147455708);
                return v6;
            }
            v8 = *(uint32_u *)&local_38[12];
            *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v8 & 0xf) << 2) + 16) = v1;
            sub_144d9dab0(&g_147455708);
            return v6;
        }
        if (a3 != 0) {
            __trap("bp");
        }
    }
    v6 = 0;
    sub_144d9dab0(&g_147455708);
    return v6;
}
