#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145741390.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16230.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/audio/audio_1411cf0f0.h"
#include "americas/src/sub_story/game/script/script_141b46aa0.h"

int8_t class_1463e5380::vf4(uint64_t x1)
{
    struct s_145741390_32 *v1, *v2;
    uint64_t v3;
    uint8_t local_28[24];

    v1 = (struct s_145741390_32 *)this->f0x10_64;
    ((struct class_1465f0b10 *)((struct class_1465f0b10 *)local_28))->ctor(v1->f0x10_8, v1->f0x11_8, v1->f0x12_8);
    sub_1411cf0f0(((struct class_1465f0b10 *)(((char *)((void *)this)) + 40)), ((struct s_140cde470_1 *)(local_28)));
    v2 = (struct s_145741390_32 *)this->f0x10_64;
    this->f0x40_32 = v2->f0xc_32;
    v3 = v2->f0x10_64;
    this->f0x44_64 = ~v_sext8to32x4((uint32_t)v_eq8x16((uint128_t)v3, 0)) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v3)), u128(0x3e0000003e000000, 0x3e0000003e000000)));
    return 1;
}

struct class_1465f0b10 *class_1465f0b10::ctor(uint8_t a2, uint8_t a3, uint8_t a4)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(5);
    this->vt = ((struct class_1465f0b10_vtbl *)((void *)&g_1465f0b10));
    this->f0x10_8 = a2;
    this->f0x11_8 = a3;
    this->f0x12_8 = a4;
    return this;
}
