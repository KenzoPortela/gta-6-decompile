#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145f04070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_145f04070(struct s_145f04070_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v6, v7;
    void *v5;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ed25d0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (sub_144e58980(v1) != 0) {
        return v3;
    }
    v4 = sub_144f3aef0(v1);
    if (v4 != 0) {
        v5 = (void *)(v4 + 16);
        v6 = sub_1450e52e0(v5, 65);
        v7 = sub_1450e52e0(v5, 54);
        v8 = *(uint32_u *)&g_14abbef40;
        return ((uint64_t)v5 & 0xffffffffffffff00) | ((v8 - (uint32_t)v7 <= a2) | (v8 - (uint32_t)v6 <= a2));
    }
    return 0;
}
