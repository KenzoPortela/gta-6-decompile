#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f7410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1420f7410(struct s_1420f7410_0 *a1, struct s_1420f7410_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;
    uint64_t local_408;
    uint8_t local_400[20];
    uint128_t local_3e8;
    uint8_t local_3d8[680];
    uint8_t local_5e[38];

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a2->f0x78_64;
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_400 = 0;
    *(uint64_u *)&local_400[8] = 0xffffffff00000000;
    *(uint32_u *)&local_400[16] = 0;
    if ((uint8_t)sub_14132ad80(local_400, 0xa6856a64) == 0) {
        return;
    }
    v3 = a2->f0x70_32;
    if (v3 == 2) {
        v4 = 0x435d38a0;
        v5 = 0x6e2ae6a4;
    } else if (v3 != 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = 0x8d6789bc;
        v5 = 0x25b9fd9a;
    }
    sub_1452b3070(local_3d8);
    *(uint32_u *)&local_3d8[676] = 0;
    local_3e8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_3e8, local_3d8);
    sub_1451fcd00(*(uint64_u *)local_400, *(uint32_u *)&local_400[12], &local_408, (uint8_t)a3 == 0 ? v5 : v4);
    sub_141327fb0(v1, local_408, a1, local_3d8, 1, 0, 0, 0);
    sub_144de1380(local_5e);
    return;
}
