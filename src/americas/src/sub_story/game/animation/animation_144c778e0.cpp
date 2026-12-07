#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c778e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/audio/audio_140063770.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_144c36620.h"
#include "americas/src/sub_story/game/peds/peds_144c774f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146710e90::vf41(uint64_t a2, uint32_t a3)
{
    struct class_146710e90 *self = this;
    void *v1, *v3;
    struct class_14655f2f0 *v2;
    float v4, v5;
    bool v6;
    v256_t v7, v8, v9;
    uint64_t local_48;
    uint64_t local_40;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)self)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 13) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_48);
        if (local_48 != 0) {
            v2 = (struct class_14655f2f0 *)sub_144c36990(((struct s_140188290_32 *)(self->f0xa0_64)), __noarg, __noarg, __noarg);
            if (v2 != NULL) {
                v3 = ((char *)((void *)self)) + 252;
                sub_140538a70(v3);
                v4 = self->f0x40_f32;
                v5 = v4 - self->f0xf8_f32;
                self->f0xf8_f32 = v4;
                v6 = v5 >= 0.0f;
                sub_144c77d30(&local_48, v2, __noarg, 0x985d67b8);
                sub_144c77d30(&local_40, v2, __noarg, 0x1a32c26e);
                *(uint128_u *)v3 = v_ftosi_rtz32x4(((uint128_t)local_40 << 64) | local_48);
                self->f0x134_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x87a9ad53)));
                self->f0x138_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x1d6fea45)));
                self->f0x13c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x393ed1c1)));
                self->f0x140_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0xa01874e9)));
                self->f0x130_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x304fe2f8)));
                self->f0x12c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x84f9dd1d)));
                self->f0x128_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0xd3609aee)));
                self->f0x124_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0xf886740f)));
                self->f0x10c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x747633d9)));
                self->f0x110_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x32435166)));
                self->f0x114_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0xffd0e271)));
                self->f0x118_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x6b6a5ae)));
                self->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x86043f0e)));
                self->f0x120_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0x94f56a31)));
                self->f0x148_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0xcb917dd6)));
                self->f0x144_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144c77e20(v2, __noarg, v6, 0xc73d6866)));
                sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3cdd8)));
                v7 = *(v256_u *)&g_14ab6cedc;
                *(uint8_t *)&g_14ab6cc80 = 1;
                *(v256_u *)&g_14ab6cf2c = v7;
                *(v256_u *)&g_14ab6cf4c = *(v256_u *)&g_14ab6cefc;
                *(v256_u *)&g_14ab6cf5c = *(v256_u *)&g_14ab6cf0c;
                v8 = *(v256_u *)v3;
                v9 = *(v256_u *)&self->f0x12c_32;
                *(v256_u *)&g_14ab6cefc = *(v256_u *)&self->f0x11c_32;
                *(v256_u *)&g_14ab6cedc = v8;
                *(v256_u *)&g_14ab6cf0c = v9;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3cdd8)));
            }
        }
    }
    return;
}

void class_146710e90::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3cdd8)));
        sub_140538a70(((char *)((void *)this)) + 252);
        *(uint8_t *)&g_14ab6cc80 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3cdd8))); return;
    }
    return;
}

uint64_t class_146710e90::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = ((char *)((void *)this)) + 152;
    sub_14067b3e0(((struct class_14639df50 *)(v6)), ((void *)(a2)));
    ((uint64_t (*)(FD_ANYARGS))sub_140a22220)(v6, this,   &v7);
    sub_140538a70(((char *)((void *)this)) + 252);
    this->f0xf8_32 = 0;
    return v7;
}

void sub_144c77d30(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_144c77d30_32 *v1;
    struct s_144c77d30_33 *v2;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    *(uint64_u *)a1 = 0;
    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0xa232fb3e, a4, 3);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(ptr_u *)&local_108[16] = (void *)&g_14ab6cf90;
    sub_14521d490(a2, local_108, __noarg);
    v1 = ((struct s_144c77d30_32 *)(*(ptr_u *)&local_108[8]));
    v2 = (struct s_144c77d30_33 *)v1->f0x0_64;
    sub_140063770(((void *)(*(uint64_u *)local_108)), v2, v1->f0x30_32, v2->f0x4_32, v2->f0x0_32, ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}

float sub_144c77e20(struct class_14655f2f0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144c77e20_32 *v1;
    struct s_144c77e20_33 *v2;
    uint64_t v3;
    float v4, v6;
    uint32_t v5;
    uint32_t local_164;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    local_164 = 0;
    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0xb1ee94b1, a4, 4);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(ptr_u *)&local_108[16] = (void *)&g_14ab6cf90;
    sub_14521d490(a1, local_108, __noarg);
    v1 = ((struct s_144c77e20_32 *)(*(ptr_u *)&local_108[8]));
    v2 = (struct s_144c77e20_33 *)v1->f0x0_64;
    v3 = sub_140005d30(((void *)(*(uint64_u *)local_108)), v2, v1->f0x30_32, v2->f0x4_32, v2->f0x0_32, ((uint64_t)(&local_164)));
    v4 = as_f32(local_164);
    if ((uint8_t)v3 == 0) {
        v5 = as_u32(v4);
    } else {
        if (a3 == 0) {
            v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & 0x3f800000));
        } else {
            v6 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f) & 0x3f800000));
        }
        v5 = as_u32(v6 * 255.0f);
    }
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return as_f32(v5);
}
