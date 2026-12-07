#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edfa0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_1457edfa0(uint16_t a1, uint16_t a2)
{
    uint64_t v1, v5, v6;
    struct s_1457edfa0_32 *v2;
    int32_t v3;
    void *v4;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    sub_144ee7210();
    v2 = (struct s_1457edfa0_32 *)sub_144ee7160((uint16_t)v1);
    v1 = sub_144e50630(a2);
    v3 = v2->f0x6f0_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)v2 + 1648;
    v5 = (int64_t)v3 << 3;
    for (; *(uint32_u *)v4 != (uint32_t)v1; v5 = v6) {
        v4 = v4 + 8;
        v6 = v5 - 8;
        if (v5 == 8) {
            return v1;
        }
    }
    *(uint32_u *)(v4 + 4) = 0;
    v2->f0xf82_8 = 1;
    return v1;
}
