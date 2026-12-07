#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140550800.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void *sub_140550800(struct s_140e23a90_0 *a1, struct s_140550800_1 *a2)
{
    struct s_140550800_32 *v1;
    struct s_140550800_33 *v2;
    uint64_t v3;
    uint8_t local_20[8];

    if (a2 == NULL || a2->f0x30_8 != 4) {
        return NULL;
    }
    v1 = (struct s_140550800_32 *)sub_1452feab0(a2->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140550800_33 *)sub_144eb7520(v1->f0x70_64, 141, 0);
    if (v2 != NULL && (v2->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v3 = v2->f0x190_64;
        sub_140e239c0(a1, local_20, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (*(uint32_u *)local_20 == (uint32_t)v3) {
            if (*(uint32_u *)&local_20[4] == (uint32_t)(v3 >> 32)) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
