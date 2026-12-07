#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141789ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140fd6f10.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14651ccc0::vf17(void *a2)
{
    void *v1, *v4, *v5;
    struct s_141789ce0_33 *v2;
    uint16_t v3;
    struct s_141789ce0_34 *v6;
    uint8_t local_28[9];

    v1 = *(ptr_u *)a2;
    v2 = (struct s_141789ce0_33 *)this->f0x8_64;
    if (((v2 == v1) & (v1 != NULL)) == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
        *(uint8_t *)&local_28[8] = v3 == 0;
        if (v3 != 0) {
            v4 = *(ptr_u *)a2;
            sub_1451f3770(((struct s_14002cd70_0 *)(this)), ((struct class_146622850 *)(VCALL(v4, 5)(v4))), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        } else {
            *(ptr_u *)local_28 = (void *)&g_14a95de00;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
            v5 = *(ptr_u *)a2;
            sub_1451f3770(((struct s_14002cd70_0 *)(this)), ((struct class_146622850 *)(VCALL(v5, 5)(v5))), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_14098cf70(local_28);
        }
        v2 = (struct s_141789ce0_33 *)this->f0x8_64;
    }
    v6 = (struct s_141789ce0_34 *)v2->f0x20_64;
    if (v6->f0x10_8 == 6) {
        if (v6->f0x88_64 != 0) {
            if ((v6->f0x9c_8 & 1) != 0) {
                return 1;
            }
        }
        sub_140274fb0(v6, 1);
    }
    return 1;
}
