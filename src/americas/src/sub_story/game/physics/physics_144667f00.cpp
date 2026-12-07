#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144667f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"

void sub_144667f00(struct class_14665cbc0 *a1, struct s_144667f00_1 *a2)
{
    struct s_144667f00_32 *v1;
    struct s_141c98200_0 *v2;
    struct s_144667f00_34 *v3;
    uint32_t v4, v5;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[112];
    uint8_t local_1d8[84];

    v1 = (struct s_144667f00_32 *)sub_144e58980(a2->f0x9c_32);
    a1->f0x258_32 = 0;
    a1->f0x260_32 = 0;
    v2 = (struct s_141c98200_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0);
    local_258 = 0;
    local_268 = 0;
    sub_141c98200(v2, 0.125f, 0.75f, ((struct s_140005a50_0 *)(&local_268)), ((uint64_t)(&local_258)));
    sub_1452ae3f0(a2->f0x9c_32);
    if (v1->f0x30_8 == 2) {
        if ((uint8_t)sub_14502f040(v1, 0) != 0) {
            v3 = (struct s_144667f00_34 *)sub_14502f2b0(v1);
            if (v3 != NULL) {
                local_288 = 0;
                local_278 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                if ((uint8_t)sub_143a10830(a2, &local_288, 0xffffffff, 0.0, ((uint64_t)(&local_278))) != 0) {
                    *(uint128_t *)local_248 = 0;
                    *(uint64_u *)&local_248[16] = 0;
                    *(uint64_u *)&local_248[24] = 0x3f800000;
                    *(uint128_t *)&local_248[32] = 0;
                    *(uint64_u *)&local_248[48] = 0x7fc000007fc00000;
                    *(uint64_u *)&local_248[56] = 0x7fc000007fc00000;
                    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_248[96] = 0x19ffffffff;
                    *(uint64_u *)&local_248[104] = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1d8)), 0);
                    *(uint32_u *)&local_1d8[20] = 0;
                    *(uint64_u *)&local_1d8[24] = 0xffffffff00000000;
                    *(uint64_u *)&local_1d8[32] = 0xffffffff00000000;
                    *(uint32_u *)&local_1d8[40] = 0;
                    *(uint8_t *)&local_1d8[45] = (*(uint8_t *)&local_1d8[45] & 0xfc) | 2;
                    *(uint32_u *)&local_248[60] = 0xffffffff;
                    *(ptr_u *)&local_248[64] = a2;
                    *(uint32_u *)&local_248[100] = (int16_t)v3->f0x120_16;
                    *(uint32_u *)&local_1d8[16] = v3->f0x1d8_32;
                    *(uint8_t *)&local_1d8[44] = 6;
                    sub_143a10980(((struct s_143a10980_0 *)(local_248)));
                }
            }
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v4 = *(uint32_u *)&local_1d8[72];
    if (((uint8_t)~v4 & 0x30) != 0) {
        *(uint32_u *)&local_1d8[72] = v4 | 0x30;
    }
    v5 = *(uint32_u *)&local_1d8[80];
    if (((uint8_t)v5 & 8) == 0) {
        *(uint32_u *)&local_1d8[80] = v5 | 8;
    }
    if (!((v4 >> 12) & 1)) {
        *(uint32_u *)&local_1d8[72] = v4 | 0x1030;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_248))))), 0);
    return;
}
