#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14179eda0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c550.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"

uint64_t class_1466beb80::vf138()
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_14179eda0_33 *v3;
    void *v6;
    struct s_14179eda0_34 *v7;
    struct s_14006c4f0_0 *v8;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    sub_141740300(((struct s_1402f2cc0_37 *)(((char *)((void *)this)) + 592)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14179eda0_33 *)sub_144e24670(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x10_32;
        if ((v5 >> 14) & 1) {
            v3->f0x10_32 = v5 & 0xffffbfff;
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 14);
            }
        }
        v6 = ((char *)((void *)v3)) + 4896;
        sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)v3)) + 7376)));
        v3->f0x1738_32 = 0;
        v3->f0x1740_8 = 0;
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)v3)) + 7384)));
        v3->f0x173c_32 = 0;
        sub_14179ef30(((struct s_14057bf40_0 *)(v6)));
        v3->f0x1e58_32 = 0;
        v4 = *(uint32_u *)v1;
    }
    v7 = (struct s_14179eda0_34 *)sub_144eb34d0(v4);
    if (v7 != NULL) {
        v7->f0x118_32 = 0x1ffff;
        sub_140c8c550(((struct class_146545150 *)(v7)));
        v4 = *(uint32_u *)v1;
    }
    v8 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v4);
    if (v8 != NULL && (this->f0x2d9_8 & 1) != 0) {
        *(uint128_u *)&local_a0[80] = 0;
        *(uint64_u *)&local_a0[96] = 0;
        sub_14006be10(v8, ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_a0)));
        *(uint64_u *)&local_108[96] = 0;
        *(uint128_u *)&local_108[80] = 0;
        v8 = (struct s_14006c4f0_0 *)sub_14006be10(v8, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_108)));
    }
    return (uint64_t)v8;
}
