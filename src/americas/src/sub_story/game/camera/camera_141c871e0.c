#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c871e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141c871e0(void *a1, struct s_141c871e0_1 *a2)
{
    struct s_141c871e0_1 *v1;
    struct s_1450cb0c0_0 *v2;
    struct s_141c871e0_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint16_t v6, v7;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v2 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v2, a1, a2->f0x8_16);
        v3 = *(ptr_u *)&g_14abbf370;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = ((uint64_t)v2 - v4) / v5;
        v7 = a2->f0x8_16;
        if (v7 != 0xffff) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v3->f0x28_64 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1 ? v4 + v5 * v7 : 0) + 8) = v6;
        }
        a2->f0x8_16 = v6;
    }
    sub_144d9dab0(&g_14abbf350); return;
}
