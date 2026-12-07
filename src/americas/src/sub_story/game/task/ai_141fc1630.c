#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int32_t sub_141fc1630(struct s_145213ad0_0 *a1, struct s_141fc1630_1 *a2, float a3, uint8_t a4)
{
    uint64_t rsi;
    struct s_141fc1630_32 *v1;
    uint32_t v2, v5;
    void *v3;
    struct s_141fc1630_34 *v4;
    uint64_t v6, v7;

    v1 = (struct s_141fc1630_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x22_8 != 0) {
        return v2;
    }
    v3 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v3 != NULL) {
        if ((*(uint8_t *)(sub_144dd9c70(VCALL(v3, 44)(v3), 0xe41402ca) + 689) & 1) != 0) {
            return v2;
        }
    }
    if (a2->f0x20_8 != 1) {
        return 0;
    }
    v4 = (struct s_141fc1630_34 *)sub_144fa1860(v1->f0x9c_32);
    if ((v4 == NULL || ((uint32_t)v4->f0xe58_16 & 0x1040) == 0) && a2->f0x1c_32 != 7) {
        if (a2->f0x24_8 != 0 || a2->f0x26_8 != 0 || a2->f0x25_8 != 0 || a4 != 0) {
            return v2;
        }
        if (a2->f0x18_32 == 5) {
            return v2;
        }
    }
    v5 = a2->f0x18_32;
    if (((v5 != 5) & a2->f0x23_8) == 1) {
        if (1225.0f >= a3) {
            return v2;
        }
    }
    if (v5 == 6) {
        v6 = *(uint64_u *)&g_14ab7ef38;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        if (0.5f > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f) {
            return v2;
        }
    }
    return 0;
}
