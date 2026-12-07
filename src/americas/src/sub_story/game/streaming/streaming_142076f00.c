#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142076f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_142076d00.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/script/script_1459b4750.h"

int8_t sub_142076f00(struct s_142076f00_0 *a1, void *a2, uint128_t a3)
{
    struct s_144f662d0_0 *v1;
    uint32_t v2;
    int16_t v3;
    uint8_t local_11;

    if (((uint32_t)a1->f0x2a_16 & 0x4008) != 0) {
        sub_142076d00(a1, 0, a3);
        a3 = __clobbered_xmm2;
    } else {
        v1 = (struct s_144f662d0_0 *)sub_145310cd0(a1->f0x8_64);
        if ((uint8_t)sub_144f662d0(v1) != 0) {
            sub_142076d00(a1, 0, a3);
            a3 = __clobbered_xmm2;
        }
    }
    v2 = a1->f0x7c_32;
    if (v2 == 0) {
        return a1->f0x7c_32 != 0;
    }
    if (v2 != 7) {
        if (v2 != 5) {
            sub_143afbb90(a1, __noarg, a3);
            return a1->f0x7c_32 != 0;
        }
        v3 = a1->f0x82_16 - *(uint16_u *)&g_14abbef50;
        a1->f0x82_16 = v3;
        if (v3 > 0) {
            return a1->f0x7c_32 != 0;
        }
    } else {
        if (a1->f0x88_64 == 0) {
            sub_1457d1ec0(&g_146ddf668, 1, 6679, 0x382a33bc);
            return a1->f0x7c_32 != 0;
        }
        if ((uint8_t)sub_140d15840(a1->f0x18_64) != 0) {
            local_11 = 0;
            sub_1459b4750(a1, a1->f0x88_64, &local_11, 0);
            sub_143afb450(a1, a1->f0x88_64, local_11);
        }
        sub_143afb550(a1, a1->f0x88_64, 0);
        sub_143afb710(a1, a1->f0x88_64, a1->f0x80_8);
        a3 = __clobbered_xmm2;
    }
    sub_142076d00(a1, 1, a3);
    return a1->f0x7c_32 != 0;
}
