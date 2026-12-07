#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142016420.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_142016420(struct s_142016420_0 *a1)
{
    struct s_142016420_32 *v1;
    struct s_142016420_33 *v2;
    uint16_t v3;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = *(ptr_u *)&g_148617e10;
    local_c = v1->f0x16_16;
    local_10 = v1->f0x12_32;
    v2 = (struct s_142016420_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            v3 = local_c;
            *(uint32_u *)local_8 = local_10;
            *(uint16_u *)&local_8[4] = v3;
            sub_144dbce00(a1, 1, v2, local_8, 261);
        }
    }
    return;
}
