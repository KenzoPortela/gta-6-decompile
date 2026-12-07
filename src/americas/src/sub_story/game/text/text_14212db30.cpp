#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14212db30.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

int32_t class_14669d2f0::vf1()
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    v1 = ((char *)((void *)this)) + 136;
    v2 = rand();
    sub_144e52400(v1, (uint32_t)v2);
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0xffffffff;
    sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x5d619d7, 7);
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 25;
    *(uint32_u *)&local_30[24] = 0;
    *(uint8_t *)&local_30[28] = 0;
    *(uint32_u *)local_3c = 3;
    *(uint64_u *)&local_30[16] = 0xffffffff00000000;
    *(uint64_u *)&local_3c[4] = 0x3f40000000000000;
    v3 = sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c)), ((struct s_140077fc0_33 *)(local_30)), 0);
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x30706227);
    return v3;
}
