#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145979b00.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/peds/peds_141c8abb0.h"
#include "americas/src/sub_story/game/weapons/weapons_144271680.h"
#include "americas/src/sub_story/game/network/network_1446182a0.h"
#include "americas/src/sub_story/game/network/network_145979c10.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465bb1a0 *class_146647d60::vf1()
{
    struct class_1465bb1a0 *v1;

    v1 = (struct class_1465bb1a0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb1a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb1a0 *class_1465bb1a0::ctor(struct class_146647d60 *a2)
{
    struct s_145979b30_32 *v1;
    uint64_t v2;

    ((struct class_1465bfd80 *)((struct class_1465bfd80 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb1a0_vtbl *)((void *)&g_1465bb1a0));
    ((struct class_146641440 *)((struct class_146641440 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641440 *)((struct class_146641440 *)((uint64_t)this + 136)))->ctor();
    ((struct class_146641440 *)((struct class_146641440 *)((uint64_t)this + 176)))->ctor();
    this->f0xd8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c4_64 = 0;
    this->f0x1ca_64 = 0;
    v1 = (struct s_145979b30_32 *)this->f0x48_64;
    v2 = v1->f0x38_64;
    if (v2 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v2, v1->f0x40_32);
    }
    return this;
}
