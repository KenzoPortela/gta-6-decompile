#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc2860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116200.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144fcef50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465152f0::vf35()
{
    uint64_t rsi;
    uint64_t v1, v2, v4, v9;
    uint16_t v3, v7, v8;
    uint8_t v5;
    uint32_t v6;
    struct s_140006b10_0 *v10;

    v1 = (uint64_t)this->vt->vf26__purecall;
    if (v1 != (uint64_t)class_146514a70__vf26) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_146514a70__vf26((struct class_146514a70 *)this);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_146514a70 *)((struct class_146514a70 *)this))->vf35() == 0) {
        return 0;
    }
    v3 = *(uint16_u *)&g_14908f6c4;
    v4 = this->f0x140_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = v3 != 0;
    }
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint16_u *)&g_14908f6c4;
        if (v7 == 0) {
            return v6;
        }
        v8 = v7;
        v4 = this->f0x140_64;
    } else {
        v8 = v3;
    }
    v9 = (uint32_t)v8 >> 2;
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_144da8e30(v10, v8, v4, 48);
    sub_144da8e20(v10, v8, 0);
    *(uint16_u *)(((char *)((void *)v10)) + (v9 << 1) + 0x70c0) = 0;
    return v6;
}
