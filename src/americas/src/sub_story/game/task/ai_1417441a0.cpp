#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417441a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_146653a60::vf187()
{
    if (this->f0x6a8_8 == 0 && (this->f0x658_8 & 2) != 0) {
        this->f0x6a8_8 = (uint8_t)sub_1417441e0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    return 0;
}

int32_t sub_1417441e0(struct s_140fbd330_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x33105ec5;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_1e8[140] = 1;
    v1 = sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}
