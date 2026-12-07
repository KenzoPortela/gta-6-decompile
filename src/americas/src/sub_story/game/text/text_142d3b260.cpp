#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d3b260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/animation/animation_142d3b200.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146372970::vf8(struct s_1400016d0_33 *a2)
{
    struct s_142d3b260_33 *v1;
    uint64_t v2;
    void *v3;
    uint8_t local_74[28];
    uint8_t local_58[48];

    v1 = (struct s_142d3b260_33 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_142d3b260_33 *)v1->f0x2788_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 216) = 1;
        }
    }
    if (this->f0x28_8 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142d3b260_33 *)sub_1451cada0(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0))));
    if ((uint32_t)v2 == 4) {
        v1 = (struct s_142d3b260_33 *)v2;
    } else {
        *(uint32_u *)local_74 = 0;
        v3 = ((char *)((void *)v1)) + 5136;
        *(uint128_u *)&local_74[5] = 0;
        *(uint8_t *)&local_74[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_58 = 0x300000002;
        *(uint32_u *)&local_74[24] = 1;
        *(uint8_t *)&local_74[4] = 0;
        *(uint8_t *)&local_74[12] = 1;
        *(uint32_u *)&local_58[8] = 0;
        *(uint8_t *)&local_58[12] = 0;
        *(uint16_u *)&local_58[13] = 257;
        *(uint32_u *)&local_58[15] = 0;
        *(uint16_u *)&local_58[19] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        v1 = (struct s_142d3b260_33 *)sub_1416fc6a0(((struct s_140407090_0 *)(v3)), ((struct s_140532b80_3 *)(local_58)), ((struct s_14014ede0_33 *)(local_74)), 1);
    }
    return (uint64_t)v1;
}
