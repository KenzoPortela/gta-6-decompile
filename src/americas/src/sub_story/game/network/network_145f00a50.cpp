#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00a50.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"

void class_146567010::sub_145f00a50()
{
    uint32_t v1, v5, v7;
    int32_t v2, v3;
    uint64_t v4;
    struct s_145f00a50_32 *v6;

    v1 = this->f0x700_32;
    v2 = this->f0x3c_32;
    v3 = v1 + 1;
    if (v3 >= v2) {
        return;
    }
    v4 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)v1 << 3));
    v5 = v3;
    for (;;) {
        v6 = ((struct s_140147100_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)v5 << 3))));
        if (v6->f0xe0_8 != 3) {
            if ((uint8_t)sub_140145400(v6, ((void *)(v4))) == 0) {
                sub_141903010(v6, ((void *)(v4)), 1);
            }
        }
        v7 = v5 + 1;
        if ((uint32_t)v2 == v7) break;
        v5 = v7;
    }
    return;
}
