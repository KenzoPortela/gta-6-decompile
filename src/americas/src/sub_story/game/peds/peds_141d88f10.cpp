#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d88f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bb20.h"

void class_1463b0020::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6, v8;
    struct s_141d88f10_32 *v4, *v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v9;

    this->vt = ((struct class_1463b0020_vtbl *)((void *)&g_1463b0020));
    sub_1417af1f0(this);
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 0xad04)));
    ((struct class_1463cbe40 *)((struct class_1463cbe40 *)((uint64_t)this + 0x9620)))->ctor_2();
    this->f0x7b30_64 = 2;
    this->f0x7a40_64 = 2;
    this->f0x7950_64 = 2;
    this->f0x7860_64 = 2;
    this->f0x7770_64 = 2;
    this->f0x7680_64 = 2;
    this->f0x7590_64 = 2;
    this->f0x74a0_64 = 2;
    this->f0x73b0_64 = 2;
    this->f0x72c0_64 = 2;
    this->f0x71d0_64 = 2;
    this->f0x70e0_64 = 2;
    this->f0x6ff0_64 = 2;
    this->f0x6f00_64 = 2;
    this->f0x6e10_64 = 2;
    this->f0x6d20_64 = 2;
    this->f0x6c34_32 = 0;
    this->f0x6c30_32 = 2;
    this->f0x6b40_64 = 2;
    this->f0x6a50_64 = 2;
    this->f0x6960_64 = 2;
    this->f0x6870_64 = 2;
    this->f0x6780_64 = 2;
    this->f0x6690_64 = 2;
    this->f0x65a0_64 = 2;
    this->f0x64b0_64 = 2;
    this->f0x63c0_64 = 2;
    this->f0x62d0_64 = 2;
    this->f0x61e0_64 = 2;
    this->f0x60f0_64 = 2;
    this->f0x6000_64 = 2;
    this->f0x5f10_64 = 2;
    this->f0x5e20_64 = 2;
    this->f0x5d30_64 = 2;
    this->f0x5c44_32 = 0;
    this->f0x5c40_32 = 2;
    this->f0x5b50_64 = 2;
    this->f0x5a60_64 = 2;
    this->f0x5970_64 = 2;
    this->f0x5880_64 = 2;
    this->f0x5790_64 = 2;
    this->f0x56a0_64 = 2;
    this->f0x55b0_64 = 2;
    this->f0x54c0_64 = 2;
    this->f0x53d0_64 = 2;
    this->f0x52e0_64 = 2;
    this->f0x51f0_64 = 2;
    this->f0x5100_64 = 2;
    this->f0x5010_64 = 2;
    this->f0x4f20_64 = 2;
    this->f0x4e30_64 = 2;
    this->f0x4d40_64 = 2;
    this->f0x4c54_32 = 0;
    this->f0x4c50_32 = 2;
    this->f0x4b64_32 = 0;
    this->f0x4b60_32 = 2;
    this->f0x4a74_32 = 0;
    this->f0x4a70_32 = 2;
    this->f0x4984_32 = 0;
    this->f0x4980_32 = 2;
    this->f0x4894_32 = 0;
    this->f0x4890_32 = 2;
    this->f0x47a4_32 = 0;
    this->f0x47a0_32 = 2;
    this->f0x46b4_32 = 0;
    this->f0x46b0_32 = 2;
    this->f0x45c4_32 = 0;
    this->f0x45c0_32 = 2;
    this->f0x44d4_32 = 0;
    this->f0x44d0_32 = 2;
    this->f0x43e4_32 = 0;
    this->f0x43e0_32 = 2;
    this->f0x42f4_32 = 0;
    this->f0x42f0_32 = 2;
    this->f0x4204_32 = 0;
    this->f0x4200_32 = 2;
    this->f0x4114_32 = 0;
    this->f0x4110_32 = 2;
    this->f0x4024_32 = 0;
    this->f0x4020_32 = 2;
    this->f0x3f24_32 = 0;
    this->f0x3f20_32 = 2;
    this->f0x3e34_32 = 0;
    this->f0x3e30_32 = 2;
    this->f0x3d44_32 = 0;
    this->f0x3d40_32 = 2;
    this->f0x3c54_32 = 0;
    this->f0x3c50_32 = 2;
    this->f0x3b64_32 = 0;
    this->f0x3b60_32 = 2;
    this->f0x3a74_32 = 0;
    this->f0x3a70_32 = 2;
    this->f0x3984_32 = 0;
    this->f0x3980_32 = 2;
    this->f0x3894_32 = 0;
    this->f0x3890_32 = 2;
    this->f0x37a4_32 = 0;
    this->f0x37a0_32 = 2;
    this->f0x36b4_32 = 0;
    this->f0x36b0_32 = 2;
    this->f0x35c4_32 = 0;
    this->f0x35c0_32 = 2;
    this->f0x34d4_32 = 0;
    this->f0x34d0_32 = 2;
    this->f0x33e4_32 = 0;
    this->f0x33e0_32 = 2;
    this->f0x32f4_32 = 0;
    this->f0x32f0_32 = 2;
    this->f0x3204_32 = 0;
    this->f0x3200_32 = 2;
    this->f0x3114_32 = 0;
    this->f0x3110_32 = 2;
    this->f0x3024_32 = 0;
    this->f0x3020_32 = 2;
    this->f0x2f34_32 = 0;
    this->f0x2f30_32 = 2;
    this->f0x2e44_32 = 0;
    this->f0x2e40_32 = 2;
    this->f0x2d54_32 = 0;
    this->f0x2d50_32 = 2;
    this->f0x2c64_32 = 0;
    this->f0x2c60_32 = 2;
    this->f0x2b74_32 = 0;
    this->f0x2b70_32 = 2;
    this->f0x2a84_32 = 0;
    this->f0x2a80_32 = 2;
    this->f0x2994_32 = 0;
    this->f0x2990_32 = 2;
    this->f0x28a4_32 = 0;
    this->f0x28a0_32 = 2;
    this->f0x27b4_32 = 0;
    this->f0x27b0_32 = 2;
    this->f0x26c4_32 = 0;
    this->f0x26c0_32 = 2;
    this->f0x25d4_32 = 0;
    this->f0x25d0_32 = 2;
    this->f0x24e4_32 = 0;
    this->f0x24e0_32 = 2;
    this->f0x23f4_32 = 0;
    this->f0x23f0_32 = 2;
    this->f0x2304_32 = 0;
    this->f0x2300_32 = 2;
    this->f0x2214_32 = 0;
    this->f0x2210_32 = 2;
    this->f0x2124_32 = 0;
    this->f0x2120_32 = 2;
    this->f0x2034_32 = 0;
    this->f0x2030_32 = 2;
    this->f0x1f44_32 = 0;
    this->f0x1f40_32 = 2;
    this->f0x1e54_32 = 0;
    this->f0x1e50_32 = 2;
    this->f0x1d64_32 = 0;
    this->f0x1d60_32 = 2;
    this->f0x1c74_32 = 0;
    this->f0x1c70_32 = 2;
    this->f0x1b84_32 = 0;
    this->f0x1b80_32 = 2;
    this->f0x1a94_32 = 0;
    this->f0x1a90_32 = 2;
    this->f0x19a4_32 = 0;
    this->f0x19a0_32 = 2;
    this->f0x18b4_32 = 0;
    this->f0x18b0_32 = 2;
    this->f0x17c4_32 = 0;
    this->f0x17c0_32 = 2;
    this->f0x16d4_32 = 0;
    this->f0x16d0_32 = 2;
    this->f0x15e4_32 = 0;
    this->f0x15e0_32 = 2;
    this->f0x14f4_32 = 0;
    this->f0x14f0_32 = 2;
    this->f0x1404_32 = 0;
    this->f0x1400_32 = 2;
    this->f0x1314_32 = 0;
    this->f0x1310_32 = 2;
    this->f0x1224_32 = 0;
    this->f0x1220_32 = 2;
    this->f0x1134_32 = 0;
    this->f0x1130_32 = 2;
    this->f0x1044_32 = 0;
    this->f0x1040_32 = 2;
    this->f0xf54_32 = 0;
    this->f0xf50_32 = 2;
    this->f0xe64_32 = 0;
    this->f0xe60_32 = 2;
    this->f0xd74_32 = 0;
    this->f0xd70_32 = 2;
    this->f0xc84_32 = 0;
    this->f0xc80_32 = 2;
    this->f0xb94_32 = 0;
    this->f0xb90_32 = 2;
    this->f0xaa4_32 = 0;
    this->f0xaa0_32 = 2;
    this->f0x9b4_32 = 0;
    this->f0x9b0_32 = 2;
    this->f0x8c4_32 = 0;
    this->f0x8c0_32 = 2;
    this->f0x7d4_32 = 0;
    this->f0x7d0_32 = 2;
    this->f0x6e4_32 = 0;
    this->f0x6e0_32 = 2;
    this->f0x5f4_32 = 0;
    this->f0x5f0_32 = 2;
    this->f0x504_32 = 0;
    this->f0x500_32 = 2;
    this->f0x414_32 = 0;
    this->f0x410_32 = 2;
    v1 = this->f0x340_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141d88f10_32 *)(*(ptr_u *)(this->f0x338_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141d88f10_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x340_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x338_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x338_64 = 0;
    this->f0x348_32 = 0;
    this->f0x340_32 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0xe0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 224);
    }
    this->f0xe0_64 = 0;
    this->f0x84_32 = 0;
    v8 = this->f0x88_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    return;
}
