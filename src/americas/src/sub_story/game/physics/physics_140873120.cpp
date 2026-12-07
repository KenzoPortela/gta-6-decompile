#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140873120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t class_146401770::vf7(uint8_t a2)
{
    uint64_t r15;
    uint64_t v1, v4, v6, v14, v16, v21;
    int32_t v2;
    struct s_140873120_33 *v3;
    uint8_t v5, v7, v9, v10, v13, v15, v17, v19, v22, v23;
    uint128_t v8, v11, v18, v25, v26;
    struct s_140873120_32 *v12;
    struct s_144e4df70_0 *v20;
    struct s_144e4df70_0 *v24;
    uint128_t local_78;

    v1 = this->f0x140_64;
    if (v1 != 0 && this->f0x148_8 == a2) {
        v2 = this->f0x14c_32;
        this->f0x14c_32 = v2 - 1;
        if (v2 <= 1) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf50));
            sub_1455060a0(v3, ((void *)(v1)));
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, ((void *)(v1)));
            }
            this->f0x140_64 = 0;
        }
    }
    v4 = sub_1408734d0(a2);
    v5 = this->f0x150_8;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    if ((uint8_t)v4 != 0) {
        v7 = (v5 & 0xfd) | ((uint8_t)(v6 << 1) & 2);
        this->f0x150_8 = v7;
        v6 = (r15 & 0xffffffffffffff00) | v7;
    }
    v8 = this->f0xe0_32;
    if (a2 != 0) {
        v9 = v6;
    } else {
        v9 = v6;
        if (((uint8_t)v6 & 4) != 0) {
            v10 = (uint8_t)v6 & 0xfb;
            this->f0x150_8 = v10;
            v9 = v10;
            v8 = 0;
        }
    }
    v11 = this->f0xe4_32;
    v12 = (struct s_140873120_32 *)this->f0x8_64;
    v13 = (uint8_t)v6 >> 1;
    v14 = sub_144ee2e60(v12, 2);
    v15 = (uint8_t)v14 ^ 1;
    v16 = (v14 & 0xffffffffffffff00) | v15;
    v17 = (uint8_t)v4 & v13 & v15;
    if (v17 != (uint8_t)(((uint32_t)this->f0x11_8 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        if ((v9 & 4) != 0) {
            v18 = 0;
        } else {
            v18 = v11;
        }
        v19 = (uint32_t)1 << (a2 & 0x1f);
        if (a2 != 3) {
            v18 = v11;
        }
        v20 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v12->f0x8_64)), a2);
        sub_144ffb0b0(v20, 0xd0d20193, v17);
        sub_144e4df00(v20, 0x398a3fa7, v8);
        v21 = sub_144e4df00(v20, 0x8102a8ca, v18);
        v22 = this->f0x11_8;
        if (v17 == 0) {
            v23 = v22 & ~v19;
            this->f0x11_8 = v23;
            return (v21 & 0xffffffffffffff00) | v23;
        }
        this->f0x11_8 = v22 | v19;
        v12 = (struct s_140873120_32 *)this->f0x8_64;
    } else if (v17 == 0) {
        return v16;
    }
    v24 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v12->f0x8_64)), a2);
    if (((uint8_t)this->f0x40_16 & 1) == 0) {
        v25 = 0;
    } else {
        v25 = 0x3f800000;
    }
    sub_144e4df00(v24, 0x2e8cf4d4, v25);
    if (((uint8_t)this->f0x40_16 & 2) == 0) {
        v26 = 0;
    } else {
        v26 = 0x3f800000;
    }
    sub_144e4df00(v24, 0xe464bff5, v26);
    sub_144fe4690(v24, 0x404def49, ((char *)((void *)this)) + 48);
    local_78 = *(uint128_t *)(((char *)((void *)this)) + 112);
    sub_144fe4690(v24, 0xb5018858, &local_78);
    sub_144e4df00(v24, 0x2157d0cd, insert128(0x42652ee0, as_u32(57.295776f * this->f0xac_f32), 0, 32));
    sub_144e4df00(v24, 0x3b4f9cdd, insert128(0x42652ee0, as_u32(57.295776f * this->f0xb0_f32), 0, 32));
    sub_144e4df00(v24, 0x635870fb, insert128(0x42652ee0, as_u32(57.295776f * this->f0xb4_f32), 0, 32));
    sub_144e4df00(v24, 0x35d19198, insert128(0x42652ee0, as_u32(57.295776f * this->f0xb8_f32), 0, 32));
    sub_144e4df00(v24, 0xace5b52e, this->f0xbc_32);
    sub_144e4df00(v24, 0x84464615, this->f0xc0_32);
    sub_144e4df00(v24, 0x95a355e6, this->f0xc4_32);
    sub_144e4df00(v24, 0x8c88faba, this->f0xc8_32);
    sub_144e4df00(v24, 0xaefc55b2, this->f0xd4_32);
    sub_144e4df00(v24, 0x2bc77922, this->f0xd8_32);
    sub_144e4df00(v24, 0xb6a015f3, this->f0xdc_32);
    sub_144e4df00(v24, 0x1e5b0023, this->f0x10c_32);
    sub_144e4df00(v24, 0xff1e9e1d, this->f0x110_32);
    sub_144e4df00(v24, 0x90f7e7da, this->f0x114_32);
    sub_144e4e150(v24, 0x6e011763, (uint8_t)(((uint32_t)this->f0x40_16 & 4) >> 2));
    local_78 = this->f0x124_64;
    v16 = sub_144e4e490(v24, 0xb92d271f, &local_78);
    return v16;
}
