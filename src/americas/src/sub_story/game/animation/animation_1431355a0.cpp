#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431355a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005880.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/task/ai_1405e5c90.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/scene/scene_1405e9800.h"
#include "americas/src/sub_story/game/scene/scene_1405e9c90.h"
#include "americas/src/sub_story/game/network/network_1414dc700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"

void sub_1431355a0(struct class_1463cdb30 *a1)
{
    sub_1431355b0(a1); return;
}

void sub_1431355b0(struct class_1463cdb30 *a1)
{
    struct s_1431355b0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1431355b0_32 *)a1->f0x8_64;
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)a1->f0x48_8 ^ 1);
        a1->f0x40_64 = 0;
    }
    v3 = (void *)v1->f0x10_64;
    if (v3 != NULL) {
        a1->f0x40_64 = VCALL(v3, 1)(v3);
        a1->f0x48_8 = 0;
    }
    return;
}

struct class_1463cdc30 *sub_143135600(struct s_1405e5d30_1 *a1)
{
    struct class_1463cdc30 *v1;

    v1 = (struct class_1463cdc30 *)sub_144f97130(576);
    ((struct class_1463cdc30 *)(v1))->ctor(a1);
    sub_1431355a0(((struct class_1463cdb30 *)(v1)));
    return v1;
}

void class_1463cdc30::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dec588)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void *class_1463cdc30::vf7(void *a2)
{
    struct s_143135680_32 *v1;
    uint64_t v2;
    uint8_t local_98[136];

    v1 = (struct s_143135680_32 *)this->f0x8_64;
    sub_14550f720(local_98, ((void *)("%d_%d")), v1->f0x40_32, v1->f0x44_32);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v2);
    *(uint32_u *)a2 = v2;
    return a2;
}

void *class_1463cdc30::vf12(void *a2)
{
    void *v1;

    if ((*(uint8_t *)(this->f0x8_64 + 72) & 1) != 0) {
        v1 = ((char *)((void *)this)) + 464;
    } else {
        v1 = (void *)this->f0x40_64;
    }
    *(ptr_u *)a2 = v1;
    return a2;
}

void *class_1463cdc30::vf13(void *a2)
{
    void *v1;

    if (__builtin_expect(!!((*(uint8_t *)(this->f0x8_64 + 72) & 1) != 0), 0)) {
        v1 = ((char *)((void *)this)) + 464;
    } else {
        v1 = (void *)this->f0x40_64;
    }
    *(ptr_u *)a2 = v1;
    return a2;
}

struct class_1463cdbb0 *sub_143135710(struct s_1405e5d30_1 *a1)
{
    struct class_1463cdbb0 *v1;

    v1 = (struct class_1463cdbb0 *)sub_144f97130(464);
    ((struct class_1463cdbb0 *)(v1))->ctor(a1);
    sub_1431355a0(((struct class_1463cdb30 *)(v1)));
    return v1;
}

void class_1463cdbb0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dec4a8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_1463cdb30 *sub_143135790(struct s_1405e5d30_1 *a1)
{
    struct class_1463cdb30 *v1;

    v1 = (struct class_1463cdb30 *)sub_144f97130(464);
    ((struct class_1463cdb30 *)(v1))->ctor(a1);
    sub_1431355b0(v1);
    return v1;
}
