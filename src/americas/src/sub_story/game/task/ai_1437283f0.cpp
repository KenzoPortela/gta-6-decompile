#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437283f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/task/ai_143728360.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t class_1464f1d90::vf4()
{
    struct s_1437283f0_32 *v1;
    struct s_1437283f0_33 *v2;
    uint32_t v3, v5, v8;
    uint64_t v4;
    struct s_1437283f0_34 *v6;
    struct s_1437283f0_35 *v7;
    uint32_t local_1c;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437283f0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_1c);
        v4 = local_1c;
    }
    v5 = *(uint32_u *)sub_140081740(v2, v4);
    v6 = (struct s_1437283f0_34 *)sub_1452fb8a0(v5, this->f0x1c_8);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1437283f0_35 *)v6->f0x2ab8_64;
    if (v7 != NULL) {
        v8 = v7->f0x10d_8;
        if (this->f0x14_32 <= v8 && this->f0x18_32 >= v8) {
            return 1;
        }
    }
    return 0;
}
