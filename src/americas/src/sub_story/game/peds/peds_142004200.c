#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004200.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_142004200(uint16_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v7;
    struct s_142004200_32 *v2;
    int32_t v4;
    void *v8;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = (struct s_142004200_32 *)sub_144ee7160((uint16_t)v1);
    v3 = sub_144e50630((uint16_t)a2);
    v4 = v2->f0x6f0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (int64_t)v4 << 3;
    v6 = 0;
    v7 = a2;
    for (;;) {
        v8 = (void *)v2 + v6;
        if (*(uint32_u *)(v8 + 1648) == (uint32_t)v3) {
            if (*(float_u *)(v8 + 1652) > 0.0f) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
        v6 = v6 + 8;
        if (v5 == v6) {
            return 0;
        }
        v7 = 0;
    }
}
