#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c5860.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/control/control_1417f4100.h"
#include "americas/src/sub_story/game/audio/audio_14245c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1457281e0.h"
#include "americas/src/sub_story/game/network/network_1457c5950.h"

int32_t class_146627d10::vf13(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140643db0_16 *v1;
    struct s_1457c5860_32 *v2;
    uint32_t v3, v4;
    struct s_1414ea9b0_0 *v5;

    if (this->f0x5c8_8 == 1) {
        v1 = (struct s_140643db0_16 *)sub_140643db0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 0);
        if (v1 != NULL) {
            sub_14245c490(((struct s_14245c490_0 *)(v1)), this->f0x598_32);
            sub_1457281e0(((struct s_1457281e0_0 *)(v1)), this->f0x598_32);
            a4 = __clobbered_r9;
        } else {
            a4 = __clobbered_r9;
        }
    }
    sub_1417f4100(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), 0.0, 0, (a4 & 0xffffffffffffff00) | 1);
    v2 = (struct s_1457c5860_32 *)this->f0x570_64;
    if (v2 != NULL && (v2->f0x1_32 & 3) == 1) {
        sub_140bf5260(((struct s_140bee830_0 *)(*(uint64_u *)&g_14ab73228 + 352)));
    }
    v3 = this->f0x564_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        do {
            sub_1457c5950(this, v4);
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)this)) + 104)));
    sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 1368)));
    this->f0x5c1_8 = 0;
    v5 = (struct s_1414ea9b0_0 *)this->f0x590_64;
    if (v5 != NULL) {
        sub_1414ea9b0(v5, 0);
        this->f0x590_64 = 0;
    }
    return sub_14154ef30(this);
}
