#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422edc80.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422edbb0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

uint64_t class_1461b1570::vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1422edc80_32 *v1;
    uint8_t v2, v5, v6;
    uint64_t v3, v7, v8;
    uint32_t v4;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422edc80_32 *)a6;
    v2 = a5;
    if (v2 == 11) {
        local_61 = a2;
        v3 = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint8_t)a2 ^ 1) << 3) + 32))), 0xffffffff);
        local_60 = v3;
        v4 = v1->f0x0_32;
        v5 = v1->f0x4_8;
        if ((uint8_t)sub_14127aaa0(v4, v5) == 0) {
            sub_144fb0750(((void *)(v3)));
            a2 = (__clobbered_rdx & 0xffffffffffffff00) | local_61;
        } else {
            v6 = v1->f0x5_8;
            *(uint32_u *)local_48 = 2;
            *(uint16_u *)&local_48[4] = 0xff01;
            *(uint32_u *)local_50 = v4;
            *(uint8_t *)&local_50[4] = v5;
            *(uint8_t *)&local_50[5] = v6;
            v7 = sub_140592930(a3, a4, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_50)), ((uint64_t)(&local_60)), 8, 11, ((uint64_t)(local_48)));
            sub_144fb0750(((void *)(local_60)));
            a2 = (__clobbered_rdx & 0xffffffffffffff00) | local_61;
            if ((uint32_t)v7 != 0) {
                return (uint32_t)v7;
            }
        }
    }
    *(uint32_u *)local_58 = v1->f0x0_32;
    *(uint8_t *)&local_58[4] = v1->f0x4_8;
    *(uint8_t *)&local_58[5] = v1->f0x5_8;
    v8 = this->vf6(a2, a3, a4, v2, ((uint64_t)(local_58)));
    return v8;
}
