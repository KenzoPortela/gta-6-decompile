#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f8cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140c3d2d0.h"
#include "americas/src/sub_story/game/scene/scene_1410248c0.h"

int32_t class_14662f0b0::vf24()
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint128_t local_38;

    v1 = this->f0x74_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x80_64;
    v4 = (uint64_t)v1 << 6;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        local_38 = *(uint128_t *)(((char *)(v6)) + 32);
        if ((uint8_t)sub_140c3d2d0(&local_38) != 0) break;
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v6)) + 48) < 150) break;
        v5 = v5 + 64;
        if (v4 == v5) {
            return v2;
        }
    }
    return 0;
}
