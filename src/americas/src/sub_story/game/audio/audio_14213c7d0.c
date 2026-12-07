#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_14213c7d0(struct s_14213c7d0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_14213c7d0_32 *v3;
    uint32_t v4;
    struct s_14213c7d0_33 *v5;
    struct s_14213c7d0_34 *v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14213c7d0_32 *)sub_14526e340(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14213c7d0_33 *)sub_1450ab0d0(v4);
    if (v5 != NULL) {
        v6 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x44e_8);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    v7 = (struct s_14213c7d0_34 *)sub_144edb7b0(v4);
    if (v7 != NULL) {
        return (v7->f0x15d5_8 & 8) >> 3;
    }
    return 0;
}
