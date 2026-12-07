#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142493010.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_142493010(struct s_142493010_0 *a1, struct s_142493010_1 *a2)
{
    struct s_142493010_32 *v1;
    struct s_142493010_33 *v2;
    uint16_t v3;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_142493010_32 *)a1->f0x8_64;
    local_c = a2->f0x1c_16;
    local_10 = a2->f0x18_32;
    v2 = (struct s_142493010_33 *)a2->f0x8_64;
    if (v2 != NULL) {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v3 = local_c;
            *(uint32_u *)local_8 = local_10;
            *(uint16_u *)&local_8[4] = v3;
            sub_145464120(v1, 1, v2, local_8, 69);
        }
    }
    return;
}
