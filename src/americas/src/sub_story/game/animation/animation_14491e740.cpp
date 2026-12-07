#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14491e740.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_1448db440.h"

int32_t class_14669c860::vf1()
{
    uint64_t v1;
    uint8_t local_34[12];
    uint8_t local_28[29];

    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = 0xffffffff00000000;
    *(uint32_u *)&local_28[24] = 0;
    *(uint32_u *)local_34 = 3;
    *(uint8_t *)&local_28[28] = 0;
    *(uint64_u *)&local_34[4] = 0x3f40000000000000;
    v1 = sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_34)), ((struct s_140077fc0_33 *)(local_28)), 0);
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xcaae51c8);
    return v1;
}
