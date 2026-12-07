#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c1da0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_140d83040.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

__regs_t sub_1439c1da0(struct s_1439c1da0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v8;
    struct s_1439c1da0_32 *v2;
    void *v3, *v4;
    uint32_t v5, v7, v9;
    struct s_1439c1da0_33 *v6;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_1439c1da0_32 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 == NULL) {
        v3 = (void *)&g_14671a1d0;
    } else {
        v4 = (void *)v2->f0x1db0_64;
        v3 = (void *)(v4 != NULL ? (uint64_t)v4 + 4772 : (uint64_t)&g_14671a1d0);
    }
    v5 = *(uint32_u *)v3;
    if (v5 == 0) {
        sub_1404f2ef0(a1, 0xc3e7cfbd);
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_140863610)(a1, v5, 20, 0xc3e7cfbd, 0,   &xmm0);
    }
    v6 = (struct s_1439c1da0_33 *)sub_144f99170(*(uint32_u *)v1);
    if (v6 == NULL) {
        return __tailcall(sub_1404f2ef0(a1, 0xdf5bffeb));
    }
    v7 = v6->f0x183c_32;
    if (v7 == 0) {
        sub_1404f2ef0(a1, 0xdf5bffeb);
        v8 = (uint64_t)v6;
    } else {
        v8 = ((int32_t (*)(FD_ANYARGS))sub_140863610)(a1, v7, 19, 0xdf5bffeb, 0,   &xmm0);
    }
    v9 = v6->f0x1838_32;
    if (v9 != 0x1d632ba1) {
        ((void (*)(FD_ANYARGS))sub_140d83040)(a1, v9,   &xmm0,   &v8);
        v6->f0x1838_32 = 0x1d632ba1;
    }
    return __regs(  v8,   xmm0);
}
