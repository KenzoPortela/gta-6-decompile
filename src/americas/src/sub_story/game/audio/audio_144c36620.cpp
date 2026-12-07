#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c36620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_14185da30.h"
#include "americas/src/sub_story/game/audio/audio_144c36170.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146717ef0::vf41(uint64_t a2, uint32_t a3)
{
    struct class_146717ef0 *self = this;
    void *v1;
    struct s_144c36620_32 *v2;
    struct s_144c36620_33 *v3;
    uint32_t v4;
    struct s_144c36620_34 *v5;
    struct class_14655f2f0 *v6;
    uint128_t v7, v8, v9, v10;
    struct s_14185dac0_0 *v11;
    uint8_t local_80[8];
    uint8_t local_78[21];
    uint128_t local_58;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)self)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_78);
    v2 = ((struct s_14003d350_40 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c36620_33 *)sub_140383930(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144c36620_34 *)sub_144c36940(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v5->f0x78_64)), 0xffffffff) != 0) {
            if ((uint8_t)sub_144efcdd0(v4) == 0) {
                return;
            }
        }
    }
    v6 = (struct class_14655f2f0 *)sub_144c36990(((struct s_140188290_32 *)(self->f0xa0_64)), __noarg, __noarg, __noarg);
    if (v6 == NULL) {
        return;
    }
    self->f0x108_32 = 0;
    *(uint128_u *)&self->f0xf8_32 = 0;
    self->f0x10c_8 = 1;
    sub_145100b40(((struct class_146707380 *)(self)));
    sub_145100b00(((struct class_146707380 *)(self)));
    ((void (*)(FD_ANYARGS))sub_144c369a0)(v6, __noarg, 0xc3a0aaaf,   &v7);
    self->f0x104_32 = v7;
    ((void (*)(FD_ANYARGS))sub_144c369a0)(v6, __noarg, 0xb35a9017,   &v8);
    self->f0x108_32 = v8;
    ((void (*)(FD_ANYARGS))sub_144c369a0)(v6, __noarg, 0xe9ca6a88,   &v9);
    self->f0xf8_32 = v9;
    ((void (*)(FD_ANYARGS))sub_144c369a0)(v6, __noarg, 0x4008455b,   &v10);
    self->f0x10c_8 = as_f32((uint32_t)v10) > 0.9f;
    v11 = (struct s_14185dac0_0 *)sub_144ec2d10(v3->f0x9c_32);
    if (v11 != NULL) {
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint8_t *)&local_78[20] = 1;
        sub_14185dc80(v11, ((struct s_14185dc80_1 *)(local_78)), ((char *)((void *)self)) + 260);
        self->f0x104_32 = *(uint32_u *)&local_78[12];
        sub_14185dac0(v11, ((struct s_14185dac0_1 *)(((char *)((void *)self)) + 248)), 8192);
        if (self->f0x104_f32 > 0.6f) {
            if (self->f0x108_f32 > 0.6f) {
                *(uint32_u *)local_80 = 0;
                sub_144ec3e30(((struct s_140005030_32 *)(local_80)), 1);
                local_58 = *(uint64_u *)local_80;
                sub_145299a50(v11, 0x6c30709d00000000, &local_58, 8192, 0);
            }
        }
    }
    return;
}

void class_146717ef0::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->f0x108_32 = 0;
        *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
        this->f0x10c_8 = 1;
        return;
    }
    return;
}

uint64_t class_146717ef0::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = ((char *)((void *)this)) + 152;
    this->f0x108_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x10c_8 = 1;
    sub_14067b3e0(((struct class_14639df50 *)(v6)), ((void *)(a2)));
    return sub_140a22220(v6, ((struct class_146703960 *)(this)));
}

void *sub_144c36940(uint32_t a1)
{
    uint16_t v1;
    struct s_144c36940_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 44) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_144c36940_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x2c8_64 + v2->f0x2c0_64);
        }
    }
    return NULL;
}

uint64_t sub_144c36990(struct s_145229410_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((uint64_t)(sub_145229410(a1, __noarg, __noarg, ((void *)(a4)))));
}

void sub_144c369a0(struct class_14655f2f0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_144c369a0_32 *v1;
    struct s_144c369a0_33 *v2;
    uint32_t local_164;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    local_164 = 0;
    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0xbd6538dd, a3, 4);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(ptr_u *)&local_108[16] = (void *)&g_14ab6cf90;
    sub_14521d490(a1, local_108, __noarg);
    v1 = ((struct s_144c369a0_32 *)(*(ptr_u *)&local_108[8]));
    v2 = (struct s_144c369a0_33 *)v1->f0x0_64;
    sub_140005d30(((void *)(*(uint64_u *)local_108)), v2, v1->f0x30_32, v2->f0x4_32, v2->f0x0_32, ((uint64_t)(&local_164)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}
