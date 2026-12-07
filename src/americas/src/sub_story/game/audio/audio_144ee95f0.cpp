#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_140048330.h"
#include "americas/src/sub_story/game/audio/audio_140048390.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140078f00.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/task/ai_14576a8d0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b930.h"

void *sub_144ee95f0(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct class_1465f45d0 *v1;
    void *v2, *v3;
    uint64_t v4, v6;
    uint32_t v5;

    if (__builtin_expect(!!(a1 != 11), 0)) {
        if (a1 != 5) {
            if (a1 > 3) {
                return NULL;
            }
            v1 = (struct class_1465f45d0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_149ae8938, 1392, 16);
            if (v1 == NULL) {
                return NULL;
            }
            memset(v1, 0, 1392);
            v2 = ((char *)((void *)v1)) + 16;
            v1->vt = ((struct class_1465f45d0_vtbl *)((void *)&g_1465f4f30));
            sub_144ee9870(((struct s_14016be00_32 *)(v2)));
            sub_144ee9ae0(((struct s_14016be00_32 *)(v2)), ((char *)((void *)v1)) + 104, 1024, 0, 1);
        } else {
            v1 = (struct class_1465f45d0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_149ae8938, 8232, 16);
            if (v1 == NULL) {
                return NULL;
            }
            memset(((char *)((void *)v1)) + 8, 0, 8224);
            v3 = ((char *)((void *)v1)) + 16;
            v1->vt = ((struct class_1465f45d0_vtbl *)((void *)&g_1465f4fc0));
            sub_144ee9870(((struct s_14016be00_32 *)(v3)));
            sub_144ee9ae0(((struct s_14016be00_32 *)(v3)), ((char *)((void *)v1)) + 104, 7936, 0, 1);
            v1->f0x1f68_32 = 0xffffffff;
            v1->f0x1f70_64 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 8072) = v256(0, 0, 0, 0);
            v1->f0x1fa5_64 = 0;
            v1->f0x1fb0_32 = 0xffffffff;
            v1->f0x1fb8_64 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 8144) = v256(0, 0, 0, 0);
            v1->f0x1fed_64 = 0;
        }
    } else {
        v1 = (struct class_1465f45d0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_149ae8938, 0x5b60, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_1465f4730 *)((struct class_1465f4730 *)v1))->ctor();
    }
    v4 = (uint64_t)v1->vt->vf1__purecall;
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465f4730__vf1), 0)) {
        if (__builtin_expect(!!(v4 == (uint64_t)class_1465f4fc0__vf1), 1)) {
            class_1465f4fc0__vf1((struct class_1465f4fc0 *)v1, a1, a2, a3);
            v5 = atomic_add32((uint64_t)&g_149ae8930, 1);
            return (void *)v1;
        }
        v6 = ((fn_t)v4)(v1, a1, a2, a3, a4);
    } else {
        v6 = class_1465f4730__vf1((struct class_1465f4730 *)v1, a1, a2, a3);
    }
    if ((uint8_t)v6 == 0) {
        v1->vt->vf0(v1, 0);
        sub_140093420(((void *)(*(uint64_u *)&g_149ae8938)), ((uint64_t)(v1)));
        return NULL;
    }
    v5 = atomic_add32((uint64_t)&g_149ae8930, 1);
    return (void *)v1;
}

struct class_1465f4730 *class_1465f4730::ctor()
{
    void *v1;

    ((struct class_1465f4660 *)((struct class_1465f4660 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    this->vt = ((struct class_1465f4730_vtbl *)((void *)&g_1465f4730));
    sub_144ee9870(((struct s_14016be00_32 *)(v1)));
    sub_144ee9ae0(((struct s_14016be00_32 *)(v1)), ((char *)((void *)this)) + 344, 0x5a00, 0, 1);
    this->f0x5b58_32 = 0xffffffff;
    return this;
}

struct s_144ee9870_0 *sub_144ee9870(struct s_144ee9870_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 127;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    a1->f0x2c_64 = 0x1000003e8;
    a1->f0x34_32 = 0;
    a1->f0x38_64 = (uint64_t)a1 + 64;
    a1->f0x50_16 = 0;
    return a1;
}

struct class_1465f4660 *class_1465f4660::ctor()
{
    this->f0xc_32 = 0;
    this->vt = ((struct class_1465f4660_vtbl *)((void *)&g_1465f4660));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 75) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 171) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_16 = 256;
    return this;
}

int8_t class_1465f4730__vf1(struct class_1465f4730 *self, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[56];

    if ((uint8_t)((struct class_1465f4660 *)((struct class_1465f4660 *)self))->vf1(a2, a3, a4) != 0) {
        v1 = (uint32_t)sub_144ee9990();
        self->f0x5b58_32 = v1;
        if (v1 != -1) {
            v2 = *(uint64_u *)&g_149ae8960;
            *(v256_u *)&local_48[24] = v256(0, 0, 0, 0);
            *(v256_u *)&local_48[12] = v256(0, 0, 0, 0);
            *(uint32_u *)local_48 = 1;
            *(uint32_u *)&local_48[4] = v1;
            *(uint32_u *)&local_48[8] = 0;
            *(uint32_u *)&local_48[24] = a3;
            XApuEnqueueCommand(v2, local_48, 0);
            return 1;
        }
    }
    return 0;
}

int32_t sub_144ee9990(void)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)&g_149ae8968;
    if (__builtin_expect(!!(v1 == 256), 0)) {
        v2 = 0xffffffff;
    } else {
        *(uint16_u *)&g_149ae8968 = *(uint16_u *)(g_149ae896a + ((uint64_t)v1 << 1));
        sub_144eaa940(v1, 1);
        v2 = v1;
    }
    return v2;
}

int8_t class_1465f4660::vf1(uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_144ee99e0_32 *v5;

    if (a2 != 11) {
        return a2 == 11;
    }
    this->f0xd0_32 = 0;
    this->f0x8_32 = 11;
    this->f0xe0_32 = a3;
    this->f0xc_32 = a4;
    this->f0xdc_32 = 0xbb80;
    this->f0xd4_32 = a3 * 960;
    this->f0xd8_32 = (uint32_t)sub_144ee9ad0(a3);
    this->f0xe4_64 = 0;
    this->f0xf8_8 = 1;
    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 176);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14576a8d0), 0)) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(this);
        v1 = (void *)(uint64_t)this->vt;
    } else {
        v3 = 6;
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 152);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_145f0b930), 0)) {
        v5 = (struct s_144ee99e0_32 *)((fn_t)v4)();
    } else {
        v5 = ((struct s_14016be00_32 *)(((char *)((void *)this)) + 256));
    }
    v5->f0x34_32 = 0;
    sub_144ee9ae0(v5, ((void *)(v5->f0x0_64)), a3 * v3 * 1920, v5->f0x51_8, 1);
    return a2 == 11;
}

int32_t sub_144ee9ad0(uint32_t a1)
{
    return a1 * 312;
}
