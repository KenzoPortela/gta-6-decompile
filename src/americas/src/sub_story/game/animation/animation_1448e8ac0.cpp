#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448e8ac0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_1448dcdd0.h"

uint64_t class_14669f470::vf1()
{
    uint64_t v1;
    void *v2;
    struct s_1448e8ac0_35 *v3;
    uint8_t v4;
    uint8_t local_40[29];
    uint8_t local_1c[12];

    this->f0xc8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    this->f0xd0_8 = (this->f0xd0_8 & 0x80) | 2;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xcde458c8);
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 23;
    *(uint32_u *)&local_40[24] = 0;
    *(uint8_t *)&local_40[28] = 0;
    v1 = *(uint8_t *)&g_14a952378;
    *(uint64_u *)&local_40[16] = 0xffffffff00000000;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v3 = (struct s_1448e8ac0_35 *)((void * (*)(FD_ANYARGS))sub_14036f1c0)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + v1 + 192) << 3) + 16) + 48), 200);
    if ((v3->f0x90_8 & 1) == 0) {
        v4 = 1;
    } else {
        *(uint32_u *)local_1c = 3;
        *(uint64_u *)&local_1c[4] = 0x3f40000000000000;
        v3 = (struct s_1448e8ac0_35 *)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_1c)), ((struct s_140077fc0_33 *)(local_40)), 0);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    this->f0x61_8 = v4;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return (uint64_t)v3;
}
