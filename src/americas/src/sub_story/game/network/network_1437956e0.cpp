#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437956e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_1434583f0.h"
#include "americas/src/sub_story/game/network/network_143795620.h"

int8_t class_14650cdb0::vf5(struct s_140086830_43 *a2)
{
    struct s_1437956e0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_28[16];

    v1 = (struct s_1437956e0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    sub_14055a920(((struct s_14055a920_0 *)(local_28)));
    v2 = sub_1434583f0(v1->f0x9c_32, local_28);
    if ((uint8_t)v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 2;
    } else {
        v3 = ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(local_28)))));
        if (v3 != 0) {
            v4 = VCALL(v3, 1)(v3);
            v3 = (v4 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v4 == this->f0x10_32) {
                return v3;
            }
        }
        v3 = (v3 & 0xffffffffffffff00) | 2;
    }
    return v3;
}
