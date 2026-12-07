#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0e670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d770.h"

int8_t class_1465faed0::vf2()
{
    void *v1, *v3;
    uint64_t v2, v5;
    struct s_1452dfd90_0 *v4;
    uint64_t local_40;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 0x29a0)), 0x4fb27367);
    sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x29a0_64)), this->f0x29ac_32, ((struct s_140196350_32 *)(&local_40)), 0x725fe7b1);
    this->f0x29b8_64 = local_40;
    sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x29a0_64)), this->f0x29ac_32, ((struct s_140196350_32 *)(&local_40)), 0xe6b654d6);
    v1 = ((char *)((void *)this)) + 9728;
    this->f0x29c0_64 = local_40;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2;
        *(uint128_t *)(((char *)(v3)) - 8896) = 0;
        *(uint16_u *)(((char *)(v3)) - 8880) = 0xffff;
        *(uint128_t *)(((char *)(v3)) - 16) = 0;
        if (*(uint64_u *)v3 == 0) goto continue_b2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_1452dfd90(v4, v3);
        }
        *(uint64_u *)v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    continue_b2:
        v2 = v2 + 48;
    } while (v2 != 960);
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 1776)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 2464)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 3152)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 3840)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 4528)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 5216)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 5904)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 6592)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 7280)));
    sub_145a8d770(((struct s_145a8d770_0 *)(((char *)((void *)this)) + 7968)));
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_32 = 0;
    this->f0xfc_16 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_32 = 0;
    this->f0x114_16 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_32 = 0;
    this->f0x12c_16 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x140_32 = 0;
    this->f0x144_16 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_32 = 0;
    this->f0x15c_16 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_32 = 0;
    this->f0x174_16 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_32 = 0;
    this->f0x18c_16 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1bc_16 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d4_16 = 0;
    this->f0x29ec_64 = 0;
    this->f0x29f4_32 = 0;
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x29f8)), 0x9835db9b);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x2a30)), 0x19dae2fc);
    v5 = sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x2a68)), 0x8c537a94);
    this->f0x320_32 = 0;
    this->f0x25d0_32 = 0;
    return v5;
}
