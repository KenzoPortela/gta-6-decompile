#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132e00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_1405e5c90.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/audio/audio_140633110.h"
#include "americas/src/sub_story/game/animation/animation_1431355a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463cdcb0 *sub_143132e00(struct s_1405e5d30_1 *a1)
{
    struct class_1463cdcb0 *v1;

    v1 = (struct class_1463cdcb0 *)sub_144f97130(576);
    ((struct class_1463cdcb0 *)(v1))->ctor(a1);
    sub_1431355a0(((struct class_1463cdb30 *)(v1)));
    return v1;
}

struct class_1463cdcb0 *sub_143132e40(struct s_1405e5d30_1 *a1, void *a2)
{
    struct class_1463cdcb0 *v1;

    v1 = ((struct class_1463cdcb0 *)(*(ptr_u *)a2));
    ((struct class_1463cdcb0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 576;
    sub_1405e5cd0(((struct class_1463cdb30 *)(v1)));
    return v1;
}

struct class_1463cdcb0 *class_1463cdcb0::ctor(struct s_1402ca950_34 *a2)
{
    void *v1;

    ((struct class_1463cdb30 *)((struct class_1463cdb30 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 496;
    this->vt = ((struct class_1463cdcb0_vtbl *)((void *)&g_1463cdcb0));
    this->f0x1e0_8 = this->f0x1e0_8 & 0xfc;
    this->f0x1e8_64 = 0;
    this->f0x1d0_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v1))->ctor();
    this->f0x1d8_64 = (uint64_t)v1;
    this->f0x1e0_8 = this->f0x1e0_8 & 0xfe;
    return this;
}

struct class_146687ed0 *class_146687ed0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146687ed0_vtbl *)((void *)&g_146687ed0));
    sub_140487090(((struct class_14671af50 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_143132f20(struct s_143132f20_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de5888)))));
        VCALL(a1, 1)(a1, v1, 1); return;
    }
    return;
}

uint128_t class_146687ed0::vf7(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    return trunc128_256(v1);
}

struct class_1463cdcb0 *class_1463cdcb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cdcb0_vtbl *)((void *)&g_1463cdcb0));
    this->f0x1d0_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 464)));
    ((struct class_1463cdb30 *)((struct class_1463cdb30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
