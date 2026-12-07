#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423f4680.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88090.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/animation/animation_1423dcf80.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465283f0 *class_1466dfc30::vf5()
{
    struct s_1423f4680_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_1465283f0 *v10;
    v256_t v12, v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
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
            v10 = ((struct class_1465283f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465283f0 *)(v10))->ctor_5();
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v11 = ((char *)((void *)v10)) + 48;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v10)) + 36) = this->f0x24_8;
            *(uint32_u *)v11 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v10)) + 40) = 0;
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719580));
            v12 = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)v10)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)v10)) + 64) = v12;
            v13 = *(v256_u *)(((char *)((void *)this)) + 128);
            *(v256_u *)(((char *)((void *)v10)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)v10)) + 128) = v13;
            *(uint128_t *)(((char *)((void *)v10)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1466dfc30));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146719580__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7cfb29f6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x2a72c62b);
    }
    return v1;
}

int8_t class_1466d3c90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x27acc35b && a2 != 0x7cfb29f6) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x2a72c62b);
    }
    return v1;
}

void *class_1466d3c90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x27acc35b;
    return a2;
}

struct class_1465283f0 *class_1466d3c90::vf5()
{
    struct s_1423f4800_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_1465283f0 *v10;
    v256_t v12, v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945388));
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
            v10 = ((struct class_1465283f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465283f0 *)(v10))->ctor_5();
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v11 = ((char *)((void *)v10)) + 48;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v10)) + 36) = this->f0x24_8;
            *(uint32_u *)v11 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v10)) + 40) = 0;
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719580));
            v12 = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)v10)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)v10)) + 64) = v12;
            v13 = *(v256_u *)(((char *)((void *)this)) + 128);
            *(v256_u *)(((char *)((void *)v10)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)v10)) + 128) = v13;
            *(uint128_t *)(((char *)((void *)v10)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1466d3c90));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146719470__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe63a0d71 && a2 != 0x7cfb29f6) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x2a72c62b);
    }
    return v1;
}

void *class_146719470__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe63a0d71;
    return a2;
}

struct class_1465283f0 *class_146719470::vf5()
{
    struct s_1423f4960_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_1465283f0 *v10;
    v256_t v12, v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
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
            v10 = ((struct class_1465283f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465283f0 *)(v10))->ctor_5();
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v11 = ((char *)((void *)v10)) + 48;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v10)) + 36) = this->f0x24_8;
            *(uint32_u *)v11 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v10)) + 40) = 0;
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719580));
            v12 = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)v10)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)v10)) + 64) = v12;
            v13 = *(v256_u *)(((char *)((void *)this)) + 128);
            *(v256_u *)(((char *)((void *)v10)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)v10)) + 128) = v13;
            *(uint128_t *)(((char *)((void *)v10)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719470));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
