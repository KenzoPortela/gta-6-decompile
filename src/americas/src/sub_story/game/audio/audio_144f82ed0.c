#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f82ed0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

uint64_t sub_144f82ed0(struct s_144f82ed0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v7, v8;
    uint8_t v2, v3, v4, v9, v10;
    struct s_144f82ed0_32 *v5;
    uint32_t v6;
    uint32_t local_24;

    if (__builtin_expect(!!(((uint32_t)a1->f0x1a_16 & 0x180) != 0), 1)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x18_8;
    v3 = *(uint8_t *)&g_14788fba0;
    if ((a1->f0xc_16 | a1->f0x14_16) != 0) {
        a1->f0x18_8 = a1->f0x18_8 | 4;
        v4 = 1;
        v1 = ((v2 & 4) >> 2) | v4;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((((uint32_t)v3 << 3) | 0xf3) & a1->f0x19_8) != 0) {
        a1->f0x18_8 = a1->f0x18_8 | 4;
        v4 = 1;
        v1 = ((v2 & 4) >> 2) | v4;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0xe_16 != 0) {
        a1->f0x18_8 = a1->f0x18_8 | 4;
        v4 = 1;
        v1 = ((v2 & 4) >> 2) | v4;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    a1->f0x18_8 = a1->f0x18_8 & 0xfb;
    v5 = (struct s_144f82ed0_32 *)sub_144e4f4e0(a1->f0x16_8);
    sub_144da2470(v5->f0x8_32, v5->f0xc_32, &local_24, a1->f0x0_32);
    v6 = local_24;
    v7 = *(uint64_u *)(v5->f0x0_64 + 152);
    if (__builtin_expect(!!(v7 != (uint64_t)class_146505270__vf19), 0)) {
        if (v7 != (uint64_t)class_1461ced80__vf19) {
            v8 = ((fn_t)v7)(v5, v6, &local_24);
        } else {
            v8 = class_1461ced80__vf19((struct class_1461ced80 *)v5, v6);
        }
    } else {
        v8 = class_146505270__vf19((struct class_146505270 *)(uint64_t)208, v6);
    }
    v9 = a1->f0x18_8;
    if (__builtin_expect(!!((uint32_t)v8 != 0), 0)) {
        v10 = v9 | 4;
    } else {
        if ((v9 & 1) != 0) {
            v10 = v9;
            v4 = (v10 & 4) >> 2;
            v1 = ((v2 & 4) >> 2) | v4;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = v9 & 0xfa;
    }
    a1->f0x18_8 = v10;
    v4 = (v10 & 4) >> 2;
    v1 = ((v2 & 4) >> 2) | v4;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t class_146505270__vf19(uint64_t a1, uint32_t a2)
{
    struct s_144f82fd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144f82fd0_32 *)sub_144e929d0(a2);
    if ((v1->f0x84_8 & 0x27) != 34) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64 != 0;
    }
    return v2;
}

int8_t class_1461ced80__vf19(struct class_1461ced80 *self, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    uint16_t v3;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = *(uint16_u *)(self->f0xe0_64 + ((uint64_t)v2 << 1));
    v4 = (uint32_t)v3 & 0x1ff;
    if ((int8_t)v3 < 0) {
        v5 = 256;
    } else {
        v5 = 121;
    }
    return (v5 & v4) != 0;
}
