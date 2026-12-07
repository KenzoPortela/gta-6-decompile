#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863530.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

__regs_t sub_140863530(struct class_1463fc300 *a1)
{
    uint128_t xmm0;
    struct s_1404f2ef0_0 *v1;
    struct s_140863530_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1404f2ef0_0 *)sub_1450bcca0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_140863530_33 *)((uint64_t (*)(FD_ANYARGS))sub_1454c5750)(a1,   &xmm0);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = VCALL(v2, 1)(v2, 0xa8d9022d,   &xmm0);
    if ((uint8_t)v3 == 0) {
        return __regs(  v3,   xmm0);
    }
    v4 = v2->f0x128_32;
    if (v4 != 0) {
        v5 = a1->f0xd0_32;
        if ((uint8_t)sub_14534e130(v5, a1->f0x748_64, 0) == 0) {
            if ((uint8_t)sub_1454167c0(v5, a1->f0x6a0_32, 0) == 0) {
                sub_140863600(&local_24);
                ((int32_t (*)(FD_ANYARGS))sub_140863610)(v1, v4, 9, local_24, 1,   &xmm0,   &v1);
                return __regs(  (uint64_t)v1,   xmm0);
            }
        }
    }
    sub_140863600(&local_28);
    return __tailcall(sub_1404f2ef0(v1, local_28));
}

void sub_140863600(void *a1)
{
    *(uint32_u *)a1 = 0x89be5cf3;
    return;
}
