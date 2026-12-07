#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593ffb0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"

int32_t sub_14593ffb0(uint64_t a1, uint8_t a2)
{
    struct s_14593ffb0_32 *v1;
    struct s_14593ffb0_33 *v2;
    struct s_14593ffb0_34 *v3;
    struct s_14593ffb0_35 *v4;

    if ((uint8_t)sub_144fb0f10() == 0) {
        return 0xffffffff;
    }
    if ((*(uint8_t *)&g_1498483fc & 2) != 0) {
        v1 = (struct s_14593ffb0_32 *)((struct class_14640af60 *)((struct class_14640af60 *)&g_1498482b8))->vf6();
        if ((uint8_t)sub_1407cc8f0(v1->f0x0_64, v1->f0x8_8, a1, a2) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)&g_14984854c & 2) != 0) {
        v2 = (struct s_14593ffb0_33 *)((struct class_14640af60 *)((struct class_14640af60 *)&g_149848408))->vf6();
        if ((uint8_t)sub_1407cc8f0(v2->f0x0_64, v2->f0x8_8, a1, a2) != 0) {
            return 1;
        }
    }
    if ((*(uint8_t *)&g_14984869c & 2) != 0) {
        v3 = (struct s_14593ffb0_34 *)((struct class_14640af60 *)((struct class_14640af60 *)&g_149848558))->vf6();
        if ((uint8_t)sub_1407cc8f0(v3->f0x0_64, v3->f0x8_8, a1, a2) != 0) {
            return 2;
        }
    }
    if ((*(uint8_t *)&g_1498487ec & 2) != 0) {
        v4 = (struct s_14593ffb0_35 *)((struct class_14640af60 *)((struct class_14640af60 *)&g_1498486a8))->vf6();
        if ((uint8_t)sub_1407cc8f0(v4->f0x0_64, v4->f0x8_8, a1, a2) != 0) {
            return 3;
        }
    }
    return 0xffffffff;
}
