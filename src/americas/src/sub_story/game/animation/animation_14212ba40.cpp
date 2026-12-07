#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212ba40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

int32_t class_1466988f0::vf1()
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_44[12];
    uint8_t local_38[29];

    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x3f800000;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0xffffffff;
    v1 = rand();
    sub_144e52400(((char *)((void *)this)) + 136, (uint32_t)v1);
    v2 = this->f0x88_64;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x88_64 = v3;
    this->f0x21c_8 = 0.2f > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
    this->f0x1f8_64 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[16] = 0xffffffff00000000;
    *(uint32_u *)&local_38[24] = 0;
    *(uint32_u *)local_44 = 3;
    *(uint8_t *)&local_38[28] = 0;
    *(uint64_u *)&local_44[4] = 0x3f40000000000000;
    v4 = sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_44)), ((struct s_140077fc0_33 *)(local_38)), 0);
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x31c85202);
    return v4;
}
