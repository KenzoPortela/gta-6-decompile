#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb9950.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb99d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/audio/audio_145f0c510.h"

int32_t class_1465f8b60::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5;

    v1 = a5;
    v2 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    v3 = (uint64_t)this->vt->vf23;
    if (v3 != (uint64_t)sub_145f0c510) {
        ((fn_t)v3)(this, a4);
    } else {
        sub_144fb99d0(((struct s_14045f6e0_48 *)(a4)), ((struct s_140c3ccd0_3 *)(((char *)((void *)this)) + 256)));
    }
    if (v2 != 0) {
        return v2;
    }
    v4 = (uint32_t)sub_140110880(this, v1);
    if (v4 != 0) {
        v5 = v4;
    } else if (this->f0x199_8 != 0) {
        v5 = 0;
    } else {
        sub_145006230(((struct class_1465f9850 *)(this)));
        v5 = 0;
    }
    return v5;
}
