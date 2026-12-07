#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1408e9000.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dd50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_14230a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423562d0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9a50.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void class_1461b2670::vf19()
{
    uint64_t v1, v4;
    uint8_t v2, v3;
    bool v5;
    struct s_141b15010_0 *v6;
    uint32_t local_4c;
    uint8_t local_48[28];

    class_1461a9480__vf19((struct class_1461a9480 *)this);
    v1 = sub_145229600(this->f0x22_8);
    v2 = v1;
    this->f0xcd_8 = 0;
    if ((uint8_t)v1 != 0) {
        v3 = 1;
    } else {
        *(uint128_u *)&local_48[12] = 0;
        *(uint128_t *)local_48 = 0;
        v4 = sub_1408e9000(((struct class_1461a9480 *)(this)), local_48);
        v3 = (uint8_t)v4 ^ 1;
    }
    if ((((uint8_t)sub_142356570(this) ^ 1) | v3 | (uint8_t)v1) == 0) {
        v2 = 1;
        *(uint128_t *)local_48 = 0;
        *(uint128_u *)&local_48[12] = 0;
        local_4c = 0;
        v5 = (uint32_t)sub_14131dd50(((struct class_1461a9480 *)(this)), &local_4c, local_48, 1) == 0;
        this->f0xcd_8 = v5;
        if (v5) {
            v6 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24e10));
            ((struct class_1461a9a50 *)((struct class_1461a9a50 *)local_48))->ctor(0x2c790e9c, 0x71c21326);
            ((int32_t (*)(FD_ANYARGS))sub_14583f040)(v6, local_48, 38);
        } else {
            v2 = 0;
        }
    }
    if ((uint8_t)sub_140313300(0xa2cb4be0) == 0) {
        QueryPerformanceCounter(local_48);
        this->f0xc0_64 = *(uint64_u *)local_48;
    } else {
        QueryPerformanceCounter(local_48);
        if ((float)(int64_t)(*(uint64_u *)local_48 - this->f0xc0_64) * *(float_u *)&g_149e4f5c0 >= 3.0f) {
            sub_140b2cb00(0x233bedaa, 0, 0, 1.0f, 0);
            sub_140b2c820(0xa2cb4be0, 0);
        }
    }
    if (v2 != 0) {
        this->sub_142356800();
        if ((uint8_t)sub_144f7b6a0() != 0) {
            this->sub_142356910(0);
        }
    }
    return;
}
