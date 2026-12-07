#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14378db60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/physics/physics_14300d720.h"
#include "americas/src/sub_story/game/physics/physics_14300d7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14378daf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14650e9d0::vf5(struct s_140086830_43 *a2)
{
    struct s_14378db60_33 *v1, *v3;
    uint8_t v2;
    uint32_t v4, v6, v7, v8;
    void *v5;
    uint32_t local_24;

    v1 = (struct s_14378db60_33 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = this->f0x14_32;
    if ((v2 & 1) == 0) {
        v3 = v1;
    } else {
        v4 = v1->f0x9c_32;
        v3 = (struct s_14378db60_33 *)sub_14300d7b0(v4);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v5 = (void *)&g_1466cef94;
            v6 = v4;
            goto L_b6;
        }
    }
    if ((v2 & 2) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 2;
    }
    v7 = v1->f0x9c_32;
    v3 = (struct s_14378db60_33 *)sub_14300d720(v7);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 2;
    }
    v5 = (void *)&g_1466cef90;
    v6 = v7;
L_b6:
    v3 = (struct s_14378db60_33 *)sub_1400b1dd0(v6, *(uint32_u *)v5);
    if (v3 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    sub_1406d56b0(((struct s_1406d3e40_38 *)(v3)), ((struct s_14004d9c0_0 *)(&local_24)));
    v8 = ~this->f0x10_32 & local_24;
    v3 = (struct s_14378db60_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
    if (v8 == 0) {
        return (uint64_t)v3;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 2;
}
