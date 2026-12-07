#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a0770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/script/script_141b84d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"

void class_1464e55f0::vf162()
{
    uint64_t v1, v5;
    uint8_t v2, v3;
    uint16_t v4;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[3];

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb477b23)));
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_1c)), this->f0x98_32);
    v2 = (*(uint8_t *)&local_1c[2] == this->f0x2ea_8) & (*(uint16_u *)local_1c == this->f0x2e8_16);
    if (v1 != 0) {
        if (v2 != 0) {
            v3 = this->f0x984_8;
            v4 = this->f0x982_16;
            if (((v4 != 0) & (v3 != 0)) != 1) {
                return;
            }
            *(uint16_u *)local_20 = v4;
            *(uint8_t *)&local_20[2] = v3;
            *(uint8_t *)&local_20[3] = 0;
            v5 = (uint64_t)local_20;
            sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(v5)));
            return;
        }
    }
    if (((v1 != 0) | v2) == 0) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_24)), this->f0x98_32);
        v5 = (uint64_t)local_24;
        sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(v5)));
    }
    return;
}
