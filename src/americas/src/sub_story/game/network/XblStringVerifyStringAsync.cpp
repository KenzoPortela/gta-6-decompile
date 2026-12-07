#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/XblStringVerifyStringAsync.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_143daf500.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

int8_t class_14654f550::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27060001) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = sub_1455f02c0(*(uint64_u *)(this->f0x1a8_64 + 16), ((char *)((void *)this)) + 436, this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XblStringVerifyStringAsync";
            goto L_b5;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XblStringVerifyStringAsync";
L_b5:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 93, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}
