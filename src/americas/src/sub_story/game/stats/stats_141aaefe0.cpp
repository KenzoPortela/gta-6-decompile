#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aaefe0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/task/ai_14162b220.h"
#include "americas/src/sub_story/game/network/network_14184b240.h"
#include "americas/src/sub_story/game/audio/audio_14194c2f0.h"
#include "americas/src/sub_story/game/peds/peds_141a79120.h"

uint64_t class_146319530::vf7(struct s_1415590e0_0 *a2)
{
    uint64_t rax;
    int8_t v1, v6, v7, v11;
    struct s_141aaefe0_32 *v2;
    uint64_t v3, v4, v5, v12, v13, v14;
    struct s_141aaefe0_33 *v8;
    struct s_141aaefe0_34 *v9;
    struct s_141aaefe0_35 *v10;

    v1 = this->f0xc_8;
    if ((v1 & 1) == 0) {
        v2 = (struct s_141aaefe0_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v3 = ((uint64_t)(sub_14162b220(a2)));
        v2 = (struct s_141aaefe0_32 *)((v3 & 0xffffffffffffff00) | this->f0xc_8);
    }
    if (((uint8_t)(uint64_t)v2 & 2) != 0) {
        v4 = ((uint64_t)(sub_14194c2f0(a2)));
        v2 = (struct s_141aaefe0_32 *)((v4 & 0xffffffffffffff00) | this->f0xc_8);
    }
    if (((uint8_t)(uint64_t)v2 & 4) != 0) {
        v5 = ((uint64_t)(sub_1415590e0(a2)));
        v2 = (struct s_141aaefe0_32 *)((v5 & 0xffffffffffffff00) | this->f0xc_8);
    }
    if (((uint8_t)(uint64_t)v2 & 8) != 0) {
        v2 = (struct s_141aaefe0_32 *)sub_14184b240(a2);
    }
    v6 = this->f0xd_8;
    if (v6 == 1) {
        v7 = this->f0xc_8;
        if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
            v2 = (struct s_141aaefe0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v7);
        } else {
            v8 = (struct s_141aaefe0_33 *)a2->f0x58_64;
            v8->f0x18_32 = 0;
            v8->f0x2c_32 = 0;
            v8->f0x40_32 = 0;
            v8->f0x4_32 = 0;
            v8->f0x65_8 = v8->f0x65_8 & 0xfd;
            v8->f0x60_32 = v8->f0x60_32 + 1;
            v2 = (struct s_141aaefe0_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | this->f0xc_8);
        }
        if (((uint8_t)(uint64_t)v2 & 2) != 0) {
            v9 = (struct s_141aaefe0_34 *)a2->f0x60_64;
            v9->f0x18_32 = 0;
            v9->f0x2c_32 = 0;
            v9->f0x40_32 = 0;
            v9->f0x4_32 = 0;
            v9->f0x65_8 = v9->f0x65_8 & 0xfd;
            v9->f0x60_32 = v9->f0x60_32 + 1;
            v2 = (struct s_141aaefe0_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | this->f0xc_8);
        }
        if (((uint8_t)(uint64_t)v2 & 4) != 0) {
            v10 = (struct s_141aaefe0_35 *)a2->f0x68_64;
            v10->f0x18_32 = 0;
            v10->f0x2c_32 = 0;
            v10->f0x40_32 = 0;
            v10->f0x4_32 = 0;
            v10->f0x65_8 = v10->f0x65_8 & 0xfd;
            v10->f0x60_32 = v10->f0x60_32 + 1;
            v2 = (struct s_141aaefe0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | this->f0xc_8);
        }
        if (((uint8_t)(uint64_t)v2 & 8) != 0) {
            v2 = (struct s_141aaefe0_32 *)a2->f0x70_64;
            v2->f0x18_32 = 0;
            v2->f0x2c_32 = 0;
            v2->f0x40_32 = 0;
            v2->f0x4_32 = 0;
            v2->f0x65_8 = v2->f0x65_8 & 0xfd;
            v2->f0x60_32 = v2->f0x60_32 + 1;
        }
    }
    if (__builtin_expect(!!(this->f0x8_16 != 0), 1)) {
        return (uint64_t)v2;
    }
    v11 = this->f0xc_8;
    if ((v11 & 1) == 0) {
        v2 = (struct s_141aaefe0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v11);
    } else {
        v12 = sub_141aaf130(this->f0xa_16, v6, ((struct s_1415590e0_32 *)(a2->f0x58_64)));
        v2 = (struct s_141aaefe0_32 *)((v12 & 0xffffffffffffff00) | this->f0xc_8);
    }
    if (((uint8_t)(uint64_t)v2 & 2) != 0) {
        v13 = sub_141aaf130(this->f0xa_16, this->f0xd_8, ((struct s_1415590e0_32 *)(a2->f0x60_64)));
        v2 = (struct s_141aaefe0_32 *)((v13 & 0xffffffffffffff00) | this->f0xc_8);
    }
    if (((uint8_t)(uint64_t)v2 & 4) != 0) {
        v14 = sub_141aaf130(this->f0xa_16, this->f0xd_8, ((struct s_1415590e0_32 *)(a2->f0x68_64)));
        v2 = (struct s_141aaefe0_32 *)((v14 & 0xffffffffffffff00) | this->f0xc_8);
    }
    if (((uint8_t)(uint64_t)v2 & 8) != 0) {
        return sub_141aaf130(this->f0xa_16, this->f0xd_8, ((struct s_1415590e0_32 *)(a2->f0x70_64)));
    }
    return (uint64_t)v2;
}

uint64_t sub_141aaf130(uint32_t a1, uint8_t a2, struct s_141aaf130_2 *a3)
{
    uint64_t v1;
    float v2;
    uint8_t v3;
    int16_t v4;
    uint32_t v5;

    v1 = a1;
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return sub_141a79120(a3, 1, a1, 0.0f);
    }
    if (__builtin_expect(!!((uint16_t)a1 == 0), 0)) {
        a3->f0x18_32 = 0x3f800000;
        a3->f0x2c_32 = 0x3f800000;
        a3->f0x40_32 = 0x3f800000;
        a3->f0x4_32 = 0;
        a3->f0x65_8 = a3->f0x65_8 & 0xfd;
        v1 = 0x3f800000;
    } else {
        v2 = a3->f0x40_f32;
        v3 = a3->f0x65_8;
        if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
            v4 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 1.0f), (uint128_t)as_u32(v2), insert128(0x3f800000, as_u32(1.0f - v2), 0, 32))) * (float)(int32_t)(uint32_t)(uint16_t)a1);
            v1 = (uint16_t)a1 < v4 ? 0 : (uint32_t)((v1 & 0xffffffffffff0000) | (uint16_t)((uint16_t)a1 - v4));
        }
        v5 = *(uint32_u *)&g_14ab73138;
        a3->f0x4_32 = v5 + (v5 == 0);
        a3->f0x65_8 = v3 | 2;
        a3->f0x52_16 = v1;
        a3->f0x18_f32 = v2;
        a3->f0x2c_32 = 0x3f800000;
    }
    a3->f0x60_32 = a3->f0x60_32 + 1;
    return v1;
}
