#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d8afc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/network/network_143726f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464f27b0::vf11(uint64_t a2, struct class_146399310 *a3)
{
    struct s_145d8afc0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_145d8afc0_32 *)sub_141637680(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144fd53c0();
        v4 = sub_144dc06d0(v1->f0x50_32, (uint32_t)v3);
        v5 = this->f0x24_32;
        v2 = ((uint32_t)v4 >= this->f0x20_32) & (((uint32_t)v4 <= v5) | (v5 == 0));
    }
    return v2;
}
