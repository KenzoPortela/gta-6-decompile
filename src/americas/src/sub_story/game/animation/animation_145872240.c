#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"

int32_t sub_145872240(void *a1, void *a2)
{
    struct s_1450cb0c0_0 *v1;
    struct s_145872240_32 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint16_t v6;

    sub_140004b40(&g_14abbf350);
    v1 = (struct s_1450cb0c0_0 *)sub_141abd990();
    sub_1450cb0c0(v1, a2, *(uint16_u *)a1);
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_32;
    v5 = ((uint64_t)v1 - v3) / v4;
    v6 = *(uint16_u *)a1;
    if (v6 != 0xffff) {
        *(uint16_u *)((((uint32_t)*(uint8_t *)(v2->f0x28_64 + ((uint32_t)v6 >> 3)) >> ((uint32_t)v6 & 7)) & 1 ? v3 + v4 * v6 : 0) + 8) = v5;
    }
    *(uint16_u *)a1 = v5;
    sub_144d9dab0(&g_14abbf350);
    return v5;
}
