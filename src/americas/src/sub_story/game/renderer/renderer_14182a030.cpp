#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a030.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/renderer/renderer_1408afb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c514e0.h"

struct s_14182a030_16 *class_1463d21c0::vf3()
{
    struct s_14182a030_16 *v1;

    ((struct class_146699ce0 *)((struct class_146699ce0 *)this))->vf3();
    sub_1408afb40(((struct s_1408afb40_0 *)(((char *)((void *)this)) + 48)));
    sub_1408afa30(((struct s_1404253e0_0 *)(((char *)((void *)this)) + 160)));
    this->sub_140c51540();
    v1 = (struct s_14182a030_16 *)this->f0x90_64;
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 2048) = v256(0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v1)) + 2016) = *(uint128_t *)&g_149fee650;
        v1->f0x7f0_32 = *(uint32_u *)&g_149fee660;
        v1->f0x824_32 = v1->f0x824_32 & 0xffffffc0;
        v1->f0x820_32 = 0x3f800000;
    }
    return v1;
}

uint64_t class_146699ce0::vf3()
{
    struct s_14182a0b0_32 *v1, *v5;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = (struct s_14182a0b0_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)(((char *)((void *)v1)) + 1696) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        *(v256_u *)(((char *)((void *)v1)) + 1712) = v256(0, 0, 0, 0);
        v1->f0x6ec_16 = 255;
        v1->f0x6e8_32 = 0;
        v1->f0x6d0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1752) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 1760) = 0;
        v1->f0x6ee_8 = 0;
        v5 = (struct s_14182a0b0_32 *)this->f0x90_64;
        v5->f0x6f5_64 = 0;
        v5->f0x6f0_64 = 0;
        v1 = (struct s_14182a0b0_32 *)this->f0x90_64;
        v1->f0x850_32 = 0;
        v1->f0x330_64 = 0xffffffff00000000;
        v1->f0x338_64 = 0xffffffff00000000;
        v1->f0x340_32 = 0;
    }
    return (uint64_t)v1;
}
