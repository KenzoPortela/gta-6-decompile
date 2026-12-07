#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/task/ai_141cfaf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1442b4360.h"

struct class_1465cf990 *class_1465cffa0::vf1(struct s_14007cb10_16 *a2)
{
    struct class_1465cf990 *v1;

    v1 = (struct class_1465cf990 *)sub_1408e6090();
    if (v1 != NULL) {
        ((struct class_1465cf990 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1465cf990 *class_1465cf990::ctor(struct s_14007cb10_16 *a2, struct class_1465cffa0 *a3)
{
    ((struct class_1465cf8b0 *)((struct class_1465cf8b0 *)this))->ctor_2(a3, a2);
    this->vt = ((struct class_1465cf990_vtbl *)((void *)&g_1465cf990));
    this->f0xe0_64 = (uint64_t)a3;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->vf11();
    return this;
}

struct class_1465cf8b0 *class_1465cf8b0::ctor_2(struct class_1465cffa0 *a2, struct s_14007cb10_16 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cf8b0_vtbl *)((void *)&g_1465cf8b0));
    this->f0x78_32 = 0;
    this->f0x9c_8 = 0;
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 71) = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 95) = 0;
    this->f0x6d_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0x1ffff00000000;
    this->f0xd8_8 = 0;
    this->f0xdc_32 = 0;
    this->f0x98_32 = 0;
    if (a3 != NULL) {
        this->f0x98_32 = a3->f0x54_32;
    }
    this->vf11();
    return this;
}
