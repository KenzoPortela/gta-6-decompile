#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416bfb0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/audio/audio_1432365d0.h"
#include "americas/src/sub_story/game/audio/audio_1432373a0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"

struct class_1465ae550 *class_1465ae550::ctor(struct s_144161180_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1465adc20 *)((struct class_1465adc20 *)this))->ctor(a2);
    this->vt = ((struct class_1465ae550_vtbl *)((void *)&g_1465ae550));
    this->f0x4b0_64 = (uint64_t)a2;
    sub_1403d5590(((struct s_140038110_0 *)(((char *)((void *)this)) + 1208)));
    this->f0x4c8_32 = 0x1ffff;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 1232) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    this->f0x4e0_8 = this->f0x4e0_8 & 0xe0;
    this->f0x2c0_8 = 1;
    return this;
}
