#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20a80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/animation/animation_141d58030.h"
#include "americas/src/sub_story/game/weapons/weapons_144279920.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465bb4f0 *class_1466480c0::vf1()
{
    struct class_1465bb4f0 *v1;

    v1 = (struct class_1465bb4f0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb4f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb4f0 *class_1465bb4f0::ctor(struct class_1466480c0 *a2)
{
    void *v1;
    struct s_145b20ab0_32 *v2;
    uint64_t v3;
    struct s_145b20ab0_33 *v4;
    struct s_145b20ab0_34 *v5;
    uint32_t v6, v7;
    uint128_t local_28;

    ((struct class_1465c0100 *)((struct class_1465c0100 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb4f0_vtbl *)((void *)&g_1465bb4f0));
    this->f0x60_64 = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 112)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 160)))->ctor();
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 192)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 216)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 240)), 1.0f, 1.0f);
    this->f0x150_16 = 0;
    v1 = ((char *)((void *)this)) + 264;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    this->f0x140_64 = 0;
    this->f0x147_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f8000003f800000;
    v2 = (struct s_145b20ab0_32 *)this->f0x48_64;
    v3 = v2->f0x80_64;
    if (v3 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v3, v2->f0x88_32);
        v2 = (struct s_145b20ab0_32 *)this->f0x48_64;
    }
    v4 = (struct s_145b20ab0_33 *)v2->f0x58_64;
    if (v4 != NULL) {
        sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(v4->f0x8_64)));
        v5 = (struct s_145b20ab0_34 *)this->f0x110_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)v1 = local_28;
    }
    this->f0x138_32 = (uint32_t)sub_1450a0bf0(((struct class_1465b7d70 *)(sub_145047900())));
    return this;
}
