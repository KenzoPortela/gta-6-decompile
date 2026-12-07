#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1c40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"

int32_t class_146505a00::vf12(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_1437a1c40_32 *v6;

    v1 = this->f0x58_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x50_64;
        v4 = ((uint64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            v2 = sub_14378c0e0(((void *)(v6->f0x0_64)), v6->f0x8_16, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}
