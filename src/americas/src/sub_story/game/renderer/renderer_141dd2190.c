#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd2190.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf830.h"
#include "americas/src/sub_story/game/system/system_145cd0e30.h"
#include "americas/src/sub_story/game/system/system_145cd0eb0.h"
#include "americas/src/sub_story/game/system/system_145cd0f30.h"
#include "americas/src/sub_story/game/system/system_145cd0fb0.h"

struct s_141dd2190_0 *sub_141dd2190(struct s_141dd2190_0 *a1)
{
    void *v1, *v8;
    struct s_141dd2190_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v9;

    a1->f0x0_8 = 0;
    a1->f0x2f_8 = 0;
    a1->f0x4_64 = 0;
    a1->f0x9_64 = 0;
    v1 = (void *)a1 + 24;
    *(uint128_u *)v1 = 0;
    a1->f0x28_32 = 0;
    sub_145cd0e30();
    sub_145cd0eb0();
    sub_145cd0f30();
    sub_145cd0fb0();
    v2 = *(ptr_u *)&g_14a9ec8f0;
    if (v2 != NULL) {
        if (*(uint32_u *)&g_1478b0b8c == 0) {
            v3 = v2->f0xc_32;
            v4 = *(uint64_u *)&g_1478b0b80;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)&g_1478b0b80 = 0;
            *(uint32_u *)&g_1478b0b8c = v3;
            v5 = v3 + 31;
            v6 = (int32_t)v5 >> 5;
            *(uint32_u *)&g_1478b0b88 = v6;
            if (v5 >= 32) {
                v7 = (uint64_t)v6 << 2;
                v8 = (void *)sub_144f97130(v7);
                *(ptr_u *)&g_1478b0b80 = v8;
                if (v6 != 1) {
                    memset(v8, 0, v7);
                } else {
                    *(uint32_u *)v8 = 0;
                }
            }
        }
    }
    sub_142858420(__noarg, __noarg);
    sub_145bcf830(2);
    if (a1->f0x2f_8 != 0) {
        v9 = sub_1400f6200(150);
        sub_141b0f0f0(v1, (uint32_t)v9);
    }
    return a1;
}
