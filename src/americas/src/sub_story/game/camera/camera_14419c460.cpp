#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

struct class_1465b0840 *class_146648bb0::vf2()
{
    struct class_1465b0840 *v1;

    v1 = (struct class_1465b0840 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1465b0840 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0840 *class_1465b0840::ctor(struct class_146648bb0 *a2)
{
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b0840_vtbl *)((void *)&g_1465b0840));
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    return this;
}

struct class_1465b0840 *class_1465b0840::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_1465b0840__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb03ae8a6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
    }
    return v1;
}

void *class_1465b0840__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb03ae8a6;
    return a2;
}

int64_t class_1465b0840::vf13()
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_14419c530_32 *v4;
    int64_t v5;
    uint64_t local_18;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1,   &v2);
    sub_144e523e0(&local_18, (uint32_t)v2);
    v4 = (struct s_14419c530_32 *)this->f0x38_64;
    v3 = local_18;
    v5 = sub_145a08cf0(insert128(v1, as_u32((float)(int32_t)(((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f), 0, 32), v4->f0x18_32, v4->f0x1c_32);
    this->f0x24_32 = v5;
    return v5;
}

void class_1465b0840::vf14()
{
    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7(); return;
}

void class_1465b0840::vf15()
{
    void *v1;
    struct s_144c62ba0_0 *v2;
    v256_t v3;
    uint8_t local_58[64];

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144c62ba0_0 *)this->f0x40_64;
        if (v2 != NULL) {
            sub_144c62ba0(v2, local_58, 0);
            v3 = *(v256_u *)local_58;
            *(v256_u *)(((char *)(v1)) + 768) = *(v256_u *)&local_58[32];
            *(v256_u *)(((char *)(v1)) + 736) = v3;
        }
    }
    return;
}

void class_1465b0840::dtor()
{
    struct s_14419c5f0_32 *v1, *v2;

    this->vt = ((struct class_1465b0840_vtbl *)((void *)&g_1465b0840));
    v1 = (struct s_14419c5f0_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        this->f0x40_64 = 0;
        ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (this->f0x18_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_14419c5f0_32 *)this->f0x18_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 24);
        }
        this->f0x18_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x40_64 = 0;
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}
