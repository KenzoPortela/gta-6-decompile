#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c41f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146715580 *sub_144c41f50(uint64_t a1)
{
    struct class_146715580 *v1;

    v1 = (struct class_146715580 *)sub_144f97130(160);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146715580_vtbl *)((void *)&g_146715580));
    v1->f0x20_8 = 0;
    v1->f0x30_64 = a1 + 8;
    v1->f0x38_8 = 0;
    v1->f0x40_64 = 0;
    v1->f0x28_64 = (uint64_t)&g_146712d60;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x50_32 = 0;
    }
    v1->f0x58_64 = 0;
    v1->f0x48_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)v1)) + 96)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1->f0x70_32 = 0;
    v1->f0x28_64 = (uint64_t)&g_146712d10;
    v1->f0x78_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x84_8 = 0;
    v1->f0x88_8 = 254;
    v1->f0x9c_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 140) = 0;
    return v1;
}

struct class_146715580 *sub_144c42070(uint64_t a1, void *a2)
{
    struct class_146715580 *v1;

    v1 = ((struct class_146715580 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146715580_vtbl *)((void *)&g_146715580));
    v1->f0x20_8 = 0;
    v1->f0x30_64 = a1 + 8;
    v1->f0x38_8 = v1->f0x38_8 & 0xfc;
    v1->f0x40_64 = 0;
    v1->f0x28_64 = (uint64_t)&g_146712d60;
    v1->f0x48_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x50_32 = 0;
    }
    v1->f0x58_64 = 0;
    v1->f0x48_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)v1)) + 96)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1->f0x70_32 = 0;
    v1->f0x28_64 = (uint64_t)&g_146712d10;
    v1->f0x78_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x84_8 = 0;
    v1->f0x88_8 = 254;
    v1->f0x9c_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 140) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146715580 *class_146715580::deleting_dtor(uint32_t a2)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_146715580_vtbl *)((void *)&g_146715580));
    v1 = (struct class_14633d7c0 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 40)))->dtor();
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
