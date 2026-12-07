#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_141091410.h"
#include "americas/src/sub_story/game/streaming/streaming_141421d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_143884220(struct s_143884220_0 *a1)
{
    struct s_143884220_32 *v1;
    uint32_t v2, v6, v7;
    struct s_143884220_33 *v3;
    uint64_t v4;
    struct s_143884220_34 *v5;
    struct s_143884220_35 *v8;
    struct s_141421d20_0 *v9;
    uint32_t local_bc;
    uint8_t local_b8[136];

    v1 = (struct s_143884220_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143884220_33 *)sub_1450449c0(v2);
    if (v3 != NULL) {
        if ((v_shl64x2(v_zext32to64x2(v3->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14518ceb0(v2) != 0) {
        return;
    }
    v4 = a1->f0x8_64;
    *(uint32_u *)&local_b8[100] = 0;
    *(uint64_u *)local_b8 = v4;
    *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_b8[105] = 0;
    *(uint32_u *)&local_b8[128] = 0xbf800000;
    *(uint8_t *)&local_b8[132] = 0;
    *(uint64_u *)&local_b8[112] = 0xbf80000000000000;
    *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
    *(uint16_u *)&local_b8[134] = 0;
    v5 = (struct s_143884220_34 *)a1->f0x10_64;
    v6 = v5->f0x54_32;
    v7 = v5->f0x58_32;
    v8 = (struct s_143884220_35 *)sub_144f37d50(v6, v7);
    if (v8 != NULL) {
        if (v8->f0x74_32 != -1) {
            *(uint32_u *)&local_b8[16] = *(uint32_u *)(sub_144f37d50(v6, v7) + 116);
        }
    }
    *(uint8_t *)&local_b8[133] = 1;
    *(uint8_t *)&local_b8[104] = 1;
    *(uint32_u *)&local_b8[96] = 2;
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140adf130)(v1, local_b8, 0)   != 0) {
        v9 = (struct s_141421d20_0 *)a1->f0x18_64;
        sub_141091660(&g_14abcc4b8, &local_bc, *(uint32_u *)(a1->f0x10_64 + 84));
        sub_141421d20(v9, a1->f0x0_64, a1->f0x20_64, local_bc);
    }
    return;
}
