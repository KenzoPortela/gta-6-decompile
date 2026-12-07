#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143795590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_1434583f0.h"
#include "americas/src/sub_story/game/system/system_1437954d0.h"

int32_t class_14650ce00::vf5(struct s_140086830_43 *a2)
{
    struct s_143795590_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    uint8_t local_28[16];

    v1 = (struct s_143795590_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    sub_14055a920(((struct s_14055a920_0 *)(local_28)));
    v2 = sub_1434583f0(v1->f0x9c_32, local_28);
    v3 = ((uint64_t)local_28 & 0xffffffffffffff00) | 2;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(local_28)));
    if (v4 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 2) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 2)   != 0) {
                v5 = VCALL(v4, 34)(v4);
                v3 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(2 - ((uint32_t)v5 == this->f0x10_32));
            }
        }
    }
    return v3;
}
