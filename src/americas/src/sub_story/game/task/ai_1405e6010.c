#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e6010.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/network/network_143e42f80.h"
#include "americas/src/sub_story/game/peds/peds_1451abf10.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"

void sub_1405e6010(struct s_1405e6010_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_140037af0(a1->f0x0_32);
    v2 = a1->f0x0_32;
    if (*(uint32_u *)v1 < 0x40000) {
        if ((uint8_t)sub_143e42f80(v2) != 0) {
            return;
        }
    }
    v3 = v2 >> 29;
    if ((((v3 >= a3) | a4) & ((v3 < a3) | (a1->f0xc_16 == 0))) == 1) {
        if ((uint8_t)sub_1451e17c0(v2) <= a3) {
            v4 = v2;
        } else {
            sub_1451ac2a0(a1, a3);
            v4 = a1->f0x0_32;
        }
    } else {
        sub_1451ac2a0(a1, a3);
        v4 = a1->f0x0_32;
    }
    sub_14528f760(v4, a2);
    a1->f0xc_16 = 0;
    return;
}
