#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144551380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/audio/audio_1418d0b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void *sub_144551380(void *a1)
{
    struct s_144551380_32 *v1;
    void *v2;

    v1 = (struct s_144551380_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x962114e2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

int8_t sub_1445513b0(uint32_t a1, struct s_1445513b0_1 *a2)
{
    void *v1;
    struct s_1445513b0_32 *v2;
    struct s_1445513b0_33 *v3;
    uint32_t v4;
    struct s_1450bc1b0_1 *v5;
    uint128_t local_3e8;
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    v1 = (void *)sub_14506c3d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1445513b0_32 *)sub_1418d0c70(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1445513b0_33 *)sub_144551380(v1);
    if (v3 != NULL) {
        v4 = *(uint32_u *)&g_14abbef40;
        if (v4 > v2->f0xac_32 + 100) {
            v5 = (struct s_1450bc1b0_1 *)a2->f0x78_64;
            if (v5 != NULL) {
                sub_1452b3070(local_3d8);
                local_3e8 = *(uint128_t *)((void *)v5 + 112);
                sub_144dc3790(&local_3e8, local_3d8);
                *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                *(uint32_u *)&local_3d8[676] = 0x962114e2;
                *(uint8_t *)&local_5e[22] = 0;
                sub_1415156b0(v1, v3->f0x24_64, v5, local_3d8, 1, 0, 0);
                v2->f0xac_32 = v4;
                sub_144de1380(local_5e);
                return 1;
            }
        }
    }
    return 0;
}
