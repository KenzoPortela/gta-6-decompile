#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b76d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874380.h"
#include "americas/src/sub_story/game/streaming/streaming_1458744e0.h"

struct class_14636fee0 *class_14636fee0::ctor()
{
    uint128_t xmm7;
    struct s_141b76d40_32 *v1;
    struct s_145874380_0 *v2;
    uint64_t v3, v4, v9, v11, v12;
    uint32_t v5, v7;
    struct s_141b76d40_33 *v6;
    uint128_t v8;
    v256_t v10;
    uint64_t local_2f8;
    uint8_t local_2e8[288];
    uint8_t local_1c8[344];

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14636fee0_vtbl *)((void *)&g_14636fee0));
    this->f0x10_64 = (uint64_t)&g_14636fef0;
    this->f0x18_64 = 0;
    v1 = (struct s_141b76d40_32 *)sub_144d9c140(8, 192);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_32 = 0x1ffff;
        *(uint128_u *)(((char *)((void *)v1)) + 20) = 0;
        v1->f0x24_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v1)) + 44) = 0;
        v1->f0x3c_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v1)) + 68) = 0;
        v1->f0x54_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
        v1->f0x6c_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v1)) + 116) = 0;
        v1->f0x84_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v1)) + 140) = 0;
        v1->f0x9c_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v1)) + 164) = 0;
        v1->f0xb4_32 = 0;
        v1->f0xb8_64 = 0x1ffff;
    }
    this->f0x20_64 = (uint64_t)v1;
    this->f0x28_32 = 0x80008;
    this->f0x30_32 = 0;
    memset(((char *)((void *)this)) + 64, 0, 272);
    this->f0x40_32 = 0x79301c77;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    this->f0x68_32 = 0xffffffff;
    this->f0x70_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    this->f0x84_32 = 0;
    this->f0x88_64 = 0x79301c77bf800000;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    this->f0x100_32 = 0x79301c77;
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    this->f0x124_32 = 0;
    this->f0x128_64 = 0x79301c7779301c77;
    this->f0x130_32 = 0x79301c77;
    this->f0x13c_32 = 0x79301c77;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 368)));
    this->f0x188_16 = 0;
    this->f0x18c_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0xffffffffffffffff;
    this->f0x1b0_8 = 0;
    this->f0x190_64 = (uint64_t)&g_1466fe130;
    this->f0x168_64 = (uint64_t)&g_1466fe0d0;
    this->f0x1b8_64 = 0;
    this->f0x160_64 = (uint64_t)&g_146371620;
    this->f0x1c0_64 = (uint64_t)this;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0x1dc_32 = 0xffffffff;
    v2 = (struct s_145874380_0 *)sub_144d9c140(16, 2624);
    if (v2 != NULL) {
        sub_145874380(v2, __noarg);
        sub_145874380(((struct s_145874380_0 *)(((char *)((void *)v2)) + 656)), __noarg);
        sub_145874380(((struct s_145874380_0 *)(((char *)((void *)v2)) + 1312)), __noarg);
        sub_145874380(((struct s_145874380_0 *)(((char *)((void *)v2)) + 1968)), __noarg);
    }
    this->f0x1e0_64 = (uint64_t)v2;
    this->f0x1e8_32 = 0x40004;
    v3 = 16;
    do {
        v4 = this->f0x20_64 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b6;
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) != 0) goto continue_b6;
        if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
            *(uint32_u *)v4 = 0x1ffff;
        }
    continue_b6:
        v3 = v3 + 24;
    } while (v3 != 208);
    v8 = v_eq32x4(xmm7, xmm7);
    v9 = 0;
    do {
        v10 = *(v256_t *)&g_146167900;
        local_2f8 = 0;
        *(uint32_u *)local_2e8 = 0x79301c77;
        *(uint128_u *)&local_2e8[8] = 0;
        *(uint32_u *)&local_2e8[40] = 0xffffffff;
        *(uint128_u *)&local_2e8[24] = v8;
        *(uint64_u *)&local_2e8[44] = 0xbf80000000000000;
        *(uint32_u *)&local_2e8[68] = 0;
        *(uint128_u *)&local_2e8[52] = 0;
        *(uint64_u *)&local_2e8[72] = 0x79301c77bf800000;
        *(v256_u *)&local_2e8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2e8[192] = 0x79301c77;
        *(uint32_u *)&local_2e8[228] = 0;
        *(v256_u *)&local_2e8[196] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e8[232] = v10;
        *(uint32_u *)&local_2e8[264] = 0;
        *(uint128_t *)&local_2e8[272] = 0;
        *(uint32_u *)local_1c8 = 0x79301c77;
        *(uint128_u *)&local_1c8[8] = 0;
        *(uint32_u *)&local_1c8[40] = 0xffffffff;
        *(uint128_u *)&local_1c8[24] = v8;
        *(uint64_u *)&local_1c8[44] = 0xbf80000000000000;
        *(uint32_u *)&local_1c8[68] = 0;
        *(uint128_u *)&local_1c8[52] = 0;
        *(uint64_u *)&local_1c8[72] = 0x79301c77bf800000;
        *(v256_u *)&local_1c8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1c8[192] = 0x79301c77;
        *(uint32_u *)&local_1c8[228] = 0;
        *(v256_u *)&local_1c8[196] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[232] = v10;
        *(uint32_u *)&local_1c8[264] = 0;
        *(v256_u *)&local_1c8[288] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[272] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1c8[320] = 0xffffffff;
        *(uint32_u *)&local_1c8[336] = 0;
        *(uint32_u *)&local_1c8[331] = 0;
        *(uint64_u *)&local_1c8[324] = 0;
        *(uint32_u *)&local_1c8[340] = 0xffffffff;
        sub_1458744e0(((struct s_1458744e0_0 *)(this->f0x1e0_64 + v9)), ((struct s_1458744e0_0 *)(&local_2f8)));
        *(uint32_u *)&local_1c8[308] = 0;
        v11 = *(uint64_u *)&local_1c8[312];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)&local_1c8[304] = 0;
        *(uint64_u *)&local_1c8[312] = 0;
        *(uint32_u *)&local_1c8[292] = 0;
        v12 = *(uint64_u *)&local_1c8[296];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)&local_1c8[288] = 0;
        *(uint64_u *)&local_1c8[296] = 0;
        sub_141b77260(((struct s_141a98260_0 *)(local_1c8)));
        sub_141b77260(((struct s_141a98260_0 *)(local_2e8)));
        v9 = v9 + 656;
    } while (v9 != 2624);
    return this;
}
