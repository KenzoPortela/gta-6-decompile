#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d19fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd070.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int8_t sub_143d19fc0(uint64_t a1, void *a2)
{
    struct s_143d19fc0_32 *v1;
    uint8_t v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_143d19fc0_32 *)sub_1420fd070(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint16_u *)(v1->f0x48_64 + 30);
    if ((v2 & 8) != 0) {
        ((struct class_146283270 *)((struct class_146283270 *)&local_158))->ctor_2(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), v1->f0x8d_8);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        local_158 = (uint64_t)&g_1467149b0;
        v3 = (struct s_1450cb0e0_0 *)local_58;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
        return 1;
    }
    if ((v2 & 2) != 0) {
        return 1;
    }
    return 0;
}
