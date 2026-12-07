#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d6850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e70.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a550.h"
#include "americas/src/sub_story/game/peds/peds_14206a960.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb5d50.h"
#include "americas/src/sub_story/game/animation/animation_1431b83a0.h"
#include "americas/src/sub_story/game/peds/peds_143990db0.h"
#include "americas/src/sub_story/game/scene/scene_1439c2090.h"

uint64_t sub_1412d6850(void *a1, uint64_t a2, uint32_t a3, struct class_14651f8c0 *a4)
{
    struct s_1412d6850_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1412d6850_33 *v10;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 28) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 448) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab108));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651f8c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f8c0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab108));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 28) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14651f8c0 *class_14651f8c0::ctor()
{
    uint128_t v1;
    uint32_t v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14651f8c0_vtbl *)((void *)&g_14651f8c0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 24)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 88)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 152)))->ctor();
    this->f0xd8_64 = (uint64_t)&g_1465634a0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xe8_32 = 4;
    this->f0x100_64 = 4;
    this->f0x148_32 = 3;
    this->f0x14c_8 = 0;
    this->f0x150_64 = 4;
    this->f0x168_64 = 4;
    this->f0x1b0_32 = 3;
    this->f0x1b4_8 = 0;
    this->f0x1b8_64 = (uint64_t)&g_1465634a0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1c8_32 = 4;
    this->f0x1e0_64 = 4;
    this->f0x228_32 = 3;
    this->f0x22c_8 = 0;
    this->f0x230_64 = 4;
    this->f0x24c_32 = 0;
    this->f0x248_32 = 4;
    this->f0x290_32 = 3;
    this->f0x294_8 = 0;
    sub_14206a960(((struct s_140003c80_0 *)(((char *)((void *)this)) + 664)));
    __unknown("unlifted vcvtps2ph",   0,   &v1);
    this->f0x308_64 = 0;
    v2 = *(uint32_u *)&g_14abbef40;
    this->f0x310_32 = v2;
    this->f0x314_32 = v2;
    this->f0x318_64 = 0x3dcccccd3e000000;
    *(uint128_u *)(((char *)((void *)this)) + 810) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 800) = 0;
    this->f0x33a_16 = v1;
    this->f0x360_64 = 0;
    this->f0x368_8 = 0;
    this->f0x370_64 = 0;
    this->f0x378_8 = 0;
    this->f0x380_64 = 0;
    this->f0x388_8 = 0;
    this->f0x390_64 = 0;
    this->f0x398_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 841) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 928)))->ctor();
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 1024)))->ctor(0, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 1248)))->ctor(1, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 1472)))->ctor(2, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 1696)))->ctor(3, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 1920)))->ctor(4, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 2144)))->ctor(5, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 2368)))->ctor(6, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 2592)))->ctor(7, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 2816)))->ctor(8, this);
    ((struct class_146563490 *)((struct class_146563490 *)((uint64_t)this + 3040)))->ctor(9, this);
    this->f0xcc8_64 = (uint64_t)this + 3280;
    this->f0xcc0_64 = 4;
    this->f0xcf0_32 = 0;
    this->f0xd00_64 = (uint64_t)this + 3336;
    this->f0xcf8_64 = 5;
    sub_1431b8520(((struct s_140643190_0 *)(((char *)((void *)this)) + 3536)));
    sub_1431b8520(((struct s_140643190_0 *)(((char *)((void *)this)) + 3592)));
    sub_1431b8520(((struct s_140643190_0 *)(((char *)((void *)this)) + 3648)));
    sub_1431b8520(((struct s_140643190_0 *)(((char *)((void *)this)) + 3704)));
    this->f0xeb0_8 = (this->f0xeb0_8 & 0x80) | 2;
    sub_142bb5f90(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 16)), 0x6f0783f5);
    sub_143990db0(this, 0.1f, 1.0f, 1);
    return this;
}
