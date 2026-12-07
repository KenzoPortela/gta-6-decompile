#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431c9600.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_1431c9600(uint16_t a1, uint32_t a2, float a3)
{
    uint64_t v1, v6, v7;
    struct s_1431c9600_32 *v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    sub_144ee7210();
    v2 = (struct s_1431c9600_32 *)sub_144ee7160((uint16_t)v1);
    v1 = sub_140e6ddb0(a2);
    v3 = v2->f0x774_32;
    v4 = (void *)v2 + 1780;
    if (v3 != 0) {
        v5 = v4;
        v6 = (int64_t)(int32_t)v3 << 3;
        do {
            if (*(uint32_u *)v5 == (uint32_t)v1) {
                *(float_u *)(v5 + 4) = a3;
                return v1;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
        if (v3 > 15) {
            return v1;
        }
    }
    v2->f0x774_32 = v3 + 1;
    v7 = (int64_t)(int32_t)v3 << 3;
    *(uint32_u *)((void *)v2 + v7 + 1780) = v1;
    v5 = v4 + v7;
    *(float_u *)(v5 + 4) = a3;
    return v1;
}
