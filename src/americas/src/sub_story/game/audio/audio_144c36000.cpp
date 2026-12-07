#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c36000.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/audio/audio_144c34480.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146718230::vf53()
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t local_24;
    uint64_t local_20;

    if ((this->f0xa0_32 & 0x1fffffff) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (void *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_1407c17b0(((struct s_140607850_1 *)(((char *)(v2)) + 320)), *(uint32_u *)(this->f0x8_64 + 56))));
    if (v3 != 0) {
        local_24 = 0x80000000;
        sub_140060540(v3, &local_24);
        v4 = sub_144fd0820(local_24);
        if ((uint32_t)v4 == (uint32_t)sub_144fd0820(this->f0xa0_32)) {
            sub_1416786f0(v3);
        }
        sub_144e3af50(&local_24);
    }
    return;
}
