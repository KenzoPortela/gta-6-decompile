#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/camera/camera_142144e00.h"
#include "americas/src/sub_story/game/peds/peds_1424b6530.h"
#include "americas/src/sub_story/game/peds/peds_1424b68c0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/task/ai_144be5450.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

uint64_t sub_144be8930(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = sub_14526e340(local_18);
            if (v2 != 0) {
                return sub_144be89a0(a1, v2);
            }
        }
    }
    return 0;
}

uint64_t sub_144be89a0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_144be89a0_32 *v2;
    struct s_144be89a0_33 *v3;

    if (sub_140a54d90() == 0) {
        return 0;
    }
    v1 = sub_1424b6770(a1, a2);
    v2 = (struct s_144be89a0_32 *)sub_14548f2d0(sub_140a54d90(), 37, (uint32_t)v1);
    if (v2 != NULL && v2->f0x8_16 == 37) {
        v3 = (struct s_144be89a0_33 *)sub_1424b68c0(v2->f0x10_32);
        if (v3 != NULL) {
            return sub_14535e590(v3->f0x10_16);
        }
    }
    return 0;
}

int32_t sub_144be8a10(struct s_144be8a10_0 *a1, uint32_t a2)
{
    struct s_144be5450_2 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint8_t local_28[16];

    v1 = (struct s_144be5450_2 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144be5450_2 *)sub_14526e340(local_28);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144be5450)(local_28, a2, v1,   &v3);
            v4 = *(uint32_u *)local_28;
            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v4 == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)((v3 & 0xffffffffffffff00) | 1));
            }
            v1 = (struct s_144be5450_2 *)sub_144be89a0(v4, v1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v1);
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v1);
}
