#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c068c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06bb0.h"

void class_1463def08::sub_145c068c0()
{
    struct s_145c068c0_32 *v1;
    uint16_t v2;

    v1 = (struct s_145c068c0_32 *)sub_141adcc20(((void *)("rtdirectionalshadows")), 0);
    this->f0x240_64 = (uint64_t)v1;
    v2 = v1->f0xcf8_16;
    this->f0x308_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x565e4934);
    this->f0x309_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x290dcf0d);
    this->f0x30a_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xc76acf8);
    this->f0x30b_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xd11b69b5);
    this->f0x30d_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xe26cf3e4);
    this->f0x30c_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xb459c324);
    this->f0x32e_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xde3642c6, 1, 36);
    this->f0x330_16 = (uint16_t)sub_1408e8930(0xa113e4f1, 1);
    this->f0x332_16 = (uint16_t)sub_1408e8930(0x523e96c4, 1);
    this->f0x334_16 = (uint16_t)sub_1408e8930(0xdb9e9a6f, 1);
    this->f0x32c_16 = (uint16_t)sub_1408e8930(0xe187c3a9, 0);
    this->f0x324_16 = (uint16_t)sub_1408e8930(0x5d608f34, 0);
    this->f0x33c_16 = (uint16_t)sub_1408e8930(0x3ba9cbf7, 3);
    this->f0x33e_16 = (uint16_t)sub_1408e8930(0xaf7035, 3);
    this->f0x310_16 = (uint16_t)sub_1408e8930(0xa0995330, 0);
    this->f0x30e_16 = (uint16_t)sub_1408e8930(0x42b234af, 0);
    this->f0x318_16 = (uint16_t)sub_1408e8930(0x9661a85f, 0);
    this->f0x31e_16 = (uint16_t)sub_1408e8930(0x165af8a, 0);
    this->f0x320_16 = (uint16_t)sub_1408e8930(0xf807710a, 0);
    this->f0x336_16 = (uint16_t)sub_1408e8930(0x92ddf669, 1);
    this->f0x338_16 = (uint16_t)sub_1408e8930(0x5592bfdd, 1);
    this->f0x31a_16 = (uint16_t)sub_1408e8930(0x4a6958ff, 0);
    this->f0x33a_16 = (uint16_t)sub_1408e8930(0xb89b2e5, 1);
    this->f0x31c_16 = (uint16_t)sub_1408e8930(0xde871d11, 0);
    this->f0x312_16 = (uint16_t)sub_1408e8930(0x848bf4b9, 0);
    this->f0x314_16 = (uint16_t)sub_1408e8930(0x4a424d1b, 0);
    this->f0x326_16 = (uint16_t)sub_1408e8930(0x80d91547, 0);
    this->f0x328_16 = (uint16_t)sub_1408e8930(0xbd65daf1, 0);
    this->f0x32a_16 = (uint16_t)sub_1408e8930(0x41037446, 0);
    this->f0x316_16 = (uint16_t)sub_1408e8930(0x84dc94b9, 0);
    this->f0x322_16 = (uint16_t)sub_1408e8930(0x5414ef43, 0);
    if (this->f0x3b0_32 <= 4095) {
        sub_145c06bb0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 944)), 4096);
    }
    if (this->f0x3c0_32 > 8191) {
        return;
    }
    sub_145b28450(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 960)), 8192); return;
}
