#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/task/ai_1416726d0.h"
#include "americas/src/sub_story/game/network/network_141a8e410.h"
#include "americas/src/sub_story/game/network/network_141a93840.h"
#include "americas/src/sub_story/game/script/script_141b10be0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9130.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bfc30::vf9()
{
    sub_14583d2f0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14583d2f0(struct class_1465bfc30 *a1)
{
    a1->f0x30_32 = 1;
    if (a1->f0x58_64 != 0) {
        sub_14583d350(a1); return;
    }
    return;
}

uint64_t class_1465bfc30::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14583d3c0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void sub_14583d350(struct class_1465bfc30 *a1)
{
    uint64_t v1;
    struct s_14583d350_32 *v2;
    void *v3;
    uint64_t local_18;

    v1 = *(uint64_u *)(a1->f0x48_64 + 32);
    if (v1 == 0) {
        v1 = a1->f0x80_64;
    }
    if (v1 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141a8e410();
        v2 = (struct s_14583d350_32 *)a1->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 88);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)a1)) + 96);
        }
    }
    return;
}

uint64_t sub_14583d3c0(struct class_1465bfc30 *a1)
{
    struct s_14583d3c0_32 *v1, *v4, *v9;
    struct class_146650190 *v2;
    void *v3, *v8;
    struct s_14583d3c0_33 *v5;
    float v6;
    uint128_t v7;

    a1->f0x30_32 = 0;
    v1 = (struct s_14583d3c0_32 *)a1->f0x58_64;
    v2 = (struct class_146650190 *)VCALL(v1, 4)(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct class_146650190 *)a1->f0x48_64;
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v3 = (void *)a1->f0x80_64;
    }
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_14583d3c0_32 *)a1->f0x58_64;
    v5 = (struct s_14583d3c0_33 *)VCALL(v4, 6)(v4);
    v6 = v5->f0x8_f32;
    a1->f0x90_32 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v5->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v5->f0x4_32));
    if (!(v6 > -1.0f)) {
        v7 = 0xbfc90fdb;
    } else if (!(1.0f > v6)) {
        v7 = 0x3fc90fdb;
    } else {
        v7 = asinf(v6);
    }
    a1->f0x94_32 = v7;
    v8 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v3);
    v9 = (struct s_14583d3c0_32 *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 88, ((char *)((void *)a1)) + 96, ((uint64_t)(v8)));
    sub_141b10d30(a1);
    a1->f0xa0_32 = *(uint32_u *)&g_14a95835c;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    a1->f0xa4_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}
