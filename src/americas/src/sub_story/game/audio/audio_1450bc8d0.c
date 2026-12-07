#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450bc8d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"

int32_t sub_1450bc8d0(struct s_1450bc8d0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x14_32 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        if ((uint8_t)sub_1401ff220(*(uint32_u *)(a1->f0x18_64 + v2 + 16)) == 0) break;
        v4 = *(uint32_u *)(a1->f0x18_64 + v2 + 20);
        if (v4 != 0) {
            if ((uint8_t)sub_1401ff220(v4) == 0) break;
        }
        v3 = v3 + 1;
        if (v3 >= a1->f0x14_32) {
            return v1;
        }
        v2 = v2 + 48;
    }
    return 0;
}
