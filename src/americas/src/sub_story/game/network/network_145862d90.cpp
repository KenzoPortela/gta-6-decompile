#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b54610.h"
#include "americas/src/sub_story/game/network/network_145862e70.h"

uint64_t class_1463b57f0::vf133()
{
    struct s_145862d90_32 *v1;
    void *v2;

    if ((uint8_t)sub_1412ea4e0(this->f0x10_32, this->f0x2940_8) != 0) {
        if ((uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(this->f0x2238_64)), ((struct s_1403c5e10_32 *)(this->f0x2290_64))) == 2) {
            v1 = (struct s_145862d90_32 *)sub_14182ceb0(((struct s_1400016d0_33 *)(this->f0x28_64)), ((struct s_14006a130_0 *)(this->f0x80_64)));
            if (v1 != NULL) {
                v2 = (void *)v1->f0x38_64;
                this->f0x2898_32 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
                *(uint128_u *)(((char *)((void *)this)) + 0x29c0) = *(uint128_u *)(((char *)((void *)v1)) + 32);
            }
        }
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf133();
}

uint64_t class_1463b4f30::vf133()
{
    uint64_t v1;

    sub_141b54610(((struct class_1463b5c60 *)(this)), ((struct s_141b54610_1 *)(this->f0x2290_64)), 0, 0);
    sub_145862e70(((struct class_1463b5c60 *)(this)));
    v1 = this->f0x22f0_64;
    if (v1 == 0) {
        v1 = this->f0x2290_64;
    }
    return sub_14194ae00(((struct class_1463b5c60 *)(this)), v1);
}
