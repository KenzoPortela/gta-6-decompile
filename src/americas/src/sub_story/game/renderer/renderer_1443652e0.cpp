#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/system/system_14435beb0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7400.h"
#include "americas/src/sub_story/game/task/ai_14582a140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b770.h"

struct class_1465e24a0 *class_1465e24a0::ctor()
{
    ((struct class_1465e1f90 *)((struct class_1465e1f90 *)this))->ctor_2();
    this->vt = ((struct class_1465e24a0_vtbl *)((void *)&g_1465e24a0));
    this->f0x28_32 = 0;
    return this;
}

int8_t sub_144365310(uint32_t a1)
{
    struct s_144365310_32 *v1;
    uint8_t v2;

    v1 = (struct s_144365310_32 *)sub_1457b7400(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x54_8;
    }
    return v2 & 1;
}

struct s_144365330_16 *sub_144365330(uint32_t a1, float a2)
{
    struct s_144365330_16 *v1;

    v1 = (struct s_144365330_16 *)sub_1457b7400(a1);
    if (v1 != NULL) {
        v1->f0x34_32 = as_u32(a2);
        v1->f0x44_8 = 1;
    }
    return v1;
}

void sub_144365360(uint32_t a1)
{
    struct s_144365360_32 *v1;

    v1 = (struct s_144365360_32 *)sub_1457b7400(a1);
    if (v1 != NULL) {
        v1->f0x44_8 = 1;
        v1->f0x34_64 = 0x3f80000000000000;
    }
    return;
}

void sub_144365390(uint32_t a1)
{
    (void)(sub_1457b7400(a1) == 0);
    return;
}

struct s_1443653b0_16 *sub_1443653b0(uint32_t a1, float a2)
{
    struct s_1443653b0_16 *v1;

    v1 = (struct s_1443653b0_16 *)sub_1457b7400(a1);
    if (v1 != NULL) {
        v1->f0x38_32 = as_u32(a2);
        v1->f0x44_8 = 1;
    }
    return v1;
}

void sub_1443653e0(uint32_t a1)
{
    (void)(sub_1457b7400(a1) == 0);
    return;
}

int8_t sub_144365400(uint32_t a1)
{
    struct s_144365400_32 *v1;
    uint8_t v2;

    v1 = (struct s_144365400_32 *)sub_1457b7400(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_8 >> 7;
    }
    return v2;
}

struct s_144365420_16 *sub_144365420(uint32_t a1, uint8_t a2)
{
    struct s_144365420_16 *v1;

    v1 = (struct s_144365420_16 *)sub_1457b7400(a1);
    if (v1 != NULL) {
        v1->f0x14_8 = (v1->f0x14_8 & 0xbf) | (a2 << 6);
    }
    return v1;
}

int8_t sub_144365450(uint32_t a1)
{
    struct s_144365450_32 *v1;
    uint8_t v2;

    v1 = (struct s_144365450_32 *)sub_1457b7400(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x14_8 & 0x40) >> 6;
    }
    return v2;
}

void sub_144365470(uint32_t a1, void *a2)
{
    struct s_144365470_32 *v1;
    uint64_t v2;

    v1 = (struct s_144365470_32 *)sub_1457b7400(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff00000000;
    } else {
        v2 = v1->f0x18_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}

void sub_1443654a0(uint32_t a1, void *a2)
{
    struct s_1443654a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443654a0_32 *)sub_1457b7400(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff00000000;
    } else {
        v2 = v1->f0x20_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}

struct class_1465e2540 *class_1465e2540::ctor()
{
    ((struct class_1465e24a0 *)((struct class_1465e24a0 *)this))->ctor();
    this->vt = ((struct class_1465e2540_vtbl *)((void *)&g_1465e2540));
    return this;
}

struct class_1465e2540 *class_1465e2540::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}

uint64_t class_1465e2540__vf17(void)
{
    return (uint64_t)&g_149aae910;
}

void class_1465e2540::dtor()
{
    this->vt = ((struct class_1465e2540_vtbl *)((void *)&g_1465e2540));
    sub_14582a140(((struct class_1465e25e0 *)(this)));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}

struct class_1465e2540 *class_1465e2540::ctor_2(uint32_t a2)
{
    ((struct class_1465e24a0 *)((struct class_1465e24a0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e2540_vtbl *)((void *)&g_1465e2540));
    return this;
}
