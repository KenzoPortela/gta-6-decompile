#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2ec0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/task/ai_145220c30.h"

int32_t sub_144ab2ec0(uint32_t a1)
{
    struct s_144ab2ec0_32 *v1;
    uint32_t v2;
    struct s_144ab2ec0_33 *v3;
    struct s_144ab2ec0_34 *v4;
    struct s_144ab2ec0_35 *v5;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_144ab2ec0_32 *)sub_140081790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144ab2ec0_33 *)v1->f0x28_64;
        if (v3->f0x118_16 != 0) {
            v4 = ((struct s_144ab2ec0_34 *)(*(ptr_u *)v3->f0x110_64));
            if (v4 != NULL) {
                v5 = (struct s_144ab2ec0_35 *)v4->f0x28_64;
                if (v5 != NULL) {
                    return v5->f0x20_32;
                }
            }
        }
        ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_6();
        if ((uint8_t)sub_145220c30(((struct s_1400b2bd0_32 *)(v1)), ((struct class_146300e48 *)(local_30))) == 0) {
            v2 = 0;
        } else {
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_30[8] + 32), &local_34);
            v2 = local_34;
        }
    }
    return v2;
}
