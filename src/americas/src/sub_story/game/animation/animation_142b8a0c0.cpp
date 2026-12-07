#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_14048a190.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t class_1463376a0::vf2(uint64_t a2, uint32_t a3)
{
    struct s_142b8a0c0_32 *v1;
    struct s_142b8a0c0_33 *v2;
    uint32_t v3, v6;
    struct s_140a61320_0 *v4;
    struct s_142b8a0c0_34 *v5;
    struct s_142b8a0c0_35 *v7;
    uint64_t v8;
    uint8_t local_30[8];

    v1 = (struct s_142b8a0c0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = (struct s_142b8a0c0_33 *)this->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v2 = (struct s_142b8a0c0_33 *)v1->f0x10_64;
    }
    v3 = v2->f0x9c_32;
    if (sub_144d9f7c0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_140a61320_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142b8a0c0_34 *)sub_14048a190(v3);
    sub_1402f0930(v4, ((struct s_14002cac0_1 *)(local_30)), a3);
    v6 = *(uint32_u *)&local_30[4];
    if (((v6 != 0) & *(uint8_t *)local_30) != 1) {
        return 0;
    }
    v7 = (struct s_142b8a0c0_35 *)v5->f0x8_64;
    v8 = sub_140005d30(((void *)(v5->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0x56352445, v6, a2);
    return v8;
}
