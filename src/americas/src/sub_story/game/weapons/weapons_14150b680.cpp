#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b680.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/weapons/weapons_1414935e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ba40.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb90.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void *sub_14150b680(void)
{
    struct s_14150b680_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc8018));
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
                ((struct class_14631d268 *)((struct class_14631d268 *)v10))->ctor();
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

struct class_14631d268 *class_14631d268::ctor()
{
    uint16_t v1, v5;
    struct class_146307620 *v2, *v3;
    uint64_t v4, v8, v9, v10, v11, v12;
    struct s_14150ba40_0 *v6, *v7;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14631d268_vtbl *)((void *)&g_14631d268));
    this->f0x10_64 = (uint64_t)&g_14631f218;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xfffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xffffffff00000000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x60_64 = 127;
    this->f0x58_64 = 0xffffffff00000000;
    this->f0x68_32 = 0;
    this->f0x74_32 = 1000;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 127;
    this->f0xb8_64 = 127;
    this->f0xc0_64 = 0xffffffffffffffff;
    this->f0xc8_8 = 0;
    sub_140438820(((char *)((void *)this)) + 208);
    sub_144ddb0d0(((char *)((void *)this)) + 224);
    sub_14525fbb0(((char *)((void *)this)) + 228);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 268) = v256(0, 0, 0, 0);
    ((struct class_1466829e8 *)((struct class_1466829e8 *)((uint64_t)this + 304)))->ctor();
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)this + 344)))->ctor();
    this->f0x198_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x1a0_32 = 2;
    *(v256_u *)(((char *)((void *)this)) + 420) = v256(0, 0, 0, 0);
    this->f0x1c4_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 460) = 0;
    this->f0x1dc_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 484) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 492) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 500) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 508) = 0;
    this->f0x204_32 = 0;
    this->f0x218_16 = 4096;
    this->f0x21a_8 = 0;
    this->f0x21b_8 = (this->f0x21b_8 & 0xc0) | 0xa;
    this->f0x208_8 = 0;
    v1 = this->f0x32_16;
    v2 = (struct class_146307620 *)this->f0x28_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 224;
        do {
            sub_14150bbc0(v3);
            v3 = ((struct class_146307620 *)(((char *)((void *)v3)) + 224));
            v4 = v4 - 224;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v5 = this->f0x42_16;
    v6 = (struct s_14150ba40_0 *)this->f0x38_64;
    if (v5 != 0) {
        v7 = v6;
        v8 = (uint64_t)((uint32_t)v5 << 4) * 9;
        do {
            sub_14150ba40(v7);
            v7 = ((struct s_14150ba40_0 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    v9 = this->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    v10 = this->f0x78_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    v11 = this->f0x88_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)this)) + 168)));
    v12 = this->f0x98_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(((char *)((void *)this)) + 168)));
    return this;
}
