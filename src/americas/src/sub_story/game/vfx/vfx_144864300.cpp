#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144864300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_144553220.h"
#include "americas/src/sub_story/game/renderer/renderer_1445532d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_146683310::vf12(struct s_1400016d0_33 *a2)
{
    struct s_144864300_32 *v1;
    uint32_t v2, v4;
    struct s_144864300_33 *v3;
    struct s_144dd3550_0 *v5;
    struct s_144864300_34 *v6;
    uint32_t local_34;

    if (a2 == NULL || a2->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_144864300_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x3c_32;
        v3 = (struct s_144864300_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 301);
        if (v3 != NULL) {
            v4 = v3->f0x4_32;
            v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v4)), &local_34);
            v6 = (struct s_144864300_34 *)sub_144dd3550(v5, local_34, 297);
            if (v6 != NULL) {
                this->f0x10_32 = (uint32_t)sub_144553250(((struct s_140001440_32 *)(a2)), v6->f0x8_32);
                sub_1445532d0(a2, v6->f0x8_32, v3->f0x8_32); return;
            }
        }
    }
    return;
}
