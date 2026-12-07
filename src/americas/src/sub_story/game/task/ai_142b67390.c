#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b67390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_142b67390(struct s_142b67390_0 *a1, void *a2)
{
    struct s_142b67390_32 *v1;
    uint64_t v2;
    struct s_1405c0200_0 *v3;
    struct s_145302dc0_1 *v4;
    void *v5, *v6, *v7, *v8;

    v1 = (struct s_142b67390_32 *)sub_145491cc0(a1->f0x90_32, a1->f0x94_8);
    v2 = sub_145491cc0(a1->f0x90_32, a1->f0x94_8);
    if (v1 != NULL && (uint64_t)v1 != v2) {
        sub_140004b40(&g_14abcdd78);
        v3 = (struct s_1405c0200_0 *)sub_14523d920(v1->f0x130_16);
        if (v3 != NULL) {
            sub_1405c0200(v3, a2, 0);
        }
        sub_144d9dab0(&g_14abcdd78);
    }
    v4 = (struct s_145302dc0_1 *)a1->f0x158_64;
    a1->f0x90_64 = a1->f0x150_64;
    sub_145302dc0((void *)a1 + 152, v4);
    a1->f0xa0_32 = a1->f0x160_32;
    a1->f0xbc_32 = a1->f0x17c_32;
    v5 = (void *)a1 + 224;
    v6 = (void *)a1 + 416;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    a1->f0xf0_8 = a1->f0x1b0_8;
    v7 = (void *)a1 + 272;
    v8 = (void *)a1 + 464;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)v7 = *(uint128_t *)v8;
    }
    return;
}
