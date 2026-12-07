#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142030940.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_142030940(struct s_142030940_0 *a1)
{
    uint64_t v1;
    struct s_142030940_34 *v2;
    struct s_142030940_35 *v3;
    struct s_142030940_38 *v4;
    struct s_142030940_39 *v5;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = (uint64_t)(uint32_t)sub_1450ce1c0() << 3;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14876cd80 + v1) + 8) + 40);
    if (v2 != NULL) {
        v3 = (struct s_142030940_35 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 0, v3, local_20, 259);
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14876cdc0 + v1) + 8) + 40);
    if (v4 != NULL) {
        v5 = (struct s_142030940_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v4->f0x16_16;
            *(uint32_u *)local_18 = v4->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 0, v5, local_18, 259);
        }
    }
    return;
}
