#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

void class_14637de80::vf28(struct s_140014c20_0 *a2, struct s_1400ca9a0_35 *a3)
{
    struct s_142df7850_32 *v1;
    uint32_t v2;
    struct s_144f661b0_0 *v3, *v4;
    struct s_142df7850_33 *v5;
    void *v6;
    uint64_t v7;

    if (this->f0xf0_32 != 0) {
        return;
    }
    v1 = (struct s_142df7850_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0 || a2->f0x8_32 != v2) {
        return;
    }
    v3 = (struct s_144f661b0_0 *)sub_142dddbe0(a3->f0x28_32);
    if (v3 != NULL) {
        v4 = v3;
    } else {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    }
    if (v4 != NULL) {
        v5 = (struct s_142df7850_33 *)sub_144f661b0(v4, 1);
        if (v5 != NULL) {
            v6 = (void *)sub_141778ed0(v5->f0x158_64, v5->f0x3a4_32);
            if (v6 != NULL) {
                v7 = sub_14134d000(v6);
                if (v7 == this->vt->vf71(this)) {
                    return;
                }
            }
        }
    }
    this->vt->vf33__purecall(this, v3, 0xaac296e1); return;
}
