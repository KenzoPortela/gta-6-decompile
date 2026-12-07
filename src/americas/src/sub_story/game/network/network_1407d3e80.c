#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d3e80.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int8_t sub_1407d3e80(struct s_1407d3e80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    if (!((a2 >> 10) & 1) && a1->f0xdf_8 != 0) {
        return 0;
    }
    if ((a2 >> 11) & 1) {
        if ((uint8_t)sub_140f19790(a1) != 0) {
            return 0;
        }
        a2 = (uint32_t)a2;
    }
    if (a1->f0xde_8 != (uint8_t)((a2 >> 13) & 1) || a1->f0xe3_8 != (uint8_t)((a2 >> 3) & 1) || a1->f0xe4_8 != (uint8_t)((a2 >> 4) & 1)) {
        return 0;
    }
    if (a1->f0xe5_8 == (uint8_t)((a2 >> 5) & 1)) {
        v1 = a1->f0x3c_32;
        if ((uint8_t)sub_142d0a1a0(v1, (a2 & 0xffffffffffffff00) | a1->f0xe2_8) == 0 || a1->f0xec_32 == 0) {
            v2 = (uint32_t)a2 & 0x40;
            v3 = sub_1451c4110(a1, 1);
            return (v3 != 0) ^ (uint8_t)(v2 >> 6);
        }
    }
    return 0;
}
