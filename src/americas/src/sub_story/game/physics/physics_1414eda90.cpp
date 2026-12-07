#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414eda90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2fa0.h"
#include "americas/src/sub_story/game/physics/physics_1414ede50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465ab6f0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1414eda90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d450)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faa30));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465a9c60 *)((struct class_1465a9c60 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d450)));
    return (uint64_t)v10;
}

struct class_1465a9c60 *class_1465a9c60::ctor(uint64_t a2)
{
    v256_t v1, v2, v3;
    uint8_t v4;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    v1 = *(v256_u *)&g_1465a9de0;
    v2 = *(v256_u *)&g_1465a9dc0;
    this->vt = ((struct class_1465a9c60_vtbl *)((void *)&g_1465a9c60));
    this->f0x68_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x5dc000000000;
    this->f0x7c_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x5dc000000000;
    this->f0x90_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0x5dc000000000;
    this->f0xa4_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x5dc000000000;
    this->f0xb8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 188) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0x5dc000000000;
    this->f0xcc_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x5dc000000000;
    this->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 228) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 236) = 0x5dc000000000;
    this->f0xf4_8 = 0;
    this->f0xf8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 252) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 260) = 0x5dc0;
    this->f0x10c_32 = 0xffffffff;
    this->f0x118_8 = 0;
    this->f0x110_64 = 0;
    this->f0x119_8 = this->f0x119_8 & 0xfe;
    this->f0x11c_32 = 0xffffffff;
    this->f0x120_64 = 0;
    this->f0x128_8 = 0;
    this->f0x129_8 = this->f0x129_8 & 0xfe;
    this->f0x12c_32 = 0xffffffff;
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    this->f0x139_8 = this->f0x139_8 & 0xfe;
    this->f0x13c_32 = 0xffffffff;
    this->f0x140_64 = 0;
    this->f0x148_8 = 0;
    this->f0x149_8 = this->f0x149_8 & 0xfe;
    *(uint128_u *)(((char *)((void *)this)) + 332) = 0;
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0x0, 0x5dc0, 0x0, 0x5dc0);
    *(uint64_u *)(((char *)((void *)this)) + 380) = 0x5dc0;
    *(uint64_u *)(((char *)((void *)this)) + 388) = 0;
    this->f0x18c_32 = 0x5dc0;
    this->f0x228_8 = 0;
    this->f0x240_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 688) = v1;
    *(v256_u *)(((char *)((void *)this)) + 656) = v2;
    v3 = *(v256_u *)&g_1465a9d80;
    *(v256_u *)(((char *)((void *)this)) + 624) = *(v256_u *)&g_1465a9da0;
    *(v256_u *)(((char *)((void *)this)) + 592) = v3;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 720)));
    this->f0x35c_32 = 0;
    this->f0x360_16 = this->f0x360_16 | 0x7ff;
    v4 = (this->f0x36a_8 & 0xe0) | 0xf;
    this->f0x362_8 = (this->f0x362_8 & 0xe0) | 0xf;
    this->f0x364_32 = 0;
    this->f0x368_16 = this->f0x368_16 | 0x7ff;
    this->f0x36a_8 = v4;
    this->f0x36c_32 = 0;
    this->f0x370_16 = this->f0x370_16 | 0x7ff;
    this->f0x372_8 = (this->f0x372_8 & 0xe0) | 0xf;
    this->f0x374_32 = 0;
    this->f0x378_16 = this->f0x378_16 | 0x7ff;
    this->f0x37a_8 = (this->f0x37a_8 & 0xe0) | 0xf;
    this->f0x37c_32 = 0;
    this->f0x380_16 = this->f0x380_16 | 0x7ff;
    this->f0x382_8 = (this->f0x382_8 & 0xe0) | 0xf;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x53f800000;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3a8_8 = this->f0x3a8_8 & 0xfc;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0xffffffff00000000;
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0xffffffff00000000;
    this->f0x3e0_32 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0xffffffff00000000;
    this->f0x3f8_32 = 0;
    this->f0x400_64 = 0;
    this->f0x408_64 = 0xffffffff00000000;
    this->f0x410_32 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1048)));
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1076)));
    this->f0x454_64 = 0xe38fcf16;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0xffffffff00000000;
    this->f0x3f8_32 = 0;
    this->vf1();
    return this;
}
