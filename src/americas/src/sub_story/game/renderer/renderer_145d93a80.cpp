#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93a80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/scene/scene_141fd9b30.h"
#include "americas/src/sub_story/game/scene/scene_14378dd60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int32_t class_14650e930::vf5(struct s_140086830_43 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    struct s_145d93a80_33 *v2;
    uint8_t v4;
    struct s_145d93a80_34 *v5;
    struct s_145d93a80_35 *v6;
    uint64_t v7;
    struct s_145d93a80_36 *v8;
    struct s_145d93a80_37 *v9;
    uint128_t v17;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_145d93a80_33 *)sub_144e23bb0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x10_32;
    if ((v4 & 3) == 0) {
        return v3;
    }
    if (this->f0x48_8 == 1) {
        v5 = (struct s_145d93a80_34 *)sub_144da10f0(v1);
        if (v5 == NULL) {
            return v3;
        }
        v6 = (struct s_145d93a80_35 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
        if (v6 == NULL) {
            return v3;
        }
        if (this->f0x4b_8 == 1) {
            if ((uint8_t)sub_1454167c0(v6->f0xd0_32, v6->f0x6a0_32, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                return v3;
            }
        }
    }
    if (this->f0x49_8 == 1) {
        if (sub_141fd9b30(v2->f0x8_64, v4) == 0) {
            return v3;
        }
    }
    if ((this->f0x4a_8 == 1 && (v2->f0x10_8 & 2) != 0) || (this->f0x4b_8 == 1 && (v2->f0x10_8 & 4) != 0)) {
        return v3;
    }
    v7 = ((uint64_t)(sub_144feb630(v2, 0)));
    v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v9 = (struct s_145d93a80_37 *)sub_144f1ba00(v8->f0xc_32, ((void *)(v8->f0x10_64)), (uint16_t)v7);
    if (v9 == NULL) {
        return v3;
    }
    v10 = v9->f0x28_32;
    if ((this->f0x2c_32 & v10) != 0) {
        return v3;
    }
    v11 = v9->f0x2c_32;
    if ((this->f0x30_32 & v11) != 0) {
        return v3;
    }
    v12 = v9->f0x30_32;
    if ((this->f0x34_32 & v12) != 0) {
        return v3;
    }
    v13 = v9->f0x34_32;
    if ((this->f0x38_32 & v13) != 0) {
        return v3;
    }
    v14 = v9->f0x38_32;
    if ((this->f0x3c_32 & v14) != 0) {
        return v3;
    }
    v15 = v9->f0x3c_32;
    if ((this->f0x40_32 & v15) != 0) {
        return v3;
    }
    v16 = v9->f0x40_32;
    if ((this->f0x44_32 & v16) == 0) {
        v17 = *(uint128_u *)(((char *)((void *)this)) + 16);
        v18 = this->f0x20_32;
        v19 = this->f0x24_32;
        v20 = this->f0x28_32;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((((v18 | v19) != 0) | (v20 != 0) | (v17 != 0)) == 1 && ((v19 & v15) | (v18 & v14) | (((uint32_t)(v17 >> 96) & v13) | ((uint32_t)(v17 >> 64) & v12) | (((uint32_t)(v17 >> 32) & v11) | ((uint32_t)v17 & v10)))) == 0) {
            v3 = (uint8_t)(((v20 & v16) == 0) + 1);
        }
    }
    return v3;
}
