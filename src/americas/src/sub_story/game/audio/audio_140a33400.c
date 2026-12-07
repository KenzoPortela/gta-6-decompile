#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a33400.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_140a33400(struct s_140a33400_0 *a1, struct s_140a33400_1 *a2, uint64_t a3)
{
    struct s_140a33400_32 *v1;
    uint8_t v2;
    uint8_t local_6[6];

    if (a2 != NULL) {
        if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1 = (struct s_140a33400_32 *)a1->f0x8_64;
            v2 = v1->f0x12295_8;
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_6 = 0xffffffff;
            *(uint16_u *)&local_6[4] = 0xffff;
            sub_144dbce00(v1, 0, a2, local_6, (uint16_t)((uint32_t)a3 | (v2 == 0 ? (uint32_t)64 : 256)));
        }
    }
    return;
}
