#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877f80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/physics/physics_145552a10.h"
#include "americas/src/sub_story/game/streaming/streaming_145878120.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2430.h"

int8_t class_146206b20__vf1(uint64_t a1, struct s_145877f80_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_218[15];
    uint8_t local_209[89];
    uint8_t local_1b0[24];
    uint8_t local_198[16];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = a2->f0x90_32;
    if (v1 != 223) {
        return v1 == 223;
    }
    *(ptr_u *)&local_209[65] = (void *)sub_145552a10;
    *(ptr_u *)&local_209[73] = (void *)sub_145955790;
    *(ptr_u *)&local_209[81] = (void *)sub_145955790;
    v2 = strlen(a2);
    sub_1401bd1f0(local_198, a2, (uint32_t)v2);
    v3 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v3 != 0) {
        if (*(int8_t *)&local_198[15] < 0) {
            *(uint128_u *)v3 = *(uint128_u *)local_198;
        } else {
            sub_1401bd1f0(v3, *(uint64_u *)local_198, *(uint16_u *)&local_198[8]);
        }
    }
    *(ptr_u *)&local_81[65] = (void *)sub_140004380;
    *(ptr_u *)&local_81[73] = (void *)sub_145878120;
    *(ptr_u *)&local_81[81] = (void *)sub_145aa2430;
    sub_1403c9020(local_198);
    sub_144e4cc20(local_198, "%s.%s", a2, "zmt");
    sub_145878100(local_1b0);
    sub_141b7abe0(local_1b0, local_198, local_218, local_90, 0, 41);
    v4 = *(uint64_u *)&local_81[81];
    if (v4 != 0) {
        ((fn_t)v4)(v3);
    }
    v5 = *(uint64_u *)&local_209[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_209 & 0xfffffffffffffff0);
    }
    return v1 == 223;
}

void sub_145878100(struct s_145878100_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468fca48;
    return;
}
